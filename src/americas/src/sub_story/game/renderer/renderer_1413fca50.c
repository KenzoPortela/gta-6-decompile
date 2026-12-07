#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fca50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e9430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14501c540.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14575acd0.h"

void sub_1413fca50(struct class_1465a8b10 *a1)
{
    uint64_t v1, v2, v4, v6, v9, v10, v12, v14, v18, v20, v22, v25, v26, v28, v33, v35, v37, v47, v48,
        v50, v60, v61, v62, v64, v68, v72, v74, v76, v83, v89, v95, v97, v98, v99, v100, v101, v106, v109;
    uint32_t v3, v11, v27, v63, v66, v75, v102;
    uint32_t v5, v8, v13, v16, v24, v29, v30, v31, v32, v36, v38, v39, v41, v44, v45, v49, v51, v52, v54,
        v57, v58, v65, v69, v71, v73, v77, v80, v82, v86, v88, v92, v94, v103, v105, v107, v110;
    struct s_1413fd480_1 *v7, *v104;
    struct s_1413fd480_1 *v15, *v108;
    uint16_t v17, v19;
    struct s_1413fca50_33 *v21;
    struct s_1413fca50_32 *v23;
    void *v34, *v40, *v42, *v43, *v46, *v53, *v55, *v56, *v59, *v67, *v70, *v78, *v79, *v81, *v84, *v85,
        *v87, *v90, *v91, *v93, *v96;
    uint8_t local_1918[72];
    uint8_t local_18d0[72];
    uint8_t local_1888[64];
    uint8_t local_1848[1024];
    uint8_t local_1448[1024];
    uint8_t local_1048[2048];
    uint8_t local_848[2056];

    __chkstk();
    sub_1413fdb10(a1);
    v1 = 2;
    do {
        v2 = (uint64_t)local_1918 + v1;
        *(uint16_u *)(v2 + 4302) = 0xffff;
        *(uint8_t *)(v2 + 4304) = 255;
        v1 = v1 + 4;
    } while (v1 != 2050);
    v3 = (uint32_t)sub_14575acd0(local_848, a1->f0xf58_64, 3);
    if (v3 >= 1) {
        v4 = 0;
        do {
            v5 = a1->f0xf34_32;
            if (__builtin_expect(!!(v5 == a1->f0xf30_32), 0)) {
                sub_1413fd710((void *)a1 + 3888, (v5 < 2 ? 1 : v5 >> 1) + v5);
                v6 = a1->f0xf34_32;
            } else {
                v6 = v5;
            }
            v7 = (struct s_1413fd480_1 *)a1->f0xf38_64;
            a1->f0xf34_32 = v6 + 1;
            v8 = *(uint32_u *)(local_1918 + (v4 << 2) + 4304);
            *(uint32_u *)((void *)v7 + ((uint64_t)(uint32_t)v6 << 2)) = v8;
            *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v8 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v8 * 336 + 310) = v4;
            v4 = v4 + 1;
        } while ((uint32_t)v3 != v4);
    }
    v9 = 2;
    do {
        v10 = (uint64_t)local_1918 + v9;
        *(uint16_u *)(v10 + 2254) = 0xffff;
        *(uint8_t *)(v10 + 2256) = 255;
        v9 = v9 + 4;
    } while (v9 != 2050);
    v11 = (uint32_t)sub_14575acd0(local_1048, a1->f0xf58_64, 24);
    if (v11 >= 1) {
        v12 = 0;
        do {
            v13 = a1->f0xf44_32;
            if (__builtin_expect(!!(v13 == a1->f0xf40_32), 0)) {
                sub_1413fd710((void *)a1 + 3904, (v13 < 2 ? 1 : v13 >> 1) + v13);
                v14 = a1->f0xf44_32;
            } else {
                v14 = v13;
            }
            v15 = (struct s_1413fd480_1 *)a1->f0xf48_64;
            a1->f0xf44_32 = v14 + 1;
            v16 = *(uint32_u *)(local_1918 + (v12 << 2) + 2256);
            *(uint32_u *)((void *)v15 + ((uint64_t)(uint32_t)v14 << 2)) = v16;
            *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v16 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v16 * 336 + 312) = v12;
            v12 = v12 + 1;
        } while ((uint32_t)v11 != v12);
    }
    v17 = a1->f0x48_16;
    if (__builtin_expect(!!(v17 == 0), 1)) {
        return;
    }
    v18 = 0;
    v19 = v17;
    do {
        v20 = a1->f0x40_64 + v18 * 72;
        if (*(uint16_u *)(v20 + 24) == 0) goto continue_b96;
        v21 = (struct s_1413fca50_33 *)(v20 + 16);
        *(uint64_u *)&local_18d0[56] = v18;
        *(ptr_u *)&local_18d0[64] = v21;
        *(uint64_u *)&local_18d0[48] = (uint32_t)(uint8_t)v18 << 16;
        v22 = 0;
        do {
            v23 = (struct s_1413fca50_32 *)a1->f0xf58_64;
            v24 = (uint32_t)v22 | *(uint32_u *)&local_18d0[48];
            v25 = v22 * 336 + v21->f0x0_64;
            v26 = sub_1414e9570(v23->f0x14_32, v23->f0x18_64, v24);
            if (__builtin_expect(!!((uint16_t)v26 != 0xffff), 1)) {
                *(uint16_u *)&local_18d0[40] = v26;
                v27 = (uint32_t)sub_1413fd530(local_1448, v23, (uint16_t)v26, 4, 0);
                *(ptr_u *)&local_1918[64] = local_18d0;
                *(uint64_u *)&local_1918[56] = 4;
                *(uint32_u *)&local_18d0[32] = v27;
                *(uint64_u *)&local_18d0[16] = (uint32_t)v27;
                if (v27 >= 1) {
                    v28 = 0;
                    do {
                        v29 = *(uint32_u *)*(uint64_u *)(v23->f0x18_64 + (uint64_t)(uint32_t)*(int16_u *)(local_1918 + (v28 << 1) + 1232) * 56 + 8);
                        v30 = *(uint32_u *)&local_1918[60];
                        if (v30 == *(uint32_u *)&local_1918[56]) {
                            v31 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                            if (v31 < 5) {
                                v32 = v30;
                                v33 = (uint64_t)local_18d0;
                            } else {
                                v33 = sub_144d9c140(2, (uint64_t)v31 << 2);
                                v32 = *(uint32_u *)&local_1918[60];
                            }
                            v34 = *(ptr_u *)&local_1918[64];
                            if (v32 != 0) {
                                memcpy(v33, v34, (uint64_t)v32 << 2);
                                v34 = *(ptr_u *)&local_1918[64];
                            }
                            if (((v34 == NULL) | ((void *)local_18d0 == v34)) == 0) {
                                sub_144d9c130(v34);
                            }
                            *(uint64_u *)&local_1918[64] = v33;
                            *(uint32_u *)&local_1918[56] = v31;
                            v35 = *(uint32_u *)&local_1918[60];
                        } else {
                            v35 = v30;
                            v33 = *(uint64_u *)&local_1918[64];
                        }
                        v28 = v28 + 1;
                        *(uint32_u *)&local_1918[60] = v35 + 1;
                        *(uint32_u *)(v33 + ((uint64_t)(uint32_t)v35 << 2)) = v29;
                    } while (*(uint64_u *)&local_18d0[16] != v28);
                }
                v36 = a1->f0xf34_32;
                if (v36 != 0) {
                    v37 = 0;
                    v38 = v36;
                    do {
                        v39 = *(uint32_u *)(a1->f0xf38_64 + (v37 << 2));
                        if ((uint8_t)sub_1413fd480(*(uint32_u *)&local_1918[60], *(uint64_u *)&local_1918[64], v39) == 0) goto continue_b43;
                        v40 = (void *)(v25 + 148);
                        v41 = *(uint32_u *)v40;
                        v42 = (void *)(v25 + 144);
                        if (v41 == *(uint32_u *)v42) {
                            v43 = (void *)(v25 + 160);
                            *(ptr_u *)&local_18d0[24] = v43;
                            v44 = (v41 < 2 ? 1 : v41 >> 1) + v41;
                            if (v44 < 5) {
                                v45 = v41;
                            } else {
                                v43 = (void *)sub_144d9c140(2, (uint64_t)v44 << 2);
                                v45 = *(uint32_u *)v40;
                            }
                            if (v45 != 0) {
                                memcpy(v43, *(uint64_u *)(v25 + 152), (uint64_t)v45 << 2);
                            }
                            v46 = (void *)(v25 + 152);
                            v47 = *(uint64_u *)v46;
                            if (((v47 == 0) | (*(uint64_u *)&local_18d0[24] == v47)) == 0) {
                                sub_144d9c130(v47);
                            }
                            *(ptr_u *)v46 = v43;
                            *(uint32_u *)v42 = v44;
                            v48 = *(uint32_u *)v40;
                        } else {
                            v48 = v41;
                            v43 = *(ptr_u *)(v25 + 152);
                        }
                        *(uint32_u *)v40 = v48 + 1;
                        *(uint32_u *)(v43 + ((uint64_t)(uint32_t)v48 << 2)) = v39;
                        v38 = a1->f0xf34_32;
                    continue_b43:
                        v37 = v37 + 1;
                    } while (v37 < v38);
                }
                v49 = a1->f0xf44_32;
                if (v49 != 0) {
                    v50 = 0;
                    v51 = v49;
                    do {
                        v52 = *(uint32_u *)(a1->f0xf48_64 + (v50 << 2));
                        if ((uint8_t)sub_1413fd480(*(uint32_u *)&local_1918[60], *(uint64_u *)&local_1918[64], v52) == 0) goto continue_b58;
                        v53 = (void *)(v25 + 180);
                        v54 = *(uint32_u *)v53;
                        v55 = (void *)(v25 + 176);
                        if (v54 == *(uint32_u *)v55) {
                            v56 = (void *)(v25 + 192);
                            *(ptr_u *)&local_18d0[24] = v56;
                            v57 = (v54 < 2 ? 1 : v54 >> 1) + v54;
                            if (v57 < 5) {
                                v58 = v54;
                            } else {
                                v56 = (void *)sub_144d9c140(2, (uint64_t)v57 << 2);
                                v58 = *(uint32_u *)v53;
                            }
                            if (v58 != 0) {
                                memcpy(v56, *(uint64_u *)(v25 + 184), (uint64_t)v58 << 2);
                            }
                            v59 = (void *)(v25 + 184);
                            v60 = *(uint64_u *)v59;
                            if (((v60 == 0) | (*(uint64_u *)&local_18d0[24] == v60)) == 0) {
                                sub_144d9c130(v60);
                            }
                            *(ptr_u *)v59 = v56;
                            *(uint32_u *)v55 = v57;
                            v61 = *(uint32_u *)v53;
                        } else {
                            v61 = v54;
                            v56 = *(ptr_u *)(v25 + 184);
                        }
                        *(uint32_u *)v53 = v61 + 1;
                        *(uint32_u *)(v56 + ((uint64_t)(uint32_t)v61 << 2)) = v52;
                        v51 = a1->f0xf44_32;
                    continue_b58:
                        v50 = v50 + 1;
                    } while (v50 < v51);
                }
                if (__builtin_expect(!!(*(int32_u *)&local_18d0[32] >= 1), 1)) {
                    v62 = 0;
                    do {
                        v63 = (uint32_t)sub_14501c540(v23, local_1848, *(uint16_u *)(local_1918 + (v62 << 1) + 1232), 96, 0, 0);
                        if (v63 < 1) goto continue_b76;
                        v64 = 0;
                        do {
                            v65 = *(uint32_u *)*(uint64_u *)(v23->f0x18_64 + (uint64_t)(uint32_t)*(int16_u *)(local_1918 + (v64 << 1) + 208) * 56 + 8);
                            if (__builtin_expect(!!((uint8_t)sub_1413fd480(*(uint32_u *)&local_1918[60], *(uint64_u *)&local_1918[64], v65) == 0), 0)) {
                                sub_1413fd4c0(v25 + 240, v65);
                            }
                            v64 = v64 + 1;
                        } while ((uint32_t)v63 != v64);
                    continue_b76:
                        v62 = v62 + 1;
                    } while (v62 != *(uint64_u *)&local_18d0[16]);
                }
                v66 = (uint32_t)sub_1413fd530(local_1848, v23, *(uint16_u *)&local_18d0[40], 0, 96);
                if (v66 >= 1) {
                    v67 = (void *)(v25 + 208);
                    v68 = 0;
                    do {
                        v69 = *(uint32_u *)*(uint64_u *)(v23->f0x18_64 + (uint64_t)(uint32_t)*(int16_u *)(local_1918 + (v68 << 1) + 208) * 56 + 8);
                        if (__builtin_expect(!!((uint8_t)sub_1413fd480(*(uint32_u *)&local_1918[60], *(uint64_u *)&local_1918[64], v69) != 0), 0)) {
                            sub_1413fd4c0(v67, v69);
                        }
                        v68 = v68 + 1;
                    } while ((uint32_t)v66 != v68);
                }
                v70 = (void *)(v25 + 212);
                v71 = *(uint32_u *)v70;
                if (v71 != 0) {
                    v72 = 0;
                    v73 = v71;
                    do {
                        v74 = sub_1414e9570(v23->f0x14_32, v23->f0x18_64, *(uint32_u *)(*(uint64_u *)(v25 + 216) + (v72 << 2)));
                        v75 = (uint32_t)sub_14501c540(v23, local_1888, (uint16_t)v74, 0, 96, 0);
                        if (v75 < 1) goto continue_b91;
                        v76 = 0;
                        do {
                            v77 = *(uint32_u *)*(uint64_u *)(v23->f0x18_64 + (uint64_t)(uint32_t)*(int16_u *)(local_1918 + (v76 << 1) + 144) * 56 + 8);
                            if ((uint8_t)sub_1413fd480(*(uint32_u *)&local_1918[60], *(uint64_u *)&local_1918[64], v77) == 0) {
                                sub_1413fd4c0(v25 + 272, v77);
                            }
                            v76 = v76 + 1;
                        } while ((uint32_t)v75 != v76);
                        v73 = *(uint32_u *)v70;
                    continue_b91:
                        v72 = v72 + 1;
                    } while (v72 < v73);
                }
                *(uint32_u *)&local_1918[60] = 0;
                v78 = *(ptr_u *)&local_1918[64];
                if (((v78 == NULL) | ((void *)local_18d0 == v78)) == 0) {
                    sub_144d9c130(v78);
                }
                v21 = *(ptr_u *)&local_18d0[64];
            } else {
                v79 = (void *)(v25 + 148);
                v80 = *(uint32_u *)v79;
                v81 = (void *)(v25 + 144);
                if (v80 == *(uint32_u *)v81) {
                    v82 = v80 >> 1;
                    ((void (*)(FD_ANYARGS))sub_1413fd7f0)(v81, (v80 > 1 ? v82 : 1) + v80, (uint8_t)v82);
                    v83 = *(uint32_u *)v79;
                } else {
                    v83 = v80;
                }
                v84 = *(ptr_u *)(v25 + 152);
                *(uint32_u *)v79 = v83 + 1;
                *(uint32_u *)(v84 + ((uint64_t)(uint32_t)v83 << 2)) = v24;
                v85 = (void *)(v25 + 180);
                v86 = *(uint32_u *)v85;
                v87 = (void *)(v25 + 176);
                if (v86 == *(uint32_u *)v87) {
                    v88 = v86 >> 1;
                    ((void (*)(FD_ANYARGS))sub_1413fd7f0)(v87, (v86 > 1 ? v88 : 1) + v86, (uint8_t)v88);
                    v89 = *(uint32_u *)v85;
                } else {
                    v89 = v86;
                }
                v90 = *(ptr_u *)(v25 + 184);
                *(uint32_u *)v85 = v89 + 1;
                *(uint32_u *)(v90 + ((uint64_t)(uint32_t)v89 << 2)) = v24;
                v91 = (void *)(v25 + 212);
                v92 = *(uint32_u *)v91;
                v93 = (void *)(v25 + 208);
                if (v92 == *(uint32_u *)v93) {
                    v94 = v92 >> 1;
                    ((void (*)(FD_ANYARGS))sub_1413fd7f0)(v93, (v92 > 1 ? v94 : 1) + v92, (uint8_t)v94);
                    v95 = *(uint32_u *)v91;
                } else {
                    v95 = v92;
                }
                v96 = *(ptr_u *)(v25 + 216);
                *(uint32_u *)v91 = v95 + 1;
                *(uint32_u *)(v96 + ((uint64_t)(uint32_t)v95 << 2)) = v24;
            }
            v22 = v22 + 1;
        } while (v22 < v21->f0x8_16);
        v18 = *(uint64_u *)&local_18d0[56];
        v19 = a1->f0x48_16;
    continue_b96:
        v18 = v18 + 1;
    } while (v18 < v19);
    if (v19 == 0) {
        return;
    }
    *(ptr_u *)&local_18d0[40] = (void *)a1 + 3888;
    *(ptr_u *)&local_18d0[32] = (void *)a1 + 3904;
    v97 = 0;
    do {
        v98 = a1->f0x40_64 + v97 * 72 + 24;
        if (*(uint16_u *)v98 == 0) goto continue_b111;
        *(uint64_u *)&local_18d0[48] = v97;
        *(uint64_u *)&local_18d0[16] = v98;
        v99 = (uint32_t)(int8_t)v97;
        v100 = (uint32_t)(uint8_t)v97 << 16;
        v101 = 0;
        v102 = 0;
        do {
            v103 = a1->f0xf34_32;
            v104 = (struct s_1413fd480_1 *)a1->f0xf38_64;
            v105 = v100 + v101;
            if (__builtin_expect(!!((uint8_t)sub_1413fd480(v103, v104, v105) == 0), 0)) {
                *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + v99 * 72 + 16) + (uint64_t)(uint32_t)(v102 >> 16) * 336 + 310) = v103;
                if (v103 == a1->f0xf30_32) {
                    sub_1413fd710(*(uint64_u *)&local_18d0[40], (v103 < 2 ? 1 : v103 >> 1) + v103);
                    v106 = a1->f0xf34_32;
                    v104 = (struct s_1413fd480_1 *)a1->f0xf38_64;
                } else {
                    v106 = v103;
                }
                a1->f0xf34_32 = v106 + 1;
                *(uint32_u *)((void *)v104 + ((uint64_t)(uint32_t)v106 << 2)) = v105;
            }
            v107 = a1->f0xf44_32;
            v108 = (struct s_1413fd480_1 *)a1->f0xf48_64;
            if ((uint8_t)sub_1413fd480(v107, v108, v105) != 0) goto continue_b107;
            *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + v99 * 72 + 16) + (uint64_t)(uint32_t)(v102 >> 16) * 336 + 312) = v107;
            if (__builtin_expect(!!(v107 == a1->f0xf40_32), 0)) {
                sub_1413fd710(*(uint64_u *)&local_18d0[32], (v107 < 2 ? 1 : v107 >> 1) + v107);
                v109 = a1->f0xf44_32;
                v108 = (struct s_1413fd480_1 *)a1->f0xf48_64;
            } else {
                v109 = v107;
            }
            a1->f0xf44_32 = v109 + 1;
            *(uint32_u *)((void *)v108 + ((uint64_t)(uint32_t)v109 << 2)) = v105;
        continue_b107:
            v110 = (uint32_t)v101 + 1;
            v101 = v110;
            v102 = v102 + 65536;
        } while (v110 < *(uint16_u *)*(uint64_u *)&local_18d0[16]);
        v97 = *(uint64_u *)&local_18d0[48];
        v19 = a1->f0x48_16;
    continue_b111:
        v97 = v97 + 1;
    } while (v97 < v19);
    return;
}

