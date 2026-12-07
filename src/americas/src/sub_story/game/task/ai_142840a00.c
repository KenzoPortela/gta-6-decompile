#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142840a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"

int32_t sub_142840a00(struct s_142840a00_0 *a1)
{
    struct s_142840a00_33 *v1;
    struct s_144fe47a0_0 *v2, *v9;
    struct s_14014da20_0 *v3;
    uint64_t v4, v8, v10, v12, v13;
    void *v5;
    uint128_t v6;
    struct s_1407e7cc0_0 *v7;
    struct s_142840a00_32 *v11;
    uint32_t v14, v16;
    struct s_142840a00_34 *v15;
    uint8_t local_e8[72];
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[72];

    v1 = (struct s_142840a00_33 *)sub_144da6540(*(uint32_u *)(a1->f0x268_64 + 156));
    if (v1 == NULL) {
        v2 = (struct s_144fe47a0_0 *)a1->f0xe88_64;
    } else {
        v3 = (struct s_14014da20_0 *)v1->f0x10e8_64;
        if (v3 == NULL) {
            v2 = (struct s_144fe47a0_0 *)a1->f0xe88_64;
        } else {
            v4 = sub_14501bb00(v3, 0, 0);
            v2 = (struct s_144fe47a0_0 *)a1->f0xe88_64;
            if (((v4 == (uint64_t)v2) | (v4 == 0)) != 1) {
                return 0;
            }
        }
    }
    v5 = (void *)a1 + 3720;
    local_98 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_98, local_88);
    v6 = *(uint32_u *)&g_14a9ae104;
    v7 = *(ptr_u *)&g_14ab72e08;
    local_a0 = 16;
    local_9c = 80;
    v8 = sub_1453e2820(v7, local_88, v6, local_78, 8, &local_9c, &local_a0, 0);
    v9 = *(ptr_u *)v5;
    if ((int32_t)v8 < 1) {
        v10 = (uint64_t)local_88;
    } else {
        v11 = (struct s_142840a00_32 *)a1->f0x268_64;
        v12 = 0;
        v10 = (uint64_t)local_88;
        do {
            v13 = *(uint64_u *)(*(uint64_u *)(local_e8 + (v12 << 3) + 112) - 32) & 0xfffffffffffffff0;
            if ((((uint64_t)v9 == v13) | ((uint64_t)v11 == v13)) != 0) goto continue_b11;
            v10 = sub_144eda820(*(uint32_u *)(v13 + 156));
            if (v10 == 0) {
                return 0;
            }
            if ((uint8_t)sub_1453d8250(v10, 1, 0, 1) == 0 && (*(uint8_t *)(v10 + 20) & 2) == 0) {
                return 0;
            }
        continue_b11:
            v12 = v12 + 1;
        } while ((uint32_t)v8 != v12);
    }
    v14 = (v10 & 0xffffffffffffff00) | 1;
    if (v9 == NULL) {
        return v14;
    }
    v15 = (struct s_142840a00_34 *)sub_140a0aa10(v9);
    if (v15 == NULL) {
        return v14;
    }
    v16 = v15->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v16) == 0) {
        return v14;
    }
    if ((uint8_t)sub_14003eee0(v16, a1->f0x268_64) == 0) {
        return v14;
    }
    return 0;
}
