#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144312f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/weapons/weapons_142701070.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/scene/scene_144312510.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_144312f60(struct s_144312f60_0 *a1, uint64_t a2, struct s_141430390_0 *a3)
{
    uint32_t v1, v4, v5, v6, v7, v8, v10, v11, v13, v17;
    struct s_140a31b90_0 *v2;
    struct s_144312f60_32 *v3;
    void *v9, *v15;
    struct s_144312f60_33 *v12;
    struct s_144312f60_34 *v14;
    struct s_144312f60_35 *v16;
    struct class_1462b03e0 *v18;
    uint8_t local_e8[107];

    sub_141430390(a3, 46, 1, 0);
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = ~v5 & v3->f0x30_32;
        if (v6 != 0) {
            v2 = NULL;
        } else {
            v7 = v1 & 0xfffe0000;
            v8 = v5 & 0x7fe0000;
            if (v8 != v7) {
                v2 = NULL;
            } else {
                v9 = (void *)v3->f0x0_64;
                if (v9 == NULL) {
                    v2 = NULL;
                } else {
                    v10 = a1->f0x4_32;
                    v2 = ((struct s_1400016d0_33 *)(((char *)(v9)) + v4 * v3->f0x8_32));
                    if (v10 == 0) {
                        sub_144312510(a3, v2);
                    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2, v7, v8, v6)   == 0) {
                        sub_144312510(a3, v2);
                    } else {
                        sub_14006e840(((struct class_146699e40 *)(VCALL(v2, 21)(v2))), ((struct s_14002cac0_1 *)(local_e8)), v10);
                        if (*(uint8_t *)local_e8 == 0) {
                            sub_144312510(a3, v2);
                        } else {
                            v11 = *(uint32_u *)&local_e8[4];
                            if (v11 == -1) {
                                sub_144312510(a3, v2);
                            } else {
                                *(uint8_t *)&local_e8[106] = 0;
                                *(ptr_u *)local_e8 = v2;
                                *(uint64_u *)&local_e8[8] = 0xffffffff00000000;
                                *(uint128_t *)&local_e8[32] = 0;
                                *(uint64_u *)&local_e8[48] = 0;
                                *(uint64_u *)&local_e8[56] = 0x3f80000000000000;
                                *(uint128_t *)&local_e8[64] = 0;
                                *(uint64_u *)&local_e8[80] = 0;
                                *(uint64_u *)&local_e8[88] = 0x3f80000000000000;
                                *(uint16_u *)&local_e8[104] = 0;
                                *(uint32_u *)&local_e8[20] = 0xffffffff;
                                *(uint32_u *)&local_e8[16] = v11;
                                *(uint64_u *)&local_e8[96] = 8;
                                sub_1412854e0(((uint64_t)(a3)), local_e8);
                            }
                        }
                    }
                    v12 = (struct s_144312f60_33 *)sub_14520f7a0(*(uint32_u *)(((char *)((void *)v2)) + 156));
                    if (v12 != NULL) {
                        sub_142da3d40(v12, a3);
                        v13 = v12->f0x14_32;
                        if (((uint8_t)v13 & 0x10) == 0) {
                            v12->f0x14_32 = v13 | 0x10;
                            if ((v12->f0x28_64 | v12->f0x18_64) != 0) {
                                ((fn_t)v12->f0x30_64)(((char *)((void *)v12)) + 24, 36);
                            }
                        }
                        sub_142dae650(v12, a3, 0, 0, 0);
                        v14 = ((struct s_140003340_34 *)(*(ptr_u *)sub_142da4c20(v12, 1)));
                        if (v14 != NULL) {
                            if (v14->f0x10_32 == 3) {
                                v15 = (void *)sub_140a31b90(v2);
                                if (v15 != NULL) {
                                    v16 = (struct s_144312f60_35 *)sub_140e0a070(v15);
                                    if (v16 != NULL) {
                                        if ((v16->f0x11cb_8 & 2) != 0) {
                                            v17 = *(uint32_u *)(v16->f0x328_64 + (uint64_t)v16->f0x338_32 * 20 + 16);
                                        } else {
                                            v17 = (int16_t)v16->f0x31a_16;
                                        }
                                        sub_140dfb290(v16, v17 - 1, 0xffffffff);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v18 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_14623e850 *)((struct class_14623e850 *)local_e8))->ctor(v2, a3);
    v18->vt->vf1(v18, local_e8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    return;
}