int8_t sub_1413fd480(uint32_t a1, struct s_1413fd480_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1413fd480_1 *v2;

    v1 = (uint64_t)a1 << 2;
    v2 = (void *)a2 + v1;
    if (a1 == 0) {
        return a2 != v2;
    }
    do {
        if (a2->f0x0_16 == (uint16_t)a3 && a2->f0x2_8 == (uint8_t)(a3 >> 16)) {
            return a2 != v2;
        }
        a2 = (void *)a2 + 4;
        v1 = v1 - 4;
    } while (v1 != 0);
    a2 = v2;
    return a2 != v2;
}

void sub_1413fd4c0(struct s_1413fd4c0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1413fd480_1 *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    v2 = (struct s_1413fd480_1 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_1413fd480(v1, v2, a2) == 0), 0)) {
        if (v1 == a1->f0x0_32) {
            sub_1413fd7f0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v3 = a1->f0x4_32;
            v2 = (struct s_1413fd480_1 *)a1->f0x8_64;
        } else {
            v3 = v1;
        }
        a1->f0x4_32 = v3 + 1;
        *(uint32_u *)((void *)v2 + ((uint64_t)(uint32_t)v3 << 2)) = a2;
    }
    return;
}

int32_t sub_1413fd530(uint64_t a1, struct s_1413fd530_1 *a2, int16_t a3, uint8_t a4, uint8_t a5)
{
    int32_t v1, v12;
    int32_t v2, v5, v8, v9, v16, v17;
    uint64_t v3, v4, v13, v15;
    uint8_t v6, v11;
    uint16_t v7;
    struct s_14501c540_0 *v10;
    int16_t v14;
    uint8_t local_6e8[80];
    uint8_t local_698[82];
    uint8_t local_240[512];

    v1 = a2->f0x14_32;
    *(uint8_t *)&local_6e8[63] = a4;
    *(uint64_u *)&local_6e8[64] = a1;
    *(ptr_u *)&local_6e8[72] = a2;
    if (v1 >= 1) {
        memset(local_240, 0, (int64_t)v1);
    }
    *(uint64_u *)&local_698[68] = 0;
    *(uint32_u *)&local_698[64] = 512;
    *(uint16_u *)&local_698[80] = a3;
    *(uint32_u *)&local_698[76] = 1;
    *(uint8_t *)(local_6e8 + (uint32_t)a3 + 1192) = 1;
    v2 = 1;
    v3 = 1;
    v4 = 0;
    do {
        v5 = *(uint32_u *)&local_698[72];
        v6 = *(uint8_t *)&local_6e8[63];
        v7 = *(uint16_u *)(local_6e8 + ((uint64_t)v5 << 1) + 160);
        v8 = v5 + 1;
        v9 = v2 - 1;
        v10 = *(ptr_u *)&local_6e8[72];
        *(uint32_u *)&local_698[72] = v8 - (v8 < 512 ? (uint32_t)0 : 512);
        v11 = a5;
        *(uint32_u *)&local_698[68] = v9;
        v12 = (uint32_t)sub_14501c540(v10, local_698, v7, v6, v11, 0);
        if (v12 < 1) {
            v2 = v9;
        } else {
            v13 = 0;
            v2 = v9;
            do {
                v14 = *(uint16_u *)(local_6e8 + (v13 << 1) + 80);
                v15 = (uint64_t)local_6e8 + (uint32_t)v14 + 1192;
                if (*(uint8_t *)v15 == 0) {
                    if (v2 == 512) {
                        __trap("bp");
                    }
                    *(uint8_t *)v15 = 1;
                    *(uint16_u *)(local_6e8 + ((uint64_t)(uint32_t)v3 << 1) + 160) = v14;
                    v16 = v2 + 1;
                    v17 = v3 + -((uint32_t)(v3 + 1) < 512 ? (uint32_t)0 : 512) + 1;
                    *(uint32_u *)&local_698[76] = v17;
                    *(uint32_u *)&local_698[68] = v16;
                    v2 = v16;
                    v3 = v17;
                }
                v13 = v13 + 1;
            } while ((uint32_t)v12 != v13);
        }
        if (v4 == 512) break;
        *(uint16_u *)(*(uint64_u *)&local_6e8[64] + (v4 << 1)) = v7;
        v4 = v4 + 1;
    } while (v2 != 0);
    return v4;
}

