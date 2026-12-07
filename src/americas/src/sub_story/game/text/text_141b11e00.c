#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141b11e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/camera/camera_140e77500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"
#include "americas/src/sub_story/game/streaming/streaming_14583dc90.h"
#include "americas/src/sub_story/game/streaming/streaming_14583dcd0.h"
#include "americas/src/sub_story/game/network/network_145dede90.h"

void sub_141b11e00(struct class_1465ae1d0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;
    uint8_t v3, v11, v12;
    struct s_141b11e00_32 *v4, *v5, *v6, *v7, *v13;
    struct s_141b11e00_33 *v8, *v14, *v15;
    uint64_t v9, v16;
    bool v10;
    struct s_141b11e00_34 *v17, *v18, *v19;
    struct s_14583dcd0_0 *v20;

    sub_14546b690((void *)a1 + 688, a1->f0x230_64);
    if (a1->f0x230_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x230_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 560);
        }
        a1->f0x230_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    if (a1->f0x2b8_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_1452dfd90_0 *)a1->f0x2b8_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 696);
        }
        a1->f0x2b8_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x3f9_8 = a1->f0x3f9_8 & 0x7f;
    v3 = a1->f0x3f6_8;
    if ((v3 & 1) != 0) {
        v4 = (struct s_141b11e00_32 *)a1->f0x298_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            sub_14583dcd0(v4, (void *)a1 + 32, (a1->f0x290_64 != (uint64_t)v4) | ((v3 & 2) == 0), 0);
            v6 = (struct s_141b11e00_32 *)a1->f0x298_64;
            sub_14546b690((void *)a1 + 560, sub_140e77500(v6->f0x18_64, (__clobbered_rdx & 0xffffffffffffff00) | v6->f0x34_8));
            v7 = (struct s_141b11e00_32 *)a1->f0x298_64;
            sub_14546b690((void *)a1 + 696, sub_14583dc90(v7->f0x18_64, v7->f0x34_8));
            v5 = (struct s_141b11e00_32 *)a1->f0x298_64;
            v4 = (struct s_141b11e00_32 *)__clobbered_rcx;
        }
        v8 = (struct s_141b11e00_33 *)a1->f0x290_64;
        v9 = a1->f0x230_64;
        v10 = v5 == NULL;
        v11 = (void *)v8 == v5;
        v12 = v9 == 0;
        if ((v12 | (v11 | v10)) == 0) {
            if ((uint8_t)sub_1457c2690(((uint64_t)v4 & 0xffffffffffffff00) | *(uint8_t *)(v5->f0x0_64 + 36)) != 0) {
                sub_14546b690((void *)a1 + 560, a1->f0x2b0_64);
                v13 = (struct s_141b11e00_32 *)a1->f0x298_64;
                sub_14546b690((void *)a1 + 696, sub_140e77500(v13->f0x18_64, (__clobbered_rdx & 0xffffffffffffff00) | v13->f0x34_8));
                a1->f0x3f9_8 = a1->f0x3f9_8 | 0x80;
                return;
            }
        }
        if ((v11 | (v8 == NULL)) == 0) {
            if (v9 != 0) {
                sub_145dede90(v8->f0x18_64, __noarg, __noarg); return;
            }
            if (v10) {
                return;
            }
            if ((a1->f0x3f6_8 & 2) == 0) {
                return;
            }
            if ((v5->f0x34_8 & 8) == 0) {
                return;
            }
            sub_14583dcd0(v8, (void *)a1 + 32, 0, 0);
            v14 = (struct s_141b11e00_33 *)a1->f0x290_64;
            sub_14546b690((void *)a1 + 560, sub_140e77500(v14->f0x18_64, (__clobbered_rdx & 0xffffffffffffff00) | v14->f0x34_8));
            v15 = (struct s_141b11e00_33 *)a1->f0x290_64;
            sub_14546b690((void *)a1 + 696, sub_14583dc90(v15->f0x18_64, v15->f0x34_8));
            v16 = a1->f0x290_64;
        } else {
            if (v10) {
                return;
            }
            if ((a1->f0x3f6_8 & 4) == 0) {
                return;
            }
            if (((v5->f0x34_8 >> 3) & v12) != 1) {
                return;
            }
            v17 = (struct s_141b11e00_34 *)a1->f0x2a0_64;
            if (v17 == NULL) {
                return;
            }
            sub_14583dcd0(v17, (void *)a1 + 32, 1, 0);
            v18 = (struct s_141b11e00_34 *)a1->f0x2a0_64;
            sub_14546b690((void *)a1 + 560, sub_140e77500(v18->f0x18_64, (__clobbered_rdx & 0xffffffffffffff00) | v18->f0x34_8));
            v19 = (struct s_141b11e00_34 *)a1->f0x2a0_64;
            sub_14546b690((void *)a1 + 696, sub_14583dc90(v19->f0x18_64, v19->f0x34_8));
            v16 = a1->f0x2a0_64;
        }
        a1->f0x298_64 = v16;
    } else {
        v20 = (struct s_14583dcd0_0 *)a1->f0x288_64;
        if (v20 != NULL) {
            sub_14583dcd0(v20, (void *)a1 + 32, 0, 1); return;
        }
    }
    return;
}
