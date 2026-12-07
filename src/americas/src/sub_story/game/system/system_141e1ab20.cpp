#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1ab20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/system/system_14467c040.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145d985d0.h"

uint64_t sub_141e1ab20(struct s_141e1ab20_0 *a1, uint32_t a2, struct s_141e1ab20_2 *a3, uint32_t a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v9, *v14, *v15, *v24, *v25, *v27;
    uint32_t v2, v4, v7, v8, v10, v12, v13, v22, v26;
    uint8_t v3, v6;
    struct s_141e1ab20_34 *v5;
    struct s_141e1ab20_35 *v11;
    struct s_141e1ab20_36 *v16;
    uint64_t v17, v18, v19, v20, v23;
    bool v21;
    struct s_140b953c0_0 *v28;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    v4 = a2 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
            if (((v7 >> 17) & 0x3ff) != a2 >> 22) {
                v6 = 0;
            } else {
                v8 = v5->f0x30_32;
                if ((v7 & v8) != v8) {
                    v6 = 0;
                } else {
                    v9 = (void *)v5->f0x0_64;
                    if (v9 == NULL) {
                        v6 = 0;
                    } else {
                        v6 = *(uint8_t *)(((char *)(v9)) + v5->f0x8_32 * v4 + 48) == 3;
                    }
                }
            }
        }
    } else {
        v6 = 0;
    }
    if (a1 == NULL) {
        return (uint64_t)a3;
    }
    v10 = a1->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v10) == 0) {
        if ((((uint8_t)a4 ^ 1) | (v4 == 0x1ffff)) == 0) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
            if (v11 != NULL) {
                v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v4 << 2));
                if (((v12 >> 17) & 0x3ff) == a2 >> 22) {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) == v13) {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 != NULL) {
                            v15 = ((char *)(v14)) + v4 * v11->f0x8_32;
                            if (*(uint8_t *)(((char *)(v15)) + 48) == 3) {
                                v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v17 = v16->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v17 == 0x1fffe) break;
                                    v18 = (uint64_t)(uint32_t)v17 << 2;
                                    v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
                                    v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
                                    v21 = v17 == v20;
                                    if (v17 == v20) {
                                        v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                                        v23 = v16->f0x28_64 + v18;
                                        *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                                        v24 = (void *)v16->f0x0_64;
                                        if (v24 == NULL) break;
                                        v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
                                        if (v16->f0x18_64 != 0) {
                                            sub_14004c030(v16, v25);
                                        }
                                        ((struct class_14665f830 *)((struct class_14665f830 *)v25))->ctor_2(((struct s_1400016d0_33 *)(v15)));
                                        sub_1416fcb80(((struct class_14665f830 *)(v25)), 2);
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v26 = v2 | 0x10;
                                        *(uint32_u *)(((char *)(v25)) + 840) = *(uint32_u *)v1;
                                        *(uint32_u *)(((char *)(v25)) + 772) = 0xd3a826ff;
                                        v27 = ((char *)(v25)) + 832;
                                        if (*(uint32_u *)v27 != v26) {
                                            *(uint32_u *)v27 = v26;
                                        }
                                        sub_14467c040(((struct class_14665f830 *)(v25)), ((struct class_1463ca1c0 *)(a3)));
                                        a3 = (struct s_141e1ab20_2 *)v25;
                                        return (uint64_t)a3;
                                    }
                                    v17 = v21 ? v17 : v20;
                                }
                                __trap("bp");
                            }
                        }
                    }
                }
            }
        }
    } else if ((v6 & v3) == 1) {
        v28 = (struct s_140b953c0_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v10) + 1616))), 16);
        if (v28 != NULL) {
            sub_140b953c0(v28);
            sub_145d985d0(v28, ((struct class_1463ca1c0 *)(a3)));
            a3 = NULL;
            return (uint64_t)a3;
        }
    }
    if ((a3->f0x133_8 & 0x10) != 0) {
        if ((uint8_t)sub_144e72530(a1->f0x9c_32) != 0) {
            sub_1418a7be0(a1, 1, 1);
        }
    }
    return (uint64_t)a3;
}
