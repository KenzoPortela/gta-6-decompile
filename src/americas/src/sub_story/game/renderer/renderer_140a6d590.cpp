#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6d590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_14055e3f0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8ce10.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/network/network_142093220.h"
#include "americas/src/sub_story/game/scene/scene_143d20980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de7c10.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144f00e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/task/ai_144fe33d0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206f30.h"
#include "americas/src/sub_story/game/audio/audio_1452669f0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"

int32_t class_146535270__vf8(struct class_146535270 *self, uint16_t a2)
{
    void *v1, *v7, *v8, *v9, *v28;
    uint32_t v2, v4, v5, v6, v10, v13, v14, v24, v25, v26;
    struct s_140a6d590_32 *v3;
    struct s_140a6d590_33 *v11;
    bool v12;
    uint64_t v15, v16, v17, v20, v29, v30, v31, v32;
    struct s_140a6d590_34 *v18;
    struct s_140a6d590_35 *v19;
    uint8_t v21, v22, v23;
    uint16_t v27;
    uint8_t local_50[8];
    uint8_t local_48[12];

    v1 = ((char *)((void *)self)) + (uint64_t)a2 * 24;
    v2 = *(uint32_u *)(((char *)(v1)) + 0x5048);
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = ((char *)(v7)) + v4 * v3->f0x8_32;
    sub_144de7c10(sub_1452669f0(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58))), v8);
    v9 = ((char *)(v8)) + 156;
    v10 = *(uint32_u *)v9;
    v11 = (struct s_140a6d590_33 *)sub_144eae8c0(v10);
    v12 = v11 == NULL;
    if (v12) {
        v13 = v10;
    } else {
        sub_143d20980(((struct s_143d20980_0 *)(v11)));
        v11->f0xec_8 = v11->f0xec_8 & 0xbf;
        v13 = *(uint32_u *)v9;
    }
    if ((uint8_t)sub_144fe33d0(v13) == 0) {
        v14 = 0;
    } else {
        if ((uint8_t)sub_144f4e390(((uint64_t)(v8)), 8) == 0) {
            return 0;
        }
        *(uint16_u *)&local_48[8] = 0;
        sub_144fd9dd0(local_50, sub_14023cb90());
        v15 = sub_144d9c140(8, 0x7d00);
        v16 = 0;
        do {
            if (v15 != 0) {
                sub_144f00e80(((struct s_144f00e80_0 *)(v15 + v16)));
            }
            v16 = v16 + 160;
        } while (v16 != 0x7d00);
        v17 = *(uint64_u *)local_50;
        *(uint16_u *)&local_48[10] = 200;
        *(uint64_u *)local_48 = v15;
        sub_144fd9d80(v17);
        *(uint32_u *)local_50 = 0;
        v18 = ((struct s_14055e570_33 *)(*(ptr_u *)&g_1492e3560));
        v19 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v8)) + 32)));
        if (v19 == NULL) {
            if ((uint8_t)sub_1409d7c60(v18->f0x1ca68_32, ((void *)(v18->f0x1ca70_64)), 0) == 0) goto L_b19;
            v20 = 0;
        } else {
            if ((uint8_t)sub_1409d7c60(v18->f0x1ca68_32, ((void *)(v18->f0x1ca70_64)), v19->f0x60_64) == 0) goto L_b19;
            v20 = v19->f0x60_64;
        }
        if (sub_141066200(((struct s_141066200_0 *)(((char *)((void *)v18)) + 0x1ca68)), v20) == 0) {
            v14 = 2;
            goto L_b40;
        }
    L_b19:
        if (v12 || (v11->f0x160_8 & 1) != 0) {
            if (((uint32_t)28 >> (*(uint32_u *)(((char *)(v8)) + 48) & 0x1f)) & 1) {
                if ((*(uint8_t *)(((char *)(v8)) + 185) & 2) != 0) {
                    v14 = 2;
                    goto L_b40;
                }
            }
            v21 = (uint8_t)((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_1409d7be0(((struct s_1400016d0_33 *)(v8)), ((uint64_t)(local_48)), local_50);
            if (v21 == 0) {
                v22 = (uint8_t)((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_140b8ce10(((struct s_1400016d0_33 *)(v8)), ((struct s_14034d990_32 *)(local_48)), local_50);
            } else {
                v22 = 0;
            }
            v23 = v21 | v22;
            if (v12) {
                if ((v23 & (*(uint16_u *)&local_48[8] != 0)) == 0) {
                    v14 = 0;
                    goto L_b40;
                }
                v11 = (struct s_140a6d590_33 *)sub_144eae8c0(*(uint32_u *)v9);
                if (v11 == NULL) {
                    sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v8)), *(uint16_u *)(((char *)(v8)) + 192), 0x3000e, 1, 1, 1, 1, 5);
                    v11 = (struct s_140a6d590_33 *)sub_144eae8c0(*(uint32_u *)v9);
                    if (v11 == NULL) {
                        v14 = 0;
                        goto L_b40;
                    }
                }
            } else {
                v11->f0xe4_32 = *(uint32_u *)local_50;
                if ((v23 & (*(uint16_u *)&local_48[8] != 0)) == 0) {
                    v14 = 0;
                    goto L_b40;
                }
            }
            v24 = *(uint32_u *)(*(uint64_u *)local_48 + 8);
            v11->f0x88_32 = v24;
            v25 = *(uint32_u *)local_50;
            if ((uint8_t)sub_1407f5c70(v25) == 0) {
                v26 = v24;
            } else {
                sub_1410660a0(v11, ((struct s_14034d990_32 *)(local_48)), v24);
                v26 = v11->f0x88_32;
            }
            sub_145206f30(v11->f0x8_64, ((uint64_t)(local_48)), v26);
            v27 = *(uint16_u *)&local_48[8];
            if (((v27 != 0) & (v11->f0x160_8 >> 1)) == 1) {
                v28 = *(ptr_u *)local_48;
                v29 = (uint64_t)((uint32_t)v27 << 5) * 5;
                v30 = 0;
                do {
                    v31 = (uint64_t)v28 + v30 + 132;
                    *(uint8_t *)v31 = *(uint8_t *)v31 | 0x40;
                    v30 = v30 + 160;
                } while (v29 != v30);
            }
            *(ptr_u *)(((char *)(v1)) + 0x5050) = v11;
            v11->f0xec_8 = (v11->f0xec_8 & 0xfb) | (v22 << 2);
            v11->f0xe4_32 = v25;
            sub_142093220(((struct s_140a82910_0 *)(v11)), ((struct s_140040120_33 *)(local_48)));
            v11->f0xec_8 = v11->f0xec_8 & 0xfe;
            sub_1451043c0(((struct s_1400016d0_33 *)(v8)));
            sub_141067160(v11);
            v14 = 1;
        } else {
            v14 = 0;
        }
    L_b40:
        if (*(uint16_u *)&local_48[10] != 0) {
            v32 = *(uint64_u *)local_48;
            if (v32 != 0) {
                sub_144d9c130(v32);
                v14 = v14;
            }
        }
    }
    return v14;
}
