#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1415a8d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a9930.h"
#include "americas/src/sub_story/game/camera/camera_1415a9c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

int32_t sub_1415a8d30(struct s_1415a8d30_0 *a1)
{
    float v1, v3;
    uint128_t v2;
    uint32_t v4, v5, v6, v7, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v50, v53, v55,
        v68, v75, v87, v89, v90, v91, v95, v98, v99, v114, v116, v118, v121;
    uint64_t v8, v9, v10, v11, v12, v51, v54, v60, v64, v65, v66, v69, v74, v78, v79, v96, v101, v104,
        v105, v107, v119, v122;
    uint16_t v13, v15, v76, v77;
    struct s_1415a8d30_32 *v43, *v47;
    void *v48, *v52, *v57, *v71, *v72, *v81, *v82, *v84, *v93, *v108, *v109, *v111, *v120;
    struct s_140872980_1 *v49;
    struct s_1415a8d30_33 *v56, *v59;
    struct class_1466cdba0 *v58;
    struct s_1415a8d30_34 *v61, *v62;
    struct s_1415a8d30_35 *v63;
    bool v67;
    uint8_t v70, v80, v83, v106, v110;
    struct s_1415a8d30_36 *v73;
    struct s_1452dfd90_0 *v85;
    struct s_1450cb0e0_0 *v86;
    struct s_1415a8d30_37 *v88, *v92;
    struct s_140872980_1 *v94;
    struct class_1466cdbb0 *v97, *v102;
    struct class_1466cdbb0 *v100, *v103;
    struct s_1452dfd90_0 *v112;
    struct s_1450cb0e0_0 *v113;
    struct s_1415a8d30_38 *v115;
    struct class_1466cdbb0 *v117;
    uint8_t local_188[40];
    uint64_t local_160;
    uint8_t local_158[48];
    uint8_t local_128[232];

    sub_1415a9930(local_128);
    *(uint32_u *)local_128 = a1->f0x0_32;
    *(uint128_t *)&local_128[16] = *(uint128_t *)((void *)a1 + 16);
    *(uint32_u *)&local_128[36] = a1->f0x24_32;
    *(uint32_u *)&local_128[40] = a1->f0x28_32;
    *(uint128_t *)&local_128[48] = *(uint128_t *)((void *)a1 + 48);
    *(uint32_u *)&local_128[64] = a1->f0x40_32;
    v1 = a1->f0x44_f32;
    v2 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = f32_max_x86(as_f32((uint32_t)v2), v1);
    *(uint32_u *)&local_128[68] = (uint32_t)as_u128(cosf(~insert128(v2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x43340000, as_u32(f32_min_x86(180.0f, v3) * 0.017453292f), 0, 32)));
    *(uint128_t *)&local_128[80] = *(uint128_t *)((void *)a1 + 80);
    *(uint8_t *)&local_128[128] = a1->f0x70_8;
    *(uint32_u *)&local_128[132] = a1->f0x74_32;
    *(uint32_u *)&local_128[136] = a1->f0x78_32;
    *(uint32_u *)&local_128[44] = 0;
    v4 = a1->f0x2c_32;
    *(uint32_u *)&local_128[44] = ((v4 & 0xfffe) == 0 ? (uint32_t)1 : 0xffff) & v4;
    *(uint32_u *)&local_128[32] = 0;
    v5 = a1->f0x20_32;
    *(uint32_u *)&local_128[32] = (((uint8_t)v5 & 0xe) == 0 ? (uint32_t)1 : 15) & v5;
    *(uint32_u *)&local_128[140] = 0;
    v6 = a1->f0x7c_32;
    *(uint32_u *)&local_128[140] = ((v6 & 0x3ffe) == 0 ? (uint32_t)1 : 0x3fff) & v6;
    *(uint32_u *)&local_128[144] = 0;
    v7 = a1->f0x80_32;
    *(uint32_u *)&local_128[144] = ((v7 & 0x3ffe) == 0 ? (uint32_t)1 : 0x3fff) & v7;
    *(uint128_u *)&local_128[148] = 0;
    v8 = a1->f0x88_64;
    v9 = a1->f0x90_64;
    v10 = 0;
    do {
        if ((v8 >> (v10 & 0x3f)) & 1) {
            v11 = (uint64_t)local_188 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 244;
            *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
        }
        if ((v9 & ((uint64_t)1 << ((uint8_t)v10 & 0x3f))) != 0) {
            v12 = (uint64_t)local_188 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 252;
            *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
        }
        v10 = v10 + 1;
    } while (v10 != 51);
    *(uint64_u *)&local_128[164] = 0;
    v13 = a1->f0x98_32;
    if (((uint8_t)v13 & 1) == 0) {
        v14 = 0;
    } else {
        *(uint32_u *)&local_128[164] = 1;
        v14 = 1;
    }
    v15 = a1->f0x9c_32;
    if (((uint8_t)v15 & 1) == 0) {
        v16 = 0;
    } else {
        *(uint32_u *)&local_128[168] = 1;
        v16 = 1;
    }
    if (((uint8_t)v13 & 2) != 0) {
        v17 = v14 | 2;
        *(uint32_u *)&local_128[164] = v17;
        v14 = v17;
    }
    if (((uint8_t)v15 & 2) != 0) {
        v18 = v16 | 2;
        *(uint32_u *)&local_128[168] = v18;
        v16 = v18;
    }
    if (((uint8_t)v13 & 4) != 0) {
        v19 = v14 | 4;
        *(uint32_u *)&local_128[164] = v19;
        v14 = v19;
    }
    if (((uint8_t)v15 & 4) != 0) {
        v20 = v16 | 4;
        *(uint32_u *)&local_128[168] = v20;
        v16 = v20;
    }
    if (((uint8_t)v13 & 8) != 0) {
        v21 = v14 | 8;
        *(uint32_u *)&local_128[164] = v21;
        v14 = v21;
    }
    if (((uint8_t)v15 & 8) != 0) {
        v22 = v16 | 8;
        *(uint32_u *)&local_128[168] = v22;
        v16 = v22;
    }
    if (((uint8_t)v13 & 0x10) != 0) {
        v23 = v14 | 0x10;
        *(uint32_u *)&local_128[164] = v23;
        v14 = v23;
    }
    if (((uint8_t)v15 & 0x10) != 0) {
        v24 = v16 | 0x10;
        *(uint32_u *)&local_128[168] = v24;
        v16 = v24;
    }
    if (((uint8_t)v13 & 0x20) != 0) {
        v25 = v14 | 0x20;
        *(uint32_u *)&local_128[164] = v25;
        v14 = v25;
    }
    if (((uint8_t)v15 & 0x20) != 0) {
        v26 = v16 | 0x20;
        *(uint32_u *)&local_128[168] = v26;
        v16 = v26;
    }
    if (((uint8_t)v13 & 0x40) != 0) {
        v27 = v14 | 0x40;
        *(uint32_u *)&local_128[164] = v27;
        v14 = v27;
    }
    if (((uint8_t)v15 & 0x40) != 0) {
        v28 = v16 | 0x40;
        *(uint32_u *)&local_128[168] = v28;
        v16 = v28;
    }
    if ((int8_t)v13 <= -1) {
        v29 = v14 | 0x80;
        *(uint32_u *)&local_128[164] = v29;
        v14 = v29;
    }
    if ((int8_t)v15 <= -1) {
        v30 = v16 | 0x80;
        *(uint32_u *)&local_128[168] = v30;
        v16 = v30;
    }
    if ((v13 >> 8) & 1) {
        v31 = v14 | 0x100;
        *(uint32_u *)&local_128[164] = v31;
        v14 = v31;
    }
    if ((v15 >> 8) & 1) {
        v32 = v16 | 0x100;
        *(uint32_u *)&local_128[168] = v32;
        v16 = v32;
    }
    if ((v13 >> 9) & 1) {
        v33 = v14 | 0x200;
        *(uint32_u *)&local_128[164] = v33;
        v14 = v33;
    }
    if ((v15 >> 9) & 1) {
        v34 = v16 | 0x200;
        *(uint32_u *)&local_128[168] = v34;
        v16 = v34;
    }
    if ((v13 >> 10) & 1) {
        *(uint32_u *)&local_128[164] = v14 | 0x400;
    }
    if ((v15 >> 10) & 1) {
        *(uint32_u *)&local_128[168] = v16 | 0x400;
    }
    *(uint64_u *)&local_128[172] = 0;
    v35 = a1->f0xa0_32;
    v36 = a1->f0xa4_32;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    do {
        v40 = (uint32_t)1 << ((uint8_t)v37 & 0x1f);
        if ((v35 >> (v37 & 0x1f)) & 1) {
            v41 = v38 | v40;
            *(uint32_u *)&local_128[172] = v41;
            v38 = v41;
        }
        if ((v36 & v40) != 0) {
            v42 = v39 | v40;
            *(uint32_u *)&local_128[176] = v42;
            v39 = v42;
        }
        v37 = v37 + 1;
    } while (v37 != 25);
    v43 = (struct s_1415a8d30_32 *)a1->f0x60_64;
    *(ptr_u *)&local_158[40] = a1;
    if (v43 != NULL) {
        v44 = v43->f0x8_32;
        if (v44 != 0) {
            *(uint32_u *)&local_158[36] = v44;
            v45 = 0;
            v46 = v44;
            do {
                v47 = (struct s_1415a8d30_32 *)a1->f0x60_64;
                v48 = (void *)v47 + v47->f0x10_32 * v45;
                v49 = (struct s_140872980_1 *)sub_1415a98f0(*(uint32_u *)(v48 + 44));
                if (v49 == NULL) goto continue_b92;
                *(uint64_u *)local_158 = 0;
                *(uint16_u *)&local_158[8] = 0;
                local_160 = (uint64_t)&g_1466cdba0;
                sub_140872980(local_158, v49);
                *(uint8_t *)&local_158[9] = *(uint8_t *)(v48 + 48);
                *(uint8_t *)&local_158[8] = *(uint8_t *)(v48 + 40);
                v50 = *(uint32_u *)&local_128[100];
                if (v50 != *(uint32_u *)&local_128[96]) {
                    v51 = v50;
                    v52 = *(ptr_u *)&local_128[104];
                } else {
                    v53 = (v50 < 2 ? 1 : v50 >> 1) + v50;
                    v54 = sub_144d9c140(8, ((uint64_t)v53 << 3) + ((uint64_t)v53 << 4));
                    v55 = *(uint32_u *)&local_128[100];
                    *(uint64_u *)&local_158[24] = v54;
                    if (v55 != 0) {
                        v56 = *(ptr_u *)&local_128[104];
                        v57 = (void *)v56 + (uint64_t)v55 * 24;
                        v58 = *(ptr_u *)&local_158[24];
                        v59 = v56;
                        v60 = v55;
                        do {
                            if (v58 == NULL) goto continue_b67;
                            v58->vt = (void *)&g_1466cdba0;
                            v58->f0x8_64 = 0;
                            if ((void *)v58 != v59) {
                                v61 = (struct s_1415a8d30_34 *)v59->f0x8_64;
                                if (v61 != NULL) {
                                    *(uint64_u *)&local_128[224] = v60;
                                    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14abbf350, 160);
                                    v62 = (struct s_1415a8d30_34 *)v58->f0x8_64;
                                    if (v62 != NULL) {
                                        sub_1452dfd90(v62, (void *)v58 + 8);
                                    }
                                    v58->f0x8_64 = (uint64_t)v61;
                                    *(ptr_u *)&local_128[216] = (void *)v58 + 8;
                                    v63 = *(ptr_u *)&g_14abbf370;
                                    v64 = v63->f0x20_64;
                                    for (;;) {
                                        if ((uint32_t)v64 != -2) goto continue_1415a925e;
                                        __trap("bp");
                                    continue_1415a925e:
                                        v65 = *(uint32_u *)(v63->f0x0_64 + v63->f0x8_32 * (uint32_t)v64) | (v64 & 0xffffffff00000000);
                                        v66 = atomic_cas64((uint64_t)&v63->f0x20_64, v64, v65);
                                        v67 = v64 == v66;
                                        if (v64 != v66) {
                                            v64 = v67 ? v64 : v66;
                                        } else {
                                            break;
                                        }
                                    }
                                    v68 = atomic_add32((uint64_t)&v63->f0x10_32, 1);
                                    v69 = v63->f0x28_64 + ((uint32_t)v64 >> 3);
                                    v70 = atomic_or8(v69, (uint8_t)((uint32_t)1 << ((uint8_t)v64 & 7)));
                                    v71 = (void *)v63->f0x0_64;
                                    if (v71 == NULL) {
                                        __trap("bp");
                                    }
                                    v72 = v71 + v63->f0x8_32 * (uint32_t)v64;
                                    if (v63->f0x18_64 != 0) {
                                        ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v63, v72, 1);
                                    }
                                    sub_1450cb0c0(v72, *(uint64_u *)&local_128[216], v61->f0x8_16);
                                    v73 = *(ptr_u *)&g_14abbf370;
                                    v74 = v73->f0x0_64;
                                    v75 = v73->f0x8_32;
                                    v76 = ((uint64_t)v72 - v74) / v75;
                                    v77 = v61->f0x8_16;
                                    if (v77 != 0xffff) {
                                        *(uint16_u *)((((uint32_t)*(uint8_t *)(v73->f0x28_64 + ((uint32_t)v77 >> 3)) >> ((uint32_t)v77 & 7)) & 1 ? v74 + v75 * v77 : 0) + 8) = v76;
                                    }
                                    v61->f0x8_16 = v76;
                                    sub_144d9dab0(&g_14abbf350);
                                    v60 = *(uint64_u *)&local_128[224];
                                    v46 = *(uint32_u *)&local_158[36];
                                }
                            }
                            v58->f0x10_8 = v59->f0x10_8;
                            v58->f0x11_8 = v59->f0x11_8;
                            v58->vt = (void *)&g_1466cdba0;
                        continue_b67:
                            v59 = (void *)v59 + 24;
                            v58 = (void *)v58 + 24;
                        } while (v59 != v57);
                        a1 = *(ptr_u *)&local_158[40];
                        v78 = (v60 << 3) + (v60 << 4);
                        do {
                            VCALL(v56, 0)(v56, 0);
                            v56 = (void *)v56 + 24;
                            v78 = v78 - 24;
                        } while (v78 != 0);
                    }
                    v79 = *(uint64_u *)&local_128[104];
                    if (v79 != 0) {
                        sub_144d9c130(v79);
                    }
                    v52 = *(ptr_u *)&local_158[24];
                    *(ptr_u *)&local_128[104] = v52;
                    *(uint32_u *)&local_128[96] = v53;
                    v51 = *(uint32_u *)&local_128[100];
                }
                *(uint32_u *)&local_128[100] = v51 + 1;
                if (v52 == NULL) {
                    v80 = *(uint8_t *)&local_158[8];
                } else {
                    v81 = v52 + (uint64_t)(uint32_t)v51 * 24;
                    *(ptr_u *)v81 = (void *)&g_1466cdba0;
                    v82 = v81 + 8;
                    *(uint64_u *)v82 = 0;
                    if ((void *)v81 == &local_160) {
                    } else {
                        sub_140872980(v82, *(uint64_u *)local_158);
                    }
                    v83 = *(uint8_t *)&local_158[8];
                    *(uint8_t *)(v81 + 16) = v83;
                    *(uint8_t *)(v81 + 17) = *(uint8_t *)&local_158[9];
                    *(ptr_u *)v81 = (void *)&g_1466cdba0;
                    v80 = v83;
                    v52 = (void *)&g_1466cdba0;
                }
                local_160 = (uint64_t)&g_1466cdba0;
                if ((v80 & 1) != 0) {
                    v84 = *(ptr_u *)local_158;
                    if (v84 == NULL) goto continue_b92;
                    VCALL(v84, 0)(v84, 1, v52);
                }
                *(uint8_t *)&local_158[8] = 0;
                if (*(uint64_u *)local_158 == 0) goto continue_b92;
                sub_140004b40(&g_14abbf350);
                v85 = *(ptr_u *)local_158;
                if (v85 != NULL) {
                    sub_1452dfd90(v85, local_158);
                }
                *(uint64_u *)local_158 = 0;
                sub_144d9dab0(&g_14abbf350);
                v86 = *(ptr_u *)local_158;
                *(uint8_t *)&local_158[9] = 0;
                if (v86 != NULL) {
                    sub_1450cb0e0(v86, local_158);
                }
            continue_b92:
                v87 = v45 + 1;
                v45 = v87;
            } while (v45 != v46);
        }
    }
    v88 = (struct s_1415a8d30_37 *)a1->f0x68_64;
    if (v88 != NULL) {
        v89 = v88->f0x8_32;
        if (v89 != 0) {
            *(uint32_u *)&local_158[24] = v89;
            v90 = 0;
            v91 = v89;
            do {
                v92 = (struct s_1415a8d30_37 *)a1->f0x68_64;
                v93 = (void *)v92 + v92->f0x10_32 * v90;
                v94 = (struct s_140872980_1 *)sub_1415a98f0(*(uint32_u *)(v93 + 44));
                if (v94 == NULL) goto continue_b124;
                *(uint64_u *)local_158 = 0;
                local_160 = (uint64_t)&g_1466cdbb0;
                *(uint16_u *)&local_158[8] = 0;
                *(uint64_u *)&local_158[16] = 0xffffffff00000000;
                sub_140872980(local_158, v94);
                *(uint8_t *)&local_158[9] = *(uint8_t *)(v93 + 48);
                *(uint8_t *)&local_158[8] = *(uint8_t *)(v93 + 40);
                v95 = *(uint32_u *)&local_128[116];
                *(uint32_u *)&local_158[16] = *(uint32_u *)(v93 + 52);
                if (v95 != *(uint32_u *)&local_128[112]) {
                    v96 = v95;
                    v97 = *(ptr_u *)&local_128[120];
                } else {
                    v98 = (v95 < 2 ? 1 : v95 >> 1) + v95;
                    v97 = (struct class_1466cdbb0 *)sub_144d9c140(8, (uint64_t)v98 << 5);
                    v99 = *(uint32_u *)&local_128[116];
                    if (v99 != 0) {
                        v100 = *(ptr_u *)&local_128[120];
                        v101 = (uint64_t)v99 << 5;
                        v102 = v97;
                        v103 = v100;
                        v104 = v101;
                        do {
                            if (v102 == NULL) goto continue_b109;
                            v102->vt = (void *)&g_1466cdba0;
                            v102->f0x8_64 = 0;
                            if ((void *)v102 != v103) {
                                sub_140872980((void *)v102 + 8, v103->f0x8_64);
                            }
                            v102->f0x10_8 = v103->f0x10_8;
                            v102->f0x11_8 = v103->f0x11_8;
                            v102->vt = (void *)&g_1466cdbb0;
                            v102->f0x18_32 = v103->f0x18_32;
                            v102->f0x1c_32 = v103->f0x1c_32;
                        continue_b109:
                            v102 = (void *)v102 + 32;
                            v103 = (void *)v103 + 32;
                            v104 = v104 - 32;
                        } while (v104 != 0);
                        a1 = *(ptr_u *)&local_158[40];
                        v91 = *(uint32_u *)&local_158[24];
                        do {
                            v100->vt->vf0_deleting_dtor(v100, 0);
                            v100 = (void *)v100 + 32;
                            v101 = v101 - 32;
                        } while (v101 != 0);
                    }
                    v105 = *(uint64_u *)&local_128[120];
                    if (v105 != 0) {
                        sub_144d9c130(v105);
                    }
                    *(ptr_u *)&local_128[120] = v97;
                    *(uint32_u *)&local_128[112] = v98;
                    v96 = *(uint32_u *)&local_128[116];
                }
                *(uint32_u *)&local_128[116] = v96 + 1;
                if (v97 == NULL) {
                    v106 = *(uint8_t *)&local_158[8];
                } else {
                    v107 = (uint64_t)(uint32_t)v96 << 5;
                    v108 = (void *)v97 + v107;
                    *(ptr_u *)v108 = (void *)&g_1466cdba0;
                    v109 = v108 + 8;
                    *(uint64_u *)v109 = 0;
                    if ((void *)v108 != &local_160) {
                        ((void (*)(FD_ANYARGS))sub_140872980)(v109, *(uint64_u *)local_158,   &v107);
                    }
                    v110 = *(uint8_t *)&local_158[8];
                    *(uint8_t *)(v108 + 16) = v110;
                    *(uint8_t *)(v108 + 17) = *(uint8_t *)&local_158[9];
                    *(ptr_u *)v108 = (void *)&g_1466cdbb0;
                    *(uint32_u *)(v108 + 24) = *(uint32_u *)&local_158[16];
                    *(uint32_u *)(v108 + 28) = *(uint32_u *)&local_158[20];
                    v106 = v110;
                }
                local_160 = (uint64_t)&g_1466cdba0;
                if ((v106 & 1) != 0) {
                    v111 = *(ptr_u *)local_158;
                    if (v111 == NULL) goto continue_b124;
                    VCALL(v111, 0)(v111, 1);
                }
                *(uint8_t *)&local_158[8] = 0;
                if (*(uint64_u *)local_158 == 0) goto continue_b124;
                sub_140004b40(&g_14abbf350);
                v112 = *(ptr_u *)local_158;
                if (v112 != NULL) {
                    sub_1452dfd90(v112, local_158);
                }
                *(uint64_u *)local_158 = 0;
                sub_144d9dab0(&g_14abbf350);
                v113 = *(ptr_u *)local_158;
                *(uint8_t *)&local_158[9] = 0;
                if (v113 != NULL) {
                    sub_1450cb0e0(v113, local_158);
                }
            continue_b124:
                v114 = v90 + 1;
                v90 = v114;
            } while (v90 != v91);
        }
    }
    *(uint64_u *)&local_128[184] = a1->f0xa8_64;
    *(uint32_u *)&local_128[192] = a1->f0xb0_32;
    *(uint8_t *)&local_128[196] = a1->f0xb4_8;
    *(uint8_t *)&local_128[197] = a1->f0xb5_8;
    v115 = (struct s_1415a8d30_38 *)sub_1415a9c80(local_128);
    if (v115 == NULL) {
        v116 = 0;
    } else {
        v116 = v115->f0x20_32;
    }
    v117 = *(ptr_u *)&local_128[120];
    v118 = *(uint32_u *)&local_128[116];
    if (v118 != 0) {
        v119 = (uint64_t)v118 << 5;
        do {
            v117->vt->vf0_deleting_dtor(v117, 0);
            v117 = (void *)v117 + 32;
            v119 = v119 - 32;
        } while (v119 != 0);
        v117 = *(ptr_u *)&local_128[120];
        v116 = v116;
    }
    *(uint32_u *)&local_128[116] = 0;
    if (v117 != NULL) {
        sub_144d9c130(v117);
        v116 = v116;
    }
    *(uint32_u *)&local_128[112] = 0;
    *(uint64_u *)&local_128[120] = 0;
    v120 = *(ptr_u *)&local_128[104];
    v121 = *(uint32_u *)&local_128[100];
    if (v121 != 0) {
        v122 = ((uint64_t)v121 << 3) + ((uint64_t)v121 << 4);
        do {
            VCALL(v120, 0)(v120, 0);
            v120 = v120 + 24;
            v122 = v122 - 24;
        } while (v122 != 0);
        v120 = *(ptr_u *)&local_128[104];
        v116 = v116;
    }
    *(uint32_u *)&local_128[100] = 0;
    if (v120 != NULL) {
        sub_144d9c130(v120);
        v116 = v116;
    }
    return v116;
}
