#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142006200.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_1406292b0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/peds/peds_145298460.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c25e0.h"

void sub_142006200(struct s_142006200_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v7, v10, v11, v13, v16, v17, v19, v22, v23, v24, v26, v27, v28, v30, v31, v32;
    struct s_142006200_32 *v2;
    uint8_t v3, v9, v15, v21, v25, v29, v33;
    struct s_142006200_34 *v6;
    struct s_140426f90_0 *v8;
    struct s_142006200_35 *v12;
    struct s_140426f90_0 *v14;
    struct s_142006200_36 *v18;
    void *v20;
    struct s_142006200_33 *v34;
    uint8_t local_3c[4];
    uint8_t local_38[4];
    uint8_t local_34[4];

    v1 = sub_145298460(a1->f0x0_64);
    if (a2 == 0) {
        v2 = (struct s_142006200_32 *)__clobbered_rcx;
    } else {
        v3 = a1->f0x17c_8;
        if (v3 != (uint8_t)v1) {
            a1->f0x17c_8 = v1;
            v4 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x173_8);
            v2 = (struct s_142006200_32 *)(uint64_t)(uint32_t)v4;
            v5 = (uint32_t)v1;
            if ((uint8_t)v4 == 0) {
                v1 = v5;
            } else {
                v6 = (struct s_142006200_34 *)a1->f0x168_64;
                if (v6 == NULL) {
                    v1 = v5;
                } else {
                    v7 = sub_140424b00(v6->f0x11f_8, (uint8_t)v1, v3);
                    if ((uint8_t)v7 == 0) {
                        v1 = v5;
                        v2 = (struct s_142006200_32 *)(uint64_t)(uint32_t)v7;
                    } else {
                        v8 = (void *)a1 + 368;
                        sub_1406292b0(v6, local_3c, (void *)a1 + 372);
                        sub_140426f90(v8, local_3c);
                        sub_144ea5460(local_3c);
                        sub_14046d540(v8);
                        v1 = v5;
                        v2 = (struct s_142006200_32 *)__clobbered_rcx;
                    }
                }
            }
        } else {
            v2 = (struct s_142006200_32 *)__clobbered_rcx;
        }
        v9 = a1->f0x194_8;
        if (v9 != (uint8_t)v1) {
            a1->f0x194_8 = v1;
            v10 = sub_144da4370(((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x18b_8);
            v2 = (struct s_142006200_32 *)(uint64_t)(uint32_t)v10;
            v11 = (uint32_t)v1;
            if ((uint8_t)v10 == 0) {
                v1 = v11;
            } else {
                v12 = (struct s_142006200_35 *)a1->f0x180_64;
                if (v12 == NULL) {
                    v1 = v11;
                } else {
                    v13 = sub_140424b00(v12->f0x11f_8, (uint8_t)v1, v9);
                    if ((uint8_t)v13 == 0) {
                        v1 = v11;
                        v2 = (struct s_142006200_32 *)(uint64_t)(uint32_t)v13;
                    } else {
                        v14 = (void *)a1 + 392;
                        sub_1406292b0(v12, local_38, (void *)a1 + 396);
                        sub_140426f90(v14, local_38);
                        sub_144ea5460(local_38);
                        sub_14046d540(v14);
                        v1 = v11;
                        v2 = (struct s_142006200_32 *)__clobbered_rcx;
                    }
                }
            }
        }
        v15 = a1->f0x4344_8;
        if (v15 != (uint8_t)v1) {
            a1->f0x4344_8 = v1;
            v16 = sub_144da4370(((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x433b_8);
            v2 = (struct s_142006200_32 *)(uint64_t)(uint32_t)v16;
            v17 = (uint32_t)v1;
            if ((uint8_t)v16 == 0) {
                v1 = v17;
            } else {
                v18 = (struct s_142006200_36 *)a1->f0x4330_64;
                if (v18 == NULL) {
                    v1 = v17;
                } else {
                    v19 = sub_140424b00(v18->f0x11f_8, (uint8_t)v1, v15);
                    if ((uint8_t)v19 == 0) {
                        v1 = v17;
                        v2 = (struct s_142006200_32 *)(uint64_t)(uint32_t)v19;
                    } else {
                        v20 = (void *)a1 + 0x4338;
                        sub_1406292b0(v18, local_34, (void *)a1 + 0x433c);
                        sub_140426f90(v20, local_34);
                        sub_144ea5460(local_34);
                        sub_14046d540(v20);
                        v1 = v17;
                        v2 = (struct s_142006200_32 *)__clobbered_rcx;
                    }
                }
            }
        }
    }
    if ((uint8_t)a3 == 0) {
        return;
    }
    v21 = a1->f0x33c_8;
    if (v21 != (uint8_t)v1) {
        a1->f0x33c_8 = v1;
        v22 = sub_144da4370(((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x333_8);
        v23 = (uint32_t)v1;
        if ((uint8_t)v22 == 0) {
            v1 = v23;
            v2 = (struct s_142006200_32 *)(uint64_t)(uint32_t)v22;
        } else {
            v2 = (struct s_142006200_32 *)a1->f0x328_64;
            if (v2 == NULL) {
                v1 = v23;
            } else {
                v24 = sub_140424b00(v2->f0x11f_8, (uint8_t)v1, v21);
                if ((uint8_t)v24 == 0) {
                    v1 = v23;
                    v2 = (struct s_142006200_32 *)(uint64_t)(uint32_t)v24;
                } else {
                    sub_1456c25e0((void *)a1 + 808);
                    v1 = v23;
                    v2 = (struct s_142006200_32 *)__clobbered_rcx;
                }
            }
        }
    }
    v25 = a1->f0x36c_8;
    if (v25 != (uint8_t)v1) {
        a1->f0x36c_8 = v1;
        v26 = sub_144da4370(((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x363_8);
        v27 = (uint32_t)v1;
        if ((uint8_t)v26 == 0) {
            v1 = v27;
            v2 = (struct s_142006200_32 *)(uint64_t)(uint32_t)v26;
        } else {
            v2 = (struct s_142006200_32 *)a1->f0x358_64;
            if (v2 == NULL) {
                v1 = v27;
            } else {
                v28 = sub_140424b00(v2->f0x11f_8, (uint8_t)v1, v25);
                if ((uint8_t)v28 == 0) {
                    v1 = v27;
                    v2 = (struct s_142006200_32 *)(uint64_t)(uint32_t)v28;
                } else {
                    sub_1456c25e0((void *)a1 + 856);
                    v1 = v27;
                    v2 = (struct s_142006200_32 *)__clobbered_rcx;
                }
            }
        }
    }
    v29 = a1->f0x354_8;
    if (v29 != (uint8_t)v1) {
        a1->f0x354_8 = v1;
        v30 = sub_144da4370(((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x34b_8);
        v31 = (uint32_t)v1;
        if ((uint8_t)v30 == 0) {
            v1 = v31;
            v2 = (struct s_142006200_32 *)(uint64_t)(uint32_t)v30;
        } else {
            v2 = (struct s_142006200_32 *)a1->f0x340_64;
            if (v2 == NULL) {
                v1 = v31;
            } else {
                v32 = sub_140424b00(v2->f0x11f_8, (uint8_t)v1, v29);
                if ((uint8_t)v32 == 0) {
                    v1 = v31;
                    v2 = (struct s_142006200_32 *)(uint64_t)(uint32_t)v32;
                } else {
                    sub_1456c25e0((void *)a1 + 832);
                    v1 = v31;
                    v2 = (struct s_142006200_32 *)__clobbered_rcx;
                }
            }
        }
    }
    v33 = a1->f0x384_8;
    if (v33 == (uint8_t)v1) {
        return;
    }
    a1->f0x384_8 = v1;
    if ((uint8_t)sub_144da4370(((uint64_t)v2 & 0xffffffffffffff00) | a1->f0x37b_8) != 0) {
        v34 = (struct s_142006200_33 *)a1->f0x370_64;
        if (v34 != NULL) {
            if ((uint8_t)sub_140424b00(v34->f0x11f_8, (uint8_t)v1, v33) != 0) {
                sub_1456c25e0((void *)a1 + 880);
            }
        }
    }
    return;
}
