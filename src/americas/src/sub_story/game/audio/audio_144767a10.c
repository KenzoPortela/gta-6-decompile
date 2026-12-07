#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144767a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_140fe6160.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"

void sub_144767a10(struct class_146673230 *a1)
{
    uint32_t v1, v3, v4, v11, v12, v14, v17, v20;
    struct s_144767a10_32 *v2;
    uint64_t v5, v7, v16, v19;
    struct s_144767a10_33 *v6;
    struct s_144767a10_34 *v8;
    struct s_140081940_0 *v9;
    struct s_144767a10_35 *v10;
    struct s_144767a10_36 *v13;
    struct s_144767a10_37 *v15;
    struct s_144767a10_38 *v18;

    if ((~a1->f0x178_32 & 0x6000) == 0) {
        return;
    }
    v1 = a1->f0x148_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_144767a10_33 *)a1->f0x10_64;
    v7 = v3 * v2->f0x8_32;
    v8 = (struct s_144767a10_34 *)sub_144ef6380(v6->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_140081940_0 *)v8->f0x40_64;
        if (v9 != NULL) {
            v10 = (struct s_144767a10_35 *)sub_140081940(v9, v5 + v7, 1);
            if (v10 != NULL) {
                v11 = v10->f0x170_32;
                if (v11 - 259 < 2 || v11 == 165) {
                    v12 = a1->f0x178_32;
                    if (!((v12 >> 13) & 1)) {
                        a1->f0x178_32 = v12 | 0x2000;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)&g_14abb6918;
    v14 = a1->f0x148_32 & 0x1ffff;
    if ((uint8_t)sub_144e52860(*(uint32_u *)(v13->f0x0_64 + v13->f0x8_32 * v14 + 156)) == 0) {
        return;
    }
    v15 = *(ptr_u *)&g_14abb6918;
    v16 = sub_140082c90(v6, 2, v14 * v15->f0x8_32 + v15->f0x0_64);
    if ((uint32_t)v16 != 0) {
        if ((uint32_t)sub_144dc06d0((uint32_t)v16, *(uint32_u *)&g_14abbef40) <= 9999) {
            v17 = a1->f0x178_32;
            if (!((v17 >> 13) & 1)) {
                a1->f0x178_32 = v17 | 0x2000;
            }
        }
    }
    v18 = *(ptr_u *)&g_14abb6918;
    v19 = sub_140082c90(v6, 5, (a1->f0x148_32 & 0x1ffff) * v18->f0x8_32 + v18->f0x0_64);
    if ((uint32_t)v19 != 0) {
        if ((uint32_t)sub_144dc06d0((uint32_t)v19, *(uint32_u *)&g_14abbef40) <= 9999) {
            v20 = a1->f0x178_32;
            if (!((v20 >> 14) & 1)) {
                a1->f0x178_32 = v20 | 0x4000;
            }
        }
    }
    return;
}
