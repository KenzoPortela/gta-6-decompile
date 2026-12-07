#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145388e60.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/streaming/streaming_1454128c0.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"

void class_1461d7b50::vf2()
{
    struct s_1406f88e0_32 *v1;
    uint32_t v2, v5, v6, v7, v8;
    uint64_t v3;
    struct s_1406f88e0_33 *v4;
    void *v9, *v10;
    struct s_1406f88e0_34 *v11;
    uint128_t v12;
    struct s_1406f88e0_35 *v13;
    struct s_145501700_0 *v14;
    struct s_1406f88e0_36 *v15;
    struct s_141307e40_0 *v16;

    v1 = (struct s_1406f88e0_32 *)this->f0x40_64;
    if (sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x461e92af) == 0) {
        return;
    }
    if (this->f0xf0_8 == 0) {
        sub_1406f9010(((struct s_1404ce510_0 *)(((char *)((void *)this)) + 104)));
        this->f0xf0_8 = 1;
    }
    sub_145388e60(((struct s_1404ce510_0 *)(((char *)((void *)this)) + 104)));
    v2 = this->f0x90_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v6 = (v5 >> 17) & 0x3ff;
            if (v6 == v2 >> 22) {
                v7 = v4->f0x30_32;
                v8 = v5 & v7;
                if (v8 == v7) {
                    v9 = (void *)v4->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + (uint32_t)v3 * v4->f0x8_32;
                        v11 = (struct s_1406f88e0_34 *)VCALL(v10, 44)(v10, v9, v8, v6);
                        if (v11 != NULL) {
                            ((void (*)(FD_ANYARGS))sub_14506cc20)(v11->f0xa2_16, 0x66778478,   &v12);
                            sub_1406f8ab0(((struct class_1465fb480 *)(this->f0x40_64)), 0xef9373b0, v12);
                        }
                        if (this->f0xf1_8 != 0) {
                            return;
                        }
                        if ((uint8_t)sub_1454128c0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), 0x4866e845) == 0) {
                            this->f0xf1_8 = 1;
                            return;
                        }
                        v13 = (struct s_1406f88e0_35 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
                        if (sub_1453df200(v13->f0x30_8) != 0) {
                            v14 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e0));
                            if (v14 != NULL) {
                                sub_145501700(v14, v13, 0.0, 1);
                            }
                        }
                        this->f0xf2_8 = 1;
                        this->f0xf1_8 = 1;
                        return;
                    }
                }
            }
        }
    }
    if (this->f0xf1_8 != 1) {
        return;
    }
    if (this->f0xf2_8 != 1) {
        this->f0xf1_8 = 0;
        return;
    }
    v15 = (struct s_1406f88e0_36 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    if (sub_1453df200(v15->f0x30_8) != 0) {
        v16 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e0));
        if (v16 != NULL) {
            sub_141307e40(v16, v15);
        }
    }
    this->f0xf2_8 = 0;
    this->f0xf1_8 = 0;
    return;
}

void sub_1406f8ab0(struct s_1406f8ac0_0 *a1, uint32_t a2, uint128_t a3)
{
    if (a1 != NULL) {
        sub_1406f8ac0(a1, a2, a3); return;
    }
    return;
}

void sub_1406f8ac0(struct s_1406f8ac0_0 *a1, uint32_t a2, uint128_t a3)
{
    int16_t v1;

    if ((uint8_t)sub_144ebef60(((struct s_140004850_16 *)(a1)), a2) == 0) {
        v1 = a1->f0xa2_16;
        if (v1 >= 0) {
            sub_1406f8b30(((struct s_144ebef90_0 *)(g_149eddf08 + (int64_t)v1 * 144)), a2, a3); return;
        }
    }
    return;
}

void sub_1406f8b30(struct s_144ebef90_0 *a1, uint32_t a2, uint128_t a3)
{
    if ((uint8_t)sub_144ebef10(a1, a2, a3) == 0) {
        sub_1452ce320(a1, a2, a3); return;
    }
    return;
}

