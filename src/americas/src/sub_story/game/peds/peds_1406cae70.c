#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406cae70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_1406292b0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/renderer/renderer_14537b1c0.h"

void sub_1406cae70(struct s_1406cae70_0 *a1)
{
    uint8_t v1, v17, v18;
    uint32_t v2;
    void *v3, *v5, *v7, *v9, *v11, *v13, *v19, *v21, *v23, *v26, *v28, *v31, *v33, *v36, *v38, *v41, *v43;
    struct s_1406292b0_0 *v4;
    struct s_1406292b0_0 *v6;
    struct s_1406292b0_0 *v8;
    struct s_1406292b0_0 *v10, *v20, *v25, *v30, *v35, *v40;
    struct s_1406292b0_0 *v12, *v22, *v27, *v32, *v37, *v42;
    struct s_1406292b0_0 *v14, *v24, *v29, *v34, *v39, *v44;
    struct s_140426f90_0 *v15;
    uint64_t v16;
    struct s_1406292b0_0 *v45;
    uint8_t local_2c[4];

    v1 = a1->f0x42ee_8;
    v2 = (a1->f0x43f8_8 == 0 ? (uint32_t)(v1 == 0) : (uint32_t)(v1 < 2)) | 6;
    if (v2 != (uint32_t)(int8_t)a1->f0x172_8) {
        v3 = (void *)a1 + 368;
        sub_14537b1c0(v3, v2);
        v4 = (struct s_1406292b0_0 *)a1->f0x168_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x173_8) != 0) {
                sub_1406292b0(v4, local_2c, (void *)a1 + 372);
                sub_140426f90(v3, local_2c);
                sub_144ea5460(local_2c);
                sub_14046d540(v3);
            }
        }
    }
    if (v2 != (uint32_t)(int8_t)a1->f0x332_8) {
        v5 = (void *)a1 + 816;
        sub_14537b1c0(v5, v2);
        v6 = (struct s_1406292b0_0 *)a1->f0x328_64;
        if (v6 != NULL) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x333_8) != 0) {
                sub_1406292b0(v6, local_2c, (void *)a1 + 820);
                sub_140426f90(v5, local_2c);
                sub_144ea5460(local_2c);
                sub_14046d540(v5);
            }
        }
    }
    if (v2 != (uint32_t)(int8_t)a1->f0x34a_8) {
        v7 = (void *)a1 + 840;
        sub_14537b1c0(v7, v2);
        v8 = (struct s_1406292b0_0 *)a1->f0x340_64;
        if (v8 != NULL) {
            if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x34b_8) != 0) {
                sub_1406292b0(v8, local_2c, (void *)a1 + 844);
                sub_140426f90(v7, local_2c);
                sub_144ea5460(local_2c);
                sub_14046d540(v7);
            }
        }
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
        if (a1->f0x18a_8 != 6) {
            v9 = (void *)a1 + 392;
            sub_14537b1c0(v9, 6);
            v10 = (struct s_1406292b0_0 *)a1->f0x180_64;
            if (v10 != NULL) {
                if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x18b_8) != 0) {
                    sub_1406292b0(v10, local_2c, (void *)a1 + 396);
                    sub_140426f90(v9, local_2c);
                    sub_144ea5460(local_2c);
                    sub_14046d540(v9);
                }
            }
        }
        if (a1->f0x433a_8 != 6) {
            v11 = (void *)a1 + 0x4338;
            sub_14537b1c0(v11, 6);
            v12 = (struct s_1406292b0_0 *)a1->f0x4330_64;
            if (v12 != NULL) {
                if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x433b_8) != 0) {
                    sub_1406292b0(v12, local_2c, (void *)a1 + 0x433c);
                    sub_140426f90(v11, local_2c);
                    sub_144ea5460(local_2c);
                    sub_14046d540(v11);
                }
            }
        }
        if (a1->f0x362_8 != 6) {
            v13 = (void *)a1 + 864;
            sub_14537b1c0(v13, 6);
            v14 = (struct s_1406292b0_0 *)a1->f0x358_64;
            if (v14 != NULL) {
                if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x363_8) != 0) {
                    sub_1406292b0(v14, local_2c, (void *)a1 + 868);
                    sub_140426f90(v13, local_2c);
                    sub_144ea5460(local_2c);
                    sub_14046d540(v13);
                }
            }
        }
        if (a1->f0x37a_8 == 6) {
            return;
        }
        v15 = (void *)a1 + 888;
        v16 = 6;
    } else {
        v17 = a1->f0x42ee_8;
        v18 = a1->f0x18a_8;
        v19 = (void *)a1 + 392;
        if (v17 > 3) {
            if (v18 != 1) {
                sub_14537b1c0(v19, 1);
                v20 = (struct s_1406292b0_0 *)a1->f0x180_64;
                if (v20 != NULL) {
                    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x18b_8) != 0) {
                        sub_1406292b0(v20, local_2c, (void *)a1 + 396);
                        sub_140426f90(v19, local_2c);
                        sub_144ea5460(local_2c);
                        sub_14046d540(v19);
                    }
                }
            }
            if (a1->f0x433a_8 != 1) {
                v21 = (void *)a1 + 0x4338;
                sub_14537b1c0(v21, 1);
                v22 = (struct s_1406292b0_0 *)a1->f0x4330_64;
                if (v22 != NULL) {
                    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x433b_8) != 0) {
                        sub_1406292b0(v22, local_2c, (void *)a1 + 0x433c);
                        sub_140426f90(v21, local_2c);
                        sub_144ea5460(local_2c);
                        sub_14046d540(v21);
                    }
                }
            }
            if (a1->f0x362_8 != 0) {
                v23 = (void *)a1 + 864;
                sub_14537b1c0(v23, 0);
                v24 = (struct s_1406292b0_0 *)a1->f0x358_64;
                if (v24 != NULL) {
                    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x363_8) != 0) {
                        sub_1406292b0(v24, local_2c, (void *)a1 + 868);
                        sub_140426f90(v23, local_2c);
                        sub_144ea5460(local_2c);
                        sub_14046d540(v23);
                    }
                }
            }
            if (a1->f0x37a_8 == 0) {
                return;
            }
            v15 = (void *)a1 + 888;
            v16 = 0;
        } else {
            switch ((uint64_t)v17) {
            case 0:
                if (v18 != 5) {
                    sub_14537b1c0(v19, 5);
                    v25 = (struct s_1406292b0_0 *)a1->f0x180_64;
                    if (v25 != NULL) {
                        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x18b_8) != 0) {
                            sub_1406292b0(v25, local_2c, (void *)a1 + 396);
                            sub_140426f90(v19, local_2c);
                            sub_144ea5460(local_2c);
                            sub_14046d540(v19);
                        }
                    }
                }
                if (a1->f0x433a_8 != 6) {
                    v26 = (void *)a1 + 0x4338;
                    sub_14537b1c0(v26, 6);
                    v27 = (struct s_1406292b0_0 *)a1->f0x4330_64;
                    if (v27 != NULL) {
                        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x433b_8) != 0) {
                            sub_1406292b0(v27, local_2c, (void *)a1 + 0x433c);
                            sub_140426f90(v26, local_2c);
                            sub_144ea5460(local_2c);
                            sub_14046d540(v26);
                        }
                    }
                }
                if (a1->f0x362_8 != 4) {
                    v28 = (void *)a1 + 864;
                    sub_14537b1c0(v28, 4);
                    v29 = (struct s_1406292b0_0 *)a1->f0x358_64;
                    if (v29 != NULL) {
                        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x363_8) != 0) {
                            sub_1406292b0(v29, local_2c, (void *)a1 + 868);
                            sub_140426f90(v28, local_2c);
                            sub_144ea5460(local_2c);
                            sub_14046d540(v28);
                        }
                    }
                }
                if (a1->f0x37a_8 == 4) {
                    return;
                }
                v15 = (void *)a1 + 888;
                v16 = 4;
                break;
            case 1:
                if (v18 != 4) {
                    sub_14537b1c0(v19, 4);
                    v30 = (struct s_1406292b0_0 *)a1->f0x180_64;
                    if (v30 != NULL) {
                        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x18b_8) != 0) {
                            sub_1406292b0(v30, local_2c, (void *)a1 + 396);
                            sub_140426f90(v19, local_2c);
                            sub_144ea5460(local_2c);
                            sub_14046d540(v19);
                        }
                    }
                }
                if (a1->f0x433a_8 != 5) {
                    v31 = (void *)a1 + 0x4338;
                    sub_14537b1c0(v31, 5);
                    v32 = (struct s_1406292b0_0 *)a1->f0x4330_64;
                    if (v32 != NULL) {
                        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x433b_8) != 0) {
                            sub_1406292b0(v32, local_2c, (void *)a1 + 0x433c);
                            sub_140426f90(v31, local_2c);
                            sub_144ea5460(local_2c);
                            sub_14046d540(v31);
                        }
                    }
                }
                if (a1->f0x362_8 != 3) {
                    v33 = (void *)a1 + 864;
                    sub_14537b1c0(v33, 3);
                    v34 = (struct s_1406292b0_0 *)a1->f0x358_64;
                    if (v34 != NULL) {
                        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x363_8) != 0) {
                            sub_1406292b0(v34, local_2c, (void *)a1 + 868);
                            sub_140426f90(v33, local_2c);
                            sub_144ea5460(local_2c);
                            sub_14046d540(v33);
                        }
                    }
                }
                if (a1->f0x37a_8 == 3) {
                    return;
                }
                v15 = (void *)a1 + 888;
                v16 = 3;
                break;
            case 2:
                if (v18 != 3) {
                    sub_14537b1c0(v19, 3);
                    v35 = (struct s_1406292b0_0 *)a1->f0x180_64;
                    if (v35 != NULL) {
                        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x18b_8) != 0) {
                            sub_1406292b0(v35, local_2c, (void *)a1 + 396);
                            sub_140426f90(v19, local_2c);
                            sub_144ea5460(local_2c);
                            sub_14046d540(v19);
                        }
                    }
                }
                if (a1->f0x433a_8 != 4) {
                    v36 = (void *)a1 + 0x4338;
                    sub_14537b1c0(v36, 4);
                    v37 = (struct s_1406292b0_0 *)a1->f0x4330_64;
                    if (v37 != NULL) {
                        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x433b_8) != 0) {
                            sub_1406292b0(v37, local_2c, (void *)a1 + 0x433c);
                            sub_140426f90(v36, local_2c);
                            sub_144ea5460(local_2c);
                            sub_14046d540(v36);
                        }
                    }
                }
                if (a1->f0x362_8 != 2) {
                    v38 = (void *)a1 + 864;
                    sub_14537b1c0(v38, 2);
                    v39 = (struct s_1406292b0_0 *)a1->f0x358_64;
                    if (v39 != NULL) {
                        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x363_8) != 0) {
                            sub_1406292b0(v39, local_2c, (void *)a1 + 868);
                            sub_140426f90(v38, local_2c);
                            sub_144ea5460(local_2c);
                            sub_14046d540(v38);
                        }
                    }
                }
                if (a1->f0x37a_8 == 2) {
                    return;
                }
                v15 = (void *)a1 + 888;
                v16 = 2;
                break;
            case 3:
                if (v18 != 2) {
                    sub_14537b1c0(v19, 2);
                    v40 = (struct s_1406292b0_0 *)a1->f0x180_64;
                    if (v40 != NULL) {
                        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x18b_8) != 0) {
                            sub_1406292b0(v40, local_2c, (void *)a1 + 396);
                            sub_140426f90(v19, local_2c);
                            sub_144ea5460(local_2c);
                            sub_14046d540(v19);
                        }
                    }
                }
                if (a1->f0x433a_8 != 3) {
                    v41 = (void *)a1 + 0x4338;
                    sub_14537b1c0(v41, 3);
                    v42 = (struct s_1406292b0_0 *)a1->f0x4330_64;
                    if (v42 != NULL) {
                        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x433b_8) != 0) {
                            sub_1406292b0(v42, local_2c, (void *)a1 + 0x433c);
                            sub_140426f90(v41, local_2c);
                            sub_144ea5460(local_2c);
                            sub_14046d540(v41);
                        }
                    }
                }
                if (a1->f0x362_8 != 1) {
                    v43 = (void *)a1 + 864;
                    sub_14537b1c0(v43, 1);
                    v44 = (struct s_1406292b0_0 *)a1->f0x358_64;
                    if (v44 != NULL) {
                        if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x363_8) != 0) {
                            sub_1406292b0(v44, local_2c, (void *)a1 + 868);
                            sub_140426f90(v43, local_2c);
                            sub_144ea5460(local_2c);
                            sub_14046d540(v43);
                        }
                    }
                }
                if (a1->f0x37a_8 == 1) {
                    return;
                }
                v15 = (void *)a1 + 888;
                v16 = 1;
                break;
            default:
                __unreachable();
            }
        }
    }
    sub_14537b1c0(v15, v16);
    v45 = (struct s_1406292b0_0 *)a1->f0x370_64;
    if (v45 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x37b_8) == 0) {
        return;
    }
    sub_1406292b0(v45, local_2c, (void *)a1 + 892);
    sub_140426f90(v15, local_2c);
    sub_144ea5460(local_2c);
    sub_14046d540(v15);
    return;
}
