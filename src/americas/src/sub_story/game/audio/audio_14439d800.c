#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14439d800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e3d10.h"
#include "americas/src/sub_story/game/scene/scene_140529da0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/animation/animation_1424b7830.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_14439d800(struct s_14439d800_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t rbp;
    struct s_14439d800_32 *v1;
    uint8_t v2, v4, v15;
    uint32_t v3, v5, v6, v13, v21, v22;
    uint16_t v7;
    struct s_14439d800_33 *v8, *v10;
    uint64_t v9, v11, v19;
    void *v12, *v18;
    struct s_14439d800_34 *v14;
    struct s_14439d800_35 *v16;
    struct s_14300cfb0_0 *v17;
    struct s_14439d800_36 *v20;
    uint32_t local_3c;

    if (sub_1424af920(a2) == 0) {
        return 1;
    }
    if ((uint8_t)sub_1402e3d50(a1) == 0) {
        return 1;
    }
    if (a6 == 0) {
        v1 = (struct s_14439d800_32 *)sub_140529da0(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_140ba9e00(v1->f0x78_32) != 0) {
                return 2;
            }
        }
    }
    v2 = a5;
    v3 = (rbp & 0xffffffffffffff00) | v2;
    v4 = v2 ^ 1;
    if (a8 != 0) {
        if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
            v5 = a1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v5, v5 >> 16) != 0) {
                sub_14182f040(&local_3c, a1, a2, v3, v4, a4);
                v6 = local_3c;
                if (v6 != 0) {
                    v7 = *(uint16_u *)&g_14ab72ec0;
                    if (v7 != 0) {
                        v8 = *(ptr_u *)&g_14ab72eb8;
                        v9 = v7;
                        v10 = v8;
                        do {
                            v11 = v9 >> 1;
                            v12 = (void *)v10 + (v11 << 4);
                            v13 = *(uint32_u *)v12;
                            v9 = v13 >= v6 ? v11 : ~v11 + v9;
                            v10 = (struct s_14439d800_33 *)(v13 < v6 ? (uint64_t)v12 + 16 : (uint64_t)v10);
                        } while ((int64_t)v9 > 0);
                        if ((uint64_t)v10 != (uint64_t)v8 + ((uint32_t)v7 << 4) && v10->f0x0_32 == v6) {
                            v14 = (struct s_14439d800_34 *)v10->f0x8_64;
                            if (v14 != NULL) {
                                v15 = v14->f0x3c_32;
                                if ((v15 & 1) != 0) {
                                    return 2;
                                }
                                if ((v15 & 2) != 0) {
                                    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
                                        return 2;
                                    }
                                }
                                if ((v15 & 4) != 0) {
                                    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
                                        return 2;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v16 = (struct s_14439d800_35 *)sub_144f3f020(a1->f0x9c_32);
    if (v16 != NULL) {
        if (a3 == 2) {
            v17 = (struct s_14300cfb0_0 *)v16->f0x30_64;
            v18 = (void *)v16->f0x40_64;
            v19 = 0xc9843c43;
        } else {
            if (a3 != 1) goto L_b27;
            v17 = (struct s_14300cfb0_0 *)v16->f0x30_64;
            v18 = (void *)v16->f0x40_64;
            v19 = 0xe4b1cf68;
        }
        if (sub_1406d44d0(v17, v18, v19) != 0) {
            return 2;
        }
    }
L_b27:
    v20 = (struct s_14439d800_36 *)sub_1424b7890(a1, a2, a3, v3, v4, a4, a7);
    if (v20 == NULL) {
        v21 = 1;
    } else {
        v22 = v20->f0x500_32;
        if ((v22 >> 10) & 1) {
            v21 = 3;
        } else {
            v20->f0x500_32 = v22 | 0x400;
            v21 = 3;
        }
    }
    return v21;
}