void sub_1413fd710(struct s_1413fd710_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(2, (uint64_t)a2 << 2);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 2);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

uint64_t sub_1413fd770(void *a1, void *a2, int32_t a3, struct s_1413fd770_3 *a4)
{
    uint64_t v1, v5;
    int64_t v2, v6;
    void *v3;
    int32_t v4;

    if (__builtin_expect(!!(a3 >= 1), 1)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = a2 + (v1 << 1);
            v4 = *(uint32_u *)(a4->f0x18_64 + (uint64_t)(uint32_t)*(int16_u *)v3 * 56 + 4);
            if (v4 < 1) goto continue_b7;
            if ((int32_t)v2 > 511) goto continue_b7;
            v5 = 1;
            v6 = (int32_t)v2;
            for (;;) {
                v2 = v6 + 1;
                *(uint32_u *)(a1 + (v6 << 2)) = *(uint32_u *)(*(uint64_u *)(a4->f0x18_64 + (uint64_t)(uint32_t)*(int16_u *)v3 * 56 + 8) + (v5 << 2) - 4);
                if (v5 >= (uint64_t)v4) break;
                if (v6 < 511) {
                    v5 = v5 + 1;
                    v6 = v2;
                } else {
                    break;
                }
            }
        continue_b7:
            v1 = v1 + 1;
            if (v1 == (uint32_t)a3) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_1413fd7f0(struct s_1413fd7f0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (__builtin_expect(!!(a2 < 5), 0)) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(2, (uint64_t)a2 << 2);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 2);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

int32_t sub_1413fd860(uint64_t a1, struct s_1413fd860_1 *a2, uint8_t a3)
{
    int32_t v1, v3, v21;
    bool v2;
    void *v4, *v7, *v15;
    int64_t v5;
    uint64_t v6, v8, v9, v10, v12, v16, v22, v24;
    int32_t v11, v13, v14, v17, v19, v20, v26, v27;
    uint16_t v18;
    uint16_t v23;
    uint8_t v25;
    uint8_t local_6d8[56];
    uint8_t local_698[80];
    uint8_t local_240[512];

    v1 = a2->f0x14_32;
    v2 = v1 < 1;
    if (!v2) {
        memset(local_240, 0, (int64_t)v1);
    }
    v3 = a2->f0x4_32;
    if (v3 >= 1) {
        v4 = (void *)a2->f0x8_64;
        v5 = 0;
        v6 = v3;
        do {
            v7 = v4 + (uint64_t)(uint32_t)(v5 >> 48) * 6;
            if ((*(uint8_t *)(v7 + 4) & a3) != 0) {
                v8 = (uint64_t)local_6d8 + (uint32_t)*(int16_u *)v7 + 1176;
                *(uint8_t *)v8 = *(uint8_t *)v8 + 1;
            }
            if (__builtin_expect(!!((*(uint8_t *)(v7 + 5) & a3) != 0), 0)) {
                v9 = (uint64_t)local_6d8 + (uint32_t)*(int16_u *)(v7 + 2) + 1176;
                *(uint8_t *)v9 = *(uint8_t *)v9 + 1;
            }
            v5 = v5 + 281474976710656;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    *(uint32_u *)&local_698[76] = 0;
    *(uint64_u *)&local_698[68] = 0;
    *(uint32_u *)&local_698[64] = 512;
    if (v2) {
        return 0;
    }
    *(uint64_u *)&local_6d8[48] = a1;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    do {
        if (*(uint8_t *)(local_6d8 + v10 + 1176) != 0) goto continue_b14;
        if (v11 == 512) {
            __trap("bp");
        }
        *(uint16_u *)(local_6d8 + ((uint64_t)(uint32_t)v12 << 1) + 144) = v10;
        v13 = v11 + 1;
        v14 = v12 + -((uint32_t)(v12 + 1) < 512 ? (uint32_t)0 : 512) + 1;
        *(uint32_u *)&local_698[76] = v14;
        *(uint32_u *)&local_698[68] = v13;
        v11 = v13;
        v12 = v14;
    continue_b14:
        v10 = v10 + 1;
    } while ((uint64_t)v1 != v10);
    v15 = *(ptr_u *)&local_6d8[48];
    if (v11 == 0) {
        return 0;
    }
    v16 = 0;
    for (;;) {
        v17 = *(uint32_u *)&local_698[72];
        v18 = *(uint16_u *)(local_6d8 + ((uint64_t)v17 << 1) + 144);
        v19 = v17 + 1;
        v20 = v11 - 1;
        *(uint32_u *)&local_698[72] = v19 - (v19 < 512 ? (uint32_t)0 : 512);
        *(uint32_u *)&local_698[68] = v20;
        if (v16 == 512) break;
        *(uint16_u *)(v15 + (v16 << 1)) = v18;
        v21 = (uint32_t)sub_14501c540(a2, local_698, v18, 0, a3, 0);
        if (v21 < 1) {
            v11 = v20;
            goto continue_b24;
        }
        v22 = 0;
        v11 = v20;
        do {
            v23 = *(uint16_u *)(local_6d8 + (v22 << 1) + 64);
            v24 = (uint64_t)local_6d8 + (uint32_t)v23 + 1176;
            v25 = *(uint8_t *)v24;
            *(uint8_t *)v24 = v25 - 1;
            if (v25 != 1) goto continue_b23;
            if (__builtin_expect(!!(v11 == 512), 1)) {
                __trap("bp");
            }
            *(uint16_u *)(local_6d8 + ((uint64_t)(uint32_t)v12 << 1) + 144) = v23;
            v26 = v11 + 1;
            v27 = v12 + -((uint32_t)(v12 + 1) < 512 ? (uint32_t)0 : 512) + 1;
            *(uint32_u *)&local_698[76] = v27;
            *(uint32_u *)&local_698[68] = v26;
            v11 = v26;
            v12 = v27;
        continue_b23:
            v22 = v22 + 1;
        } while ((uint32_t)v21 != v22);
        v15 = *(ptr_u *)&local_6d8[48];
    continue_b24:
        v16 = v16 + 1;
        if (v11 == 0) {
            return v16;
        }
    }
    return 512;
}

void sub_1413fdb10(struct class_1465a8b10 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v4, v7, v8, v9, v21, v22;
    void *v5, *v6, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;

    v1 = a1->f0x48_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x40_64 + v2 * 72;
            v5 = (void *)(v4 + 24);
            if (*(uint16_u *)v5 == 0) goto continue_b10;
            v6 = (void *)(v4 + 16);
            v7 = 160;
            v8 = 0;
            do {
                v9 = *(uint64_u *)v6 + v7;
                *(uint32_u *)(v9 - 12) = 0;
                v10 = (void *)(v9 - 8);
                v11 = *(ptr_u *)v10;
                if (v9 != (uint64_t)v11 && v11 != NULL) {
                    sub_144d9c130(v11);
                }
                v12 = (void *)(v9 + 32);
                *(uint64_u *)v10 = v9;
                *(uint32_u *)(v9 - 16) = 4;
                *(uint32_u *)(v9 + 20) = 0;
                v13 = (void *)(v9 + 24);
                v14 = *(ptr_u *)v13;
                if (__builtin_expect(!!(v12 != v14 && v14 != NULL), 1)) {
                    sub_144d9c130(v14);
                }
                v15 = (void *)(v9 + 96);
                *(ptr_u *)v13 = v12;
                *(uint32_u *)(v9 + 16) = 4;
                *(uint32_u *)(v9 + 150) = 0xffffffff;
                *(uint32_u *)(v9 + 84) = 0;
                v16 = (void *)(v9 + 88);
                v17 = *(ptr_u *)v16;
                if (__builtin_expect(!!(v15 != v17 && v17 != NULL), 1)) {
                    sub_144d9c130(v17);
                }
                v18 = (void *)(v9 + 128);
                *(ptr_u *)v16 = v15;
                *(uint32_u *)(v9 + 80) = 4;
                *(uint32_u *)(v9 + 116) = 0;
                v19 = (void *)(v9 + 120);
                v20 = *(ptr_u *)v19;
                if (__builtin_expect(!!(v18 != v20 && v20 != NULL), 1)) {
                    sub_144d9c130(v20);
                }
                *(ptr_u *)v19 = v18;
                *(uint32_u *)(v9 + 112) = 4;
                v8 = v8 + 1;
                v7 = v7 + 336;
            } while (v8 < *(uint16_u *)v5);
            v3 = a1->f0x48_16;
        continue_b10:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0xf34_32 = 0;
    v21 = a1->f0xf38_64;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        sub_144d9c130(v21);
    }
    a1->f0xf38_64 = 0;
    a1->f0xf30_32 = 0;
    a1->f0xf44_32 = 0;
    v22 = a1->f0xf48_64;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        sub_144d9c130(v22);
    }
    a1->f0xf48_64 = 0;
    a1->f0xf40_32 = 0;
    return;
}
