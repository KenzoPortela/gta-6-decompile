#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ab4bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140f41f70.h"
#include "americas/src/sub_story/game/scene/scene_1416fe050.h"
#include "americas/src/sub_story/game/peds/peds_1416fe190.h"
#include "americas/src/sub_story/game/stats/stats_141ab4ea0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"

void sub_141ab4bf0(void *a1, struct s_141ab4bf0_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v4, v6, v10, v12, v13, v16, v17, v20, v22, v24, v25, v27, v29, v31, v33, v34;
    struct s_141ab4bf0_32 *v2;
    struct s_141ab4bf0_33 *v3;
    bool v5;
    uint8_t v7;
    uint64_t v8, v19, v26;
    void *v9, *v18;
    struct s_141ab4bf0_37 *v11;
    struct s_141ab4bf0_38 *v14;
    struct s_140f41f70_0 *v15;
    struct s_141ab4bf0_34 *v21, *v28;
    struct s_1416fe190_0 *v23;
    struct s_141ab4bf0_35 *v30;
    struct s_1416fe190_0 *v32;
    uint8_t local_50[12];
    uint32_t local_44;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_145044990(v1) != 0) {
        return;
    }
    v2 = (struct s_141ab4bf0_32 *)sub_144e4f2e0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141ab4bf0_33 *)v2->f0xb0_64;
    if (((v3 != NULL) & (v2->f0x121_8 >> 4)) != 1) {
        return;
    }
    sub_1452b6580(&local_44, a1);
    v4 = v3->f0xd00_32;
    v5 = a3 != 0;
    if (v4 == 0) {
        return;
    }
    v6 = local_44;
    v7 = a4 | a3;
    *(uint32_u *)&local_50[4] = (uint64_t)v5 * 5 + 9;
    *(uint32_u *)&local_50[8] = v6;
    if (v5) {
        v8 = 0;
        v9 = (void *)v3 + 136;
        v10 = v4;
        do {
            if (v8 >= v3->f0x34_32) goto continue_b32;
            v11 = *(ptr_u *)v9;
            if (v11 == NULL) goto continue_b32;
            v12 = v11->f0x9c_32;
            if ((uint8_t)sub_145044990(v12) != 0) goto continue_b32;
            if (v7 == 0) {
                v13 = v12;
            } else {
                v14 = (struct s_141ab4bf0_38 *)sub_144faf160(v12);
                if (v14 == NULL) {
                    v13 = v12;
                } else {
                    v14->f0xd2_8 = v14->f0xd2_8 | 4;
                    v13 = v11->f0x9c_32;
                }
            }
            v15 = (struct s_140f41f70_0 *)sub_1408a1820(v13);
            sub_1416fe190(v15, (uint8_t)*(uint32_u *)&local_50[4]);
            v16 = *(uint32_u *)(v11->f0x20_64 + 92);
            sub_14532f100(local_50, v11);
            v17 = *(uint32_u *)local_50;
            sub_140f41f70(v15, a1, 0);
            sub_141ab4ea0(v16, v17, *(uint32_u *)&local_50[8]);
            v10 = v3->f0xd00_32;
        continue_b32:
            v8 = v8 + 1;
            v9 = v9 + 144;
        } while (v8 < v10);
    } else {
        v18 = (void *)v3 + 136;
        if (v7 == 0) {
            v19 = 0;
            v20 = v4;
            do {
                if (v19 >= v3->f0x34_32) goto continue_b22;
                v21 = *(ptr_u *)v18;
                if (v21 == NULL) goto continue_b22;
                v22 = v21->f0x9c_32;
                if ((uint8_t)sub_145044990(v22) == 0) {
                    v23 = (struct s_1416fe190_0 *)sub_1408a1820(v22);
                    sub_1416fe190(v23, (uint8_t)*(uint32_u *)&local_50[4]);
                    v24 = *(uint32_u *)(v21->f0x20_64 + 92);
                    sub_14532f100(local_50, v21);
                    v25 = *(uint32_u *)local_50;
                    sub_141ab4eb0(v23);
                    sub_141ab4ea0(v24, *(uint32_u *)&local_50[8], v25);
                    v20 = v3->f0xd00_32;
                }
            continue_b22:
                v19 = v19 + 1;
                v18 = v18 + 144;
            } while (v19 < v20);
        } else {
            v26 = 0;
            v27 = v4;
            do {
                if (v26 >= v3->f0x34_32) goto continue_b15;
                v28 = *(ptr_u *)v18;
                if (v28 == NULL) goto continue_b15;
                v29 = v28->f0x9c_32;
                if ((uint8_t)sub_145044990(v29) != 0) goto continue_b15;
                v30 = (struct s_141ab4bf0_35 *)sub_144faf160(v29);
                if (v30 == NULL) {
                    v31 = v29;
                } else {
                    v30->f0xd2_8 = v30->f0xd2_8 & 0xfb;
                    v31 = v28->f0x9c_32;
                }
                v32 = (struct s_1416fe190_0 *)sub_1408a1820(v31);
                sub_1416fe190(v32, (uint8_t)*(uint32_u *)&local_50[4]);
                v33 = *(uint32_u *)(v28->f0x20_64 + 92);
                sub_14532f100(local_50, v28);
                v34 = *(uint32_u *)local_50;
                sub_141ab4eb0(v32);
                sub_141ab4ea0(v33, *(uint32_u *)&local_50[8], v34);
                v27 = v3->f0xd00_32;
            continue_b15:
                v26 = v26 + 1;
                v18 = v18 + 144;
            } while (v26 < v27);
        }
    }
    return;
}
