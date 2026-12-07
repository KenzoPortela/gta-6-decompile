#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433cdaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/script/script_1419feed0.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"

void sub_1433cdaf0(struct s_1433cdaf0_0 *a1, struct s_1433cdaf0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v13, v14;
    struct s_141215fe0_0 *v2;
    struct s_1433cdaf0_32 *v3;
    struct s_1419fefb0_1 *v7;
    struct s_1433cdaf0_33 *v8;
    struct s_1433cdaf0_34 *v12;
    uint8_t local_88[104];

    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141215fe0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x8_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_1419fefb0_1 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    if (a2->f0x10_8 != 1) {
        return;
    }
    v11 = a1->f0x0_32;
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = *(ptr_u *)&g_14ab7f648;
    v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
    if ((v11 ^ v13) > 0x1ffff) {
        return;
    }
    v14 = v12->f0x30_32;
    if ((v13 & v14) != v14) {
        return;
    }
    if (v7 != NULL && v2 != NULL && v12->f0x0_64 != 0) {
        if (a1->f0xc_32 != 0) {
            sub_1419feed0(local_88);
            if ((uint8_t)sub_1419fefb0(v2, v7, a1->f0xc_32, 4, local_88) == 0) {
                return;
            }
        }
        sub_141215fe0(v2, 4); return;
    }
    return;
}
