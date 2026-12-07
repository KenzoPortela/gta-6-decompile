#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140900db0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_14043b750.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"
#include "americas/src/sub_story/game/physics/physics_144fcbac0.h"
#include "americas/src/sub_story/game/physics/physics_144fe66f0.h"
#include "americas/src/sub_story/game/audio/audio_1454187a0.h"

int8_t sub_140900db0(struct s_140900db0_0 *a1)
{
    void *v1, *v3;
    uint8_t v2, v15, v16;
    uint32_t v4, v11;
    uint64_t v5, v12, v18, v19;
    struct s_140900db0_1 *v6, *v13;
    struct s_140900db0_32 *v7;
    uint16_t v8, v14;
    bool v9, v10;
    int16_t v17;
    uint32_t local_14;

    v1 = (void *)a1->f0xc38_64;
    if (*(uint8_t *)v1 != 0) {
        v2 = 0;
    } else {
        if ((int32_t)a1->f0x940_32 < 1) {
            sub_14043b750(v1, 1);
            v2 = 0;
        L_b23:
            return v2;
        }
        v3 = (void *)a1 + ((int64_t)(int32_t)a1->f0x8f4_32 << 6);
        v4 = *(uint32_u *)(v3 + 32);
        v5 = (uint64_t)v4 & 0xffff;
        if (v5 == 0xffff) {
            sub_14043b750(v1, 1);
            return 0;
        }
        if ((uint32_t)v5 > 4799) {
            sub_14043b750(v1, 1);
            return 0;
        }
        v6 = *(ptr_u *)&g_14a9e88c0;
        v7 = *(ptr_u *)((void *)v6 + (v5 << 3) + 3120);
        if (v7 == NULL) {
            sub_14043b750(v1, 1);
            return 0;
        }
        v8 = v7->f0x8_16;
        v9 = v8 != 0;
        v10 = v7->f0x48_16 != 0;
        if (v4 >> 16 >= v8 || (v9 | v10) == 0 || v7->f0x0_64 == 0) {
            sub_14043b750(v1, 1);
            return 0;
        }
        v11 = *(uint32_u *)(v3 + 96);
        v12 = (uint64_t)v11 & 0xffff;
        if (v12 == 0xffff || (uint32_t)v12 > 4799) {
            sub_14043b750(v1, 1);
            return 0;
        }
        v13 = *(ptr_u *)((void *)v6 + (v12 << 3) + 3120);
        if (v13 == NULL) {
            sub_14043b750(v1, 1);
            return 0;
        }
        v14 = v13->f0x8_16;
        v15 = v14 != 0;
        v16 = v13->f0x48_16 != 0;
        if (v11 >> 16 >= v14) {
            sub_14043b750(v1, 1);
            return 0;
        }
        if ((v15 | v16) == 0 || v13->f0x0_64 == 0) {
            sub_14043b750(v1, 1);
            return 0;
        }
        if ((uint8_t)sub_144da2930(a1->f0xc78_32) != 0) {
            return 0;
        }
        if (a1->f0xc98_32 == 0 || a1->f0xc9c_32 != 0) {
            return 0;
        }
        v17 = a1->f0xb4a_16;
        if (v17 < 0) {
            return 0;
        }
        if ((uint8_t)sub_140900f50((uint32_t)(int16_t)a1->f0xb48_16, (uint32_t)v17) != 0) {
            return 0;
        }
        local_14 = 0;
        v18 = sub_1454187a0(a1, &local_14);
        if ((uint8_t)v18 == 0) {
            return 0;
        }
        if (!(as_f32(local_14) >= 40000.0f)) {
            v2 = 1;
            goto L_b23;
        }
        v19 = sub_144fe7000(a1);
        if ((uint8_t)v19 != 0) {
            v2 = 0;
            goto L_b23;
        }
        v2 = 1;
    }
    return v2;
}

int32_t sub_140900f50(uint32_t a1, int32_t a2)
{
    uint64_t v1;
    struct s_140900f50_32 *v2;
    uint32_t v3;

    v1 = (uint32_t)a2;
    sub_140004b40(&g_147f56698);
    v2 = *(ptr_u *)(*(uint64_u *)&g_148d7a9f8 + ((uint64_t)a1 << 6));
    if ((int32_t)sub_144fcbac0(v2->f0x38_64) <= a2) {
        v3 = 0;
    } else {
        v3 = (v1 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(v2->f0x10_64 + (v1 << 3)) != 0);
    }
    sub_144d9dab0(&g_147f56698);
    return v3;
}
