#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404b45e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/peds/peds_1404b4540.h"
#include "americas/src/sub_story/game/peds/peds_1404b49d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2bd0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/scene/scene_1405e8640.h"
#include "americas/src/sub_story/game/script/script_142f6f8c0.h"
#include "americas/src/sub_story/game/script/script_142f6f8f0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_1404b45e0(struct s_1404b45e0_0 *a1, struct s_1404b45e0_1 *a2)
{
    struct s_1404b45e0_32 *v1, *v2;
    uint32_t v3;
    void *v4, *v9;
    uint8_t v5;
    uint64_t v6;
    struct class_146600350 *v7;
    struct class_146600350 *v8;
    uint32_t local_14c;
    uint8_t local_148[8];
    uint8_t local_140[258];

    a2->f0x2_8 = 0;
    a2->f0x0_16 = 0;
    if (a1->f0xc4_32 == 0) {
        if ((uint8_t)sub_142f6f8f0(a1) == 0) {
            return;
        }
        v1 = (struct s_1404b45e0_32 *)a1->f0xb8_64;
        if (v1 == NULL) {
            return;
        }
        if (v1->f0x44_32 == 0) {
            return;
        }
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        sub_1404e2bd0(local_148, local_140, a1);
        v2 = (struct s_1404b45e0_32 *)a1->f0xb8_64;
        v3 = v2->f0x44_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v2->f0x48_64;
        v5 = 0;
        v6 = (uint64_t)v3 << 5;
        for (;;) {
            v7 = *(ptr_u *)(v4 + 8);
            if (v7 == NULL) break;
            if ((uint8_t)sub_14519fae0(v7, local_140) != 0) break;
            if ((v5 & 1) != 0) goto continue_b13;
            v8 = *(ptr_u *)(v4 + 16);
            if (v8 != NULL) {
                v5 = (uint8_t)sub_14519fae0(v8, local_140) != 0 ? 1 : (uint32_t)v5;
            }
        continue_b13:
            if (v6 == 32) {
                a2->f0x2_8 = v5;
                return;
            }
            v4 = v4 + 32;
            v6 = v6 - 32;
        }
        a2->f0x2_8 = v5;
        a2->f0x0_8 = 1;
        v9 = *(ptr_u *)(v4 + 24);
        if (v9 != NULL) {
            VCALL(v9, 1)(v9, a1);
        }
        sub_1405e6610(a1, &local_14c, v4 + 4, v4);
        a2->f0x1_8 = (uint8_t)sub_1404b49d0(a1, local_14c, 1, 1, 0);
    } else if ((uint8_t)sub_142f6f8c0(a1) != 0) {
        sub_1405e8640(a1, 1);
        a2->f0x1_8 = 1;
    }
    return;
}
