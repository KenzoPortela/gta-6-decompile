#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144ab4650.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/scene/scene_1432eebc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eecb0.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"

int32_t sub_144ab4650(uint32_t a1, void *a2)
{
    uint64_t rbp;
    struct s_144ab4650_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v24, v26;
    void *v3, *v4, *v10, *v11, *v27;
    uint64_t v5, v6, v12, v13, v17, v22, v28, v29;
    struct s_144ab4650_33 *v8;
    int32_t v9;
    struct s_144ab4650_35 *v18;
    struct s_144ab4650_36 *v19;
    uint16_t v20;
    struct s_144ab4650_37 *v21, *v31;
    struct s_144ab4650_38 *v23;
    struct s_144ab4650_40 *v25;
    struct s_144ab4650_41 *v30;
    uint32_t local_84;
    uint8_t local_80[16];
    uint8_t local_60[16];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f88));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct s_140531b60_38 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140531b60_38 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return 0;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_80))->ctor_4();
    v17 = sub_145220bc0(v8, ((struct class_146300e48 *)(local_80)));
    if ((uint8_t)v17 == 0) {
        return ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & (uint8_t)rbp);
    }
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_80[8] + 32), &local_84);
    v18 = (struct s_144ab4650_35 *)sub_140081790(local_84);
    if (v18 == NULL) {
        rbp = 0;
        return ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & (uint8_t)rbp);
    }
    v19 = (struct s_144ab4650_36 *)v18->f0x28_64;
    if (v19 == NULL) {
        rbp = 0;
        return ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & (uint8_t)rbp);
    }
    v20 = v19->f0x118_16;
    v21 = ((struct s_14014bac0_33 *)(*(ptr_u *)a2));
    if (v21 != NULL) {
        if (v21->f0xc_32 >= v20) {
            v21->f0x8_32 = v20;
            goto L_b26;
        }
    }
    sub_1414a2360(a2, ((uint64_t)(sub_140aeb590(v20, v20, ((struct s_1408f6da0_32 *)(&g_14abc4288))))));
    if (*(uint64_u *)a2 == 0) {
        rbp = 0;
        return ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & (uint8_t)rbp);
    }
L_b26:
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (v20 == 0) {
        return ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & (uint8_t)rbp);
    }
    v22 = 0;
    for (;;) {
        v23 = ((struct s_144ab4650_38 *)(*(ptr_u *)(v19->f0x110_64 + (v22 << 3))));
        if (v23 == NULL) goto continue_b39;
        if (*(uint8_t *)(v23->f0x10_64 + 172) == 1) {
            ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_23();
            if ((uint8_t)((struct class_146300e48 *)(local_80))->sub_1432eecb0(((struct class_146300e48 *)(local_60))) != 0) {
                v24 = v23->f0x20_32;
                v25 = (struct s_144ab4650_40 *)sub_1403744e0(((void *)(*(uint64_u *)&local_60[8])));
                v26 = v25->f0x4_32;
                if (v26 != 0) {
                    v27 = (void *)v25->f0x8_64;
                    v28 = (uint64_t)v26 << 2;
                    v29 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v27)) + v29) == v24) goto L_b37;
                        v29 = v29 + 4;
                    } while (v28 != v29);
                }
            }
            goto continue_b39;
        }
    L_b37:
        v30 = (struct s_144ab4650_41 *)v23->f0x28_64;
        if (v30 != NULL) {
            v31 = ((struct s_14014bac0_33 *)(*(ptr_u *)a2));
            *(uint32_u *)(((char *)((void *)v31)) + v31->f0x10_32 * (uint32_t)v22 + 40) = v30->f0x20_32;
        }
    continue_b39:
        v22 = v22 + 1;
        if (v22 == v20) {
            return ((uint64_t)(uint32_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & (uint8_t)rbp);
        }
    }
}
