#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d81a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140126e10.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/stats/stats_141417580.h"
#include "americas/src/sub_story/game/renderer/renderer_141417630.h"
#include "americas/src/sub_story/game/script/script_14173f740.h"
#include "americas/src/sub_story/game/script/script_141bd5010.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce09e0.h"

void sub_141d81a70(struct class_1461d8910 *a1, struct s_141d81a70_1 *a2)
{
    uint32_t v1, v3, v5, v7, v14, v21, v22, v24, v26, v27, v28;
    struct s_141d81a70_32 *v2;
    uint8_t v4;
    uint16_t v6, v13;
    int32_t v8, v10, v18, v23;
    struct s_141d81a70_33 *v9;
    uint64_t v11, v15, v17, v19;
    void *v12;
    struct s_1414176e0_0 *v16;
    struct s_141d81a70_34 *v20;
    struct s_141d81a70_35 *v25;

    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_149eddc80;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) > 0x1ffff) {
            v4 = 0;
        } else {
            v5 = v2->f0x30_32;
            if ((v3 & v5) != v5) {
                v4 = 0;
            } else {
                v4 = v2->f0x0_64 != 0;
            }
        }
    } else {
        v4 = 0;
    }
    if (a2 == NULL) {
        return;
    }
    if (v4 != 0) {
        return;
    }
    sub_140004b40(&g_149e71c20);
    v6 = *(uint16_u *)&g_149e71c10;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        v9 = NULL;
        for (;;) {
            v10 = (int32_t)(*(uint32_u *)&g_149e71c18 + v7) % v8;
            v11 = (uint64_t)(uint32_t)v10 * 40;
            if ((uint8_t)sub_141417580(v11 + *(uint64_u *)&g_149e71c08) != 0) {
                v12 = *(ptr_u *)&g_149e71c08;
                *(uint32_u *)&g_149e71c18 = v10 + 1;
                v9 = v12 + v11;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9)   != 0) goto L_b28;
            }
            v13 = *(uint16_u *)&g_149e71c10;
            v14 = v7 + 1;
            if (v14 >= v13) {
                if (v9 != NULL) goto L_b28;
                break;
            }
            v7 = v14;
            v8 = v13;
        }
    }
    v15 = sub_140126e10(*(uint64_u *)a2->f0x88_64);
    if (*(uint16_u *)&g_149e71c10 == 0) {
        v16 = NULL;
        sub_141417630(a1, v16);
        sub_144d9dab0(&g_149e71c20); return;
    }
    v17 = 0;
    v18 = 13;
    v19 = 0;
    v9 = NULL;
    do {
        v20 = *(ptr_u *)(*(uint64_u *)&g_149e71c08 + v17 + 32);
        if (v20 == NULL) goto continue_b24;
        v21 = v20->f0x64_32;
        if (v21 == 5) goto continue_b24;
        if (v21 != 4) {
            v22 = v21;
        } else {
            if ((uint8_t)sub_1451cca70(v20->f0x60_16) != 0) goto continue_b24;
            v22 = v20->f0x64_32;
        }
        if (v22 - 2 <= 3 && v20->f0x72_8 != 0) goto continue_b24;
        v23 = (uint32_t)sub_140126e10(*(uint64_u *)v20->f0x88_64);
        if (v23 < v18) {
            v18 = v23;
            v9 = (struct s_141d81a70_33 *)(*(uint64_u *)&g_149e71c08 + v17);
        }
    continue_b24:
        v19 = v19 + 1;
        v17 = v17 + 40;
    } while (v19 < *(uint16_u *)&g_149e71c10);
    if (v9 == NULL || v18 >= (int32_t)v15) {
        v16 = NULL;
        sub_141417630(a1, v16);
        sub_144d9dab0(&g_149e71c20); return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14173f740)(v9, 0);
    if ((uint8_t)sub_141417580(v9) == 0) {
        v16 = NULL;
        sub_141417630(a1, v16);
        sub_144d9dab0(&g_149e71c20); return;
    }
L_b28:
    if ((uint8_t)sub_145ce09e0(v9, a2) == 0) {
        v16 = NULL;
        sub_141417630(a1, v16);
        sub_144d9dab0(&g_149e71c20); return;
    }
    v24 = v9->f0x8_32;
    if (v24 == 0x1ffff) {
        v16 = NULL;
        sub_141417630(a1, v16);
        sub_144d9dab0(&g_149e71c20); return;
    }
    v25 = *(ptr_u *)&g_149eddc80;
    v26 = v24 & 0x1ffff;
    v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
    if ((v24 ^ v27) > 0x1ffff) {
        v16 = NULL;
        sub_141417630(a1, v16);
        sub_144d9dab0(&g_149e71c20); return;
    }
    v28 = v25->f0x30_32;
    if ((v27 & v28) != v28) {
        v16 = NULL;
        sub_141417630(a1, v16);
        sub_144d9dab0(&g_149e71c20); return;
    }
    v16 = (struct s_1414176e0_0 *)(v26 * v25->f0x8_32 + v25->f0x0_64);
    sub_141417630(a1, v16);
    sub_144d9dab0(&g_149e71c20); return;
}
