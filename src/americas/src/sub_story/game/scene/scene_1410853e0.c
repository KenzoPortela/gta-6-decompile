#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1410853e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14008e7c0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/audio/audio_141202150.h"
#include "americas/src/sub_story/game/audio/audio_141a9dae0.h"
#include "americas/src/sub_story/game/audio/audio_1426a2fc0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/scene/scene_1439bef40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/scene/scene_144eda060.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/system/system_1454f1590.h"

void sub_1410853e0(struct s_1410853e0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if ((uint8_t)sub_141085460(a1->f0x8_64 & 0xfffffffffffffff0) != 0) {
        if ((uint8_t)sub_1454f1590(a1) != 0) {
            sub_141085680(a1); return;
        }
    } else {
        v1 = a1->f0x6964_32;
        if (v1 != 0) {
            v2 = (void *)a1 + 0x6968;
            v3 = (uint64_t)v1 << 3;
            do {
                sub_1452a2430(v2);
                v2 = v2 + 8;
                v3 = v3 - 8;
            } while (v3 != 0);
            a1->f0x6960_64 = 3;
        }
    }
    return;
}

int32_t sub_141085460(struct s_141085460_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_141085460_32 *v4;
    struct s_141085460_33 *v5;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144eda060(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141085500(v1) != 0) {
        return 0;
    }
    v2 = sub_144ef6160(a1);
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_141085460_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v4 == NULL) {
        return sub_144ef60c0(a1);
    }
    v5 = (struct s_141085460_33 *)sub_144fce000(v4->f0x14_32);
    if (v5 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 3))(v5)   != 0) {
            if ((uint8_t)sub_1403f15c0(v5->f0x58_32, v5->f0x88_32) != 0) {
                return v3;
            }
        }
    }
    return sub_144ef60c0(a1);
}