void sub_1406f8b80(struct s_1452fbe00_1 *a1, void *a2, struct s_1406f8b80_2 *a3)
{
    if (a3 != NULL) {
        if (__builtin_expect(!!(((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1), 1)) {
            sub_140c39280(((void *)(*(uint64_u *)sub_1452fb970(a1, a3))), a2); return;
        }
    }
    *(uint32_u *)a2 = 0;
    return;
}

int32_t sub_1406f8bd0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v38, v39, v42, v43, v44, v45, v46, v47, v48, v49, v50, v53,
        v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v68, v69, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v83, v84, v87, v88, v89, v90;
    void *v6, *v10, *v21, *v25, *v36, *v40, *v51, *v55, *v66, *v70, *v81, *v85;
    uint128_t v7, v11, v22, v26, v37, v41, v52, v56, v67, v71, v82, v86;

    if (a1 == 0x27eb33d7) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14759a528;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = *(ptr_u *)&g_14759a530;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = ((char *)(v6)) + (uint64_t)v9 * 80;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2) + 16) == a1) {
                        if ((v14 | (v9 << 4)) == -1) goto break_b11;
                        return 2;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b11:
    v16 = *(uint32_u *)&g_14759a538;
    if (v16 != 0) {
        v17 = v16 - 1;
        v18 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
        v20 = (v19 >> 16) ^ v19;
        v21 = *(ptr_u *)&g_14759a540;
        v22 = (uint8_t)v20 & 0x7f;
        v23 = v20 >> 7;
        for (;;) {
            v24 = v23 & v17;
            v25 = ((char *)(v21)) + (uint64_t)v24 * 80;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = (uint16_t)v27;
                do {
                    v29 = ctz32(v28);
                    if (*(uint32_u *)(((char *)(v25)) + ((uint64_t)v29 << 2) + 16) == a1) {
                        if ((v29 | (v24 << 4)) == -1) goto break_b20;
                        return 1;
                    }
                    v30 = (v28 - 1) & v28;
                    v28 = v30;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
    }
break_b20:
    v31 = *(uint32_u *)&g_14759a548;
    if (v31 != 0) {
        v32 = v31 - 1;
        v33 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
        v35 = (v34 >> 16) ^ v34;
        v36 = *(ptr_u *)&g_14759a550;
        v37 = (uint8_t)v35 & 0x7f;
        v38 = v35 >> 7;
        for (;;) {
            v39 = v38 & v32;
            v40 = ((char *)(v36)) + (uint64_t)v39 * 80;
            v41 = *(uint128_t *)v40;
            v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v42 != 0) {
                v43 = (uint16_t)v42;
                do {
                    v44 = ctz32(v43);
                    if (*(uint32_u *)(((char *)(v40)) + ((uint64_t)v44 << 2) + 16) == a1) {
                        if ((v44 | (v39 << 4)) == -1) goto break_b29;
                        return 3;
                    }
                    v45 = (v43 - 1) & v43;
                    v43 = v45;
                } while (v43 != 0);
            }
            if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
            v38 = v39 + 1;
        }
    }
break_b29:
    v46 = *(uint32_u *)&g_14759a558;
    if (v46 != 0) {
        v47 = v46 - 1;
        v48 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v49 = ((v48 >> 13) ^ v48) * 0xc2b2ae35;
        v50 = (v49 >> 16) ^ v49;
        v51 = *(ptr_u *)&g_14759a560;
        v52 = (uint8_t)v50 & 0x7f;
        v53 = v50 >> 7;
        for (;;) {
            v54 = v53 & v47;
            v55 = ((char *)(v51)) + (uint64_t)v54 * 80;
            v56 = *(uint128_t *)v55;
            v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v57 != 0) {
                v58 = (uint16_t)v57;
                do {
                    v59 = ctz32(v58);
                    if (*(uint32_u *)(((char *)(v55)) + ((uint64_t)v59 << 2) + 16) == a1) {
                        if ((v59 | (v54 << 4)) == -1) goto break_b38;
                        return 4;
                    }
                    v60 = (v58 - 1) & v58;
                    v58 = v60;
                } while (v58 != 0);
            }
            if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
            v53 = v54 + 1;
        }
    }
break_b38:
    v61 = *(uint32_u *)&g_14759a568;
    if (v61 != 0) {
        v62 = v61 - 1;
        v63 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v64 = ((v63 >> 13) ^ v63) * 0xc2b2ae35;
        v65 = (v64 >> 16) ^ v64;
        v66 = *(ptr_u *)&g_14759a570;
        v67 = (uint8_t)v65 & 0x7f;
        v68 = v65 >> 7;
        for (;;) {
            v69 = v68 & v62;
            v70 = ((char *)(v66)) + (uint64_t)v69 * 80;
            v71 = *(uint128_t *)v70;
            v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v72 != 0) {
                v73 = (uint16_t)v72;
                do {
                    v74 = ctz32(v73);
                    if (*(uint32_u *)(((char *)(v70)) + ((uint64_t)v74 << 2) + 16) == a1) {
                        if ((v74 | (v69 << 4)) == -1) goto break_b47;
                        return 5;
                    }
                    v75 = (v73 - 1) & v73;
                    v73 = v75;
                } while (v73 != 0);
            }
            if (movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0)) != 0) break;
            v68 = v69 + 1;
        }
    }
break_b47:
    v76 = *(uint32_u *)&g_14759a578;
    if (v76 == 0) {
        return 0xffffffff;
    }
    v77 = v76 - 1;
    v78 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v79 = ((v78 >> 13) ^ v78) * 0xc2b2ae35;
    v81 = *(ptr_u *)&g_14759a580;
    v80 = (v79 >> 16) ^ v79;
    v82 = (uint8_t)v80 & 0x7f;
    v83 = v80 >> 7;
    for (;;) {
        v84 = v83 & v77;
        v85 = ((char *)(v81)) + (uint64_t)v84 * 80;
        v86 = *(uint128_t *)v85;
        v87 = movemask8x16(v_eq8x16(v86, v_shuffle8x16(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v87 != 0) {
            v88 = (uint16_t)v87;
            do {
                v89 = ctz32(v88);
                if (*(uint32_u *)(((char *)(v85)) + ((uint64_t)v89 << 2) + 16) == a1) {
                    if ((v89 | (v84 << 4)) != -1) {
                        return 6;
                    }
                    return 0xffffffff;
                }
                v90 = (v88 - 1) & v88;
                v88 = v90;
            } while (v88 != 0);
        }
        if (movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0)) != 0) break;
        v83 = v84 + 1;
    }
    return 0xffffffff;
}

void sub_1406f9010(struct s_1406f9010_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1406f9010_33 *v3;
    struct s_1406f9010_34 *v4;
    uint64_t v5;

    v1 = (void *)a1->f0x78_64;
    v2 = *(uint32_u *)(VCALL(v1, 39)(v1)   + 156);
    v3 = (struct s_1406f9010_33 *)sub_144de6230(v2);
    if (v3 != NULL && v3->f0x30_8 == 3) {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d8));
        v5 = (uint32_t)(((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        a1->f0x28_32 = v5 + ((*(uint32_u *)(v4->f0x28_64 + (v5 << 2)) << 5) & 0xffc00000) + 0x60000;
    }
    a1->f0x87_8 = 1;
    return;
}