int8_t sub_141085500(uint32_t a1)
{
    struct s_141085500_32 *v1;
    uint32_t v2, v4, v11, v14, v15;
    int32_t v3, v9, v10;
    void *v5, *v6, *v7, *v16, *v17;
    uint64_t v8, v12, v18;
    struct s_141085500_33 *v13;

    v1 = (struct s_141085500_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_144e92640((void *)v1 + 288, 137);
    if (v2 == -1) {
        return 0;
    }
    v3 = v1->f0x1a4_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = v2 & 0xffff0000;
    v5 = (void *)v1 + 424;
    v6 = (void *)v1 + 428;
    v7 = v6;
    v8 = 0;
    for (;;) {
        if ((*(uint32_u *)(v7 - 4) ^ v4) >= 256) goto continue_141085561;
        v9 = *(uint32_u *)v7;
        if (((uint32_t)v9 & 0x7fffffff) == 0x4210d548) {
            if (v9 > -1) break;
            return 0;
        }
    continue_141085561:
        v8 = v8 + 1;
        if ((uint64_t)v3 == v8) {
            v8 = 0;
            for (;;) {
                if ((*(uint32_u *)(v6 - 4) ^ v4) >= 256) goto continue_1410855a5;
                v10 = *(uint32_u *)v6;
                if (((uint32_t)v10 & 0x7fffffff) == 0x6f175677) break;
            continue_1410855a5:
                v8 = v8 + 1;
                if ((uint64_t)v3 == v8) {
                    return 0;
                }
                v6 = v6 + 16;
            }
            if (v10 >= 0) break;
            return 0;
        }
        v7 = v7 + 16;
    }
    v11 = *(uint32_u *)(v5 + (v8 << 4) + 8);
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return 0;
    }
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
    if (v13 == NULL) {
        return 0;
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
        return 0;
    }
    v15 = v13->f0x30_32;
    if ((v14 & v15) != v15) {
        return 0;
    }
    v16 = (void *)v13->f0x0_64;
    if (v16 != NULL) {
        v17 = v16 + (uint32_t)v12 * v13->f0x8_32;
        if (*(uint8_t *)(v17 + 48) == 3) {
            v18 = sub_141085910(*(uint32_u *)(v17 + 156));
            if ((uint8_t)v18 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_141085680(struct s_141085680_0 *a1)
{
    uint32_t v1, v4, v5, v19, v20, v21;
    void *v2, *v7;
    struct s_1401331f0_1 *v3;
    uint64_t v6, v12, v16, v18;
    struct s_14534beb0_0 *v8;
    struct s_140080f90_0 *v9;
    struct s_141085680_32 *v10;
    uint8_t v11;
    struct s_141085680_33 *v13;
    struct s_141085680_34 *v14;
    struct s_141085680_35 *v15;
    struct s_141085680_36 *v17;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = a1->f0x6964_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 0x6968;
    v3 = (struct s_1401331f0_1 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_78 = (uint64_t)v3;
    v4 = 0;
    v5 = v1;
    do {
        v6 = v4;
        v7 = v2 + (v6 << 3);
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            v9 = (struct s_140080f90_0 *)sub_1401eddf0(v8);
            if (v9 != NULL) {
                if ((uint8_t)sub_140080f90(v9, v3) != 0) {
                    v10 = *(ptr_u *)v7;
                    if (v10 == NULL) {
                        v11 = 0;
                        v12 = 0;
                    } else {
                        v13 = (struct s_141085680_33 *)sub_144ed0b20(v10->f0xc_32);
                        if (v13 == NULL) {
                            v3 = (struct s_1401331f0_1 *)local_78;
                            v11 = 0;
                            v12 = 0;
                        } else {
                            v14 = (struct s_141085680_34 *)v13->f0x178_64;
                            if (v14 == NULL) {
                                v15 = NULL;
                            } else {
                                v15 = (struct s_141085680_35 *)sub_144ed0b20(v14->f0xc_32);
                            }
                            if ((v13->f0x215_8 & 2) == 0) {
                                v3 = (struct s_1401331f0_1 *)local_78;
                                v11 = 0;
                            } else {
                                v3 = (struct s_1401331f0_1 *)local_78;
                                if ((int32_t)v13->f0x208_32 > 2) {
                                    v11 = 0;
                                } else {
                                    v11 = (uint8_t)sub_140263e20(v3, v9);
                                }
                            }
                            if (v15 == NULL) {
                                v12 = 0;
                            } else {
                                v16 = VCALL(v15, 2)(v15);
                                if (v16 == 0) {
                                    v12 = 0;
                                } else if ((v15->f0x215_8 & 2) == 0 || (int32_t)v15->f0x208_32 > 2) {
                                    v12 = 0;
                                } else {
                                    v12 = sub_140263e20(v3, v16);
                                }
                            }
                        }
                    }
                    if (v11 != 0 || (uint8_t)v12 != 0) {
                        v17 = (struct s_141085680_36 *)sub_1452a8db0(v3, v9, 0);
                        if (v17 != NULL) {
                            if ((uint8_t)sub_144ef60c0(v3) != 0) {
                                if ((uint8_t)sub_144ef6160(v3) == 0) {
                                    if ((uint8_t)sub_142f517d0(v9, v3) == 0) goto L_b38;
                                    *(ptr_u *)local_70 = v3;
                                    *(ptr_u *)&local_70[8] = v9;
                                    *(ptr_u *)local_60 = local_70;
                                    *(ptr_u *)&local_60[8] = (void *)sub_1439bef40;
                                    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                                    v18 = (uint64_t)sub_140004380;
                                    goto L_b37;
                                }
                            }
                            if ((v17->f0xaca8_8 & 1) == 0) goto L_b38;
                            *(ptr_u *)local_70 = v3;
                            *(ptr_u *)&local_70[8] = v9;
                            *(ptr_u *)local_60 = local_70;
                            *(ptr_u *)&local_60[8] = (void *)sub_1426a2fc0;
                            *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
                            v18 = (uint64_t)sub_140004380;
                        L_b37:
                            *(uint64_u *)&local_60[24] = v18;
                            sub_1402e5b80(4, local_60);
                        }
                    }
                L_b38:
                    if ((uint8_t)sub_141202150(a1, *(uint64_u *)v7) != 0) {
                        sub_141a9dae0(a1, *(uint64_u *)v7);
                    }
                    v4 = v4 + 1;
                    goto continue_b13;
                }
                v5 = a1->f0x6964_32;
            }
        }
        v19 = v5 - 1;
        if (v19 == v4) {
            v20 = v6;
        } else {
            sub_1452a3c20(v7, *(uint64_u *)((void *)a1 + ((uint64_t)v19 << 3) + 0x6968));
            v6 = a1->f0x6964_32 - 1;
            v20 = v6;
        }
        a1->f0x6964_32 = v20;
        sub_1452a2430(v2 + (v6 << 3));
    continue_b13:
        v21 = a1->f0x6964_32;
        v5 = v21;
    } while (v4 < v5);
    return;
}

int8_t sub_141085910(uint32_t a1)
{
    struct s_141085910_32 *v1;
    struct s_141085910_33 *v2;

    v1 = (struct s_141085910_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_141085910_33 *)sub_144f3ea40(v1->f0x650_64, 137);
        if (v2 != NULL && (v2->f0x134_8 & 0x40) != 0) {
            return 1;
        }
    }
    return 0;
}
