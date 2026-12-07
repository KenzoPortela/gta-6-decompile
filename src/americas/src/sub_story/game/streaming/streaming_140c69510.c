#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/scene/scene_1404ab570.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/network/network_1420a3260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b630.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"
#include "americas/src/sub_story/game/network/network_145f03940.h"

int8_t sub_140c69510(uint64_t a1, struct s_1402b5780_2 *a2)
{
    struct s_140c69510_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14ab56e30;
    v2 = *(ptr_u *)&g_1499aad40;
    sub_140c69730(v1, *(uint32_u *)&g_14abbef48);
    if (*(uint8_t *)(v2 + 1785) == 0 && (*(uint8_t *)(v2 + 112) & 2) == 0) {
        sub_140c69580(v1);
        if (v1->f0xfb4_8 == 0) {
            sub_140c5f480(v1);
        }
    }
    sub_140c69590(v1, a2, 0);
    return 1;
}

void sub_140c69580(struct class_1465a8b10 *a1)
{
    sub_140c69890(a1); return;
}

void sub_140c69590(struct class_1465a8b10 *a1, struct s_1402b5780_2 *a2, uint8_t a3)
{
    uint32_t v1, v2, v7, v12, v13, v18, v19;
    void *v3;
    uint64_t v4, v5, v9, v11, v15, v17;
    uint16_t v6, v10, v16;
    struct class_1461867f0 *v8;
    struct class_14655cec0 *v14;

    if (a3 == 0) {
        a1->f0x1568_8 = 0;
        v1 = a1->f0xa4_32;
        if (v1 == 0) {
            v2 = 2;
        } else {
            v3 = (void *)a1->f0xa8_64;
            v4 = a1->f0xd8_64;
            v5 = 0;
            v2 = 2;
            do {
                v6 = *(uint16_u *)(v3 + (v5 << 1));
                v5 = v5 + 1;
                v2 = v2 + (*(uint8_t *)(v4 + (((uint32_t)v6 << 7) + ((uint64_t)v6 << 3)) + 122) != 2);
            } while (v1 != v5);
        }
        a1->f0x1560_32 = v2;
        v7 = v1;
    } else {
        v7 = a1->f0xa4_32;
    }
    if (v7 != 0) {
        if (a3 != 2) {
            v8 = *(ptr_u *)&g_1499aad40;
            v9 = 0;
            do {
                v10 = *(uint16_u *)(a1->f0xa8_64 + (v9 << 1));
                v11 = a1->f0xd8_64 + (((uint32_t)v10 << 7) + ((uint64_t)v10 << 3));
                if (*(uint8_t *)(v11 + 122) != a3) goto continue_b14;
                v12 = *(int16_u *)(v11 + 120);
                if ((uint8_t)sub_144f4b630(v8, v12) == 0) {
                    v13 = atomic_add32((uint64_t)&a1->f0x1560_32, 0xffffffff);
                } else {
                    sub_1402b5780(v8, v12, a2);
                }
            continue_b14:
                v9 = v9 + 1;
            } while (v9 < a1->f0xa4_32);
        } else {
            v14 = *(ptr_u *)&g_14a02dfb8;
            v15 = 0;
            do {
                v16 = *(uint16_u *)(a1->f0xa8_64 + (v15 << 1));
                v17 = a1->f0xd8_64 + (((uint32_t)v16 << 7) + ((uint64_t)v16 << 3));
                if (*(uint8_t *)(v17 + 122) != 2) goto continue_b8;
                v18 = *(int16_u *)(v17 + 120);
                if ((uint8_t)sub_144f4b630(v14, v18) != 0) {
                    sub_1402b5780(v14, v18, a2);
                }
            continue_b8:
                v15 = v15 + 1;
            } while (v15 < a1->f0xa4_32);
        }
    }
    if (a3 != 2) {
        v19 = atomic_add32((uint64_t)&a1->f0x1560_32, 0xffffffff);
        if (v19 == 1) {
            sub_140539ac0(a1, a2); return;
        }
    }
    return;
}

void sub_140c69730(struct class_1465a8b10 *a1, uint64_t a2)
{
    uint64_t v1, v3, v6, v10;
    uint16_t v2;
    uint32_t v4, v5, v7, v8, v9;
    void *v11;

    if (a1->f0xa4_32 == 0) {
        a1->f0xa4_32 = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint16_u *)(a1->f0xa8_64 + (v1 << 1));
        v3 = a1->f0xd8_64 + (((uint32_t)v2 << 7) + ((uint64_t)v2 << 3));
        if (*(uint8_t *)(v3 + 109) != 0) {
            v4 = a1->f0x88_32;
            v5 = a1->f0x8c_32;
            if (v5 == v4) {
                sub_145f03940((void *)a1 + 136, (v5 > 1 ? v5 >> 1 : 1) + v5);
                v6 = a1->f0x88_32;
                a2 = (uint32_t)a2;
            } else {
                v6 = v4;
            }
            v7 = v6 + a1->f0x90_32 - 1;
            v8 = v7 - (v7 < (uint32_t)v6 ? 0 : (uint32_t)v6);
            a1->f0x90_32 = v8;
            *(uint16_u *)(a1->f0x98_64 + ((uint64_t)v8 << 1)) = v2;
            a1->f0x8c_32 = a1->f0x8c_32 + 1;
        } else {
            *(uint32_u *)(v3 + 112) = a2;
            v9 = a1->f0xb4_32;
            if (v9 == a1->f0xb0_32) {
                sub_1452febe0((void *)a1 + 176, (v9 > 1 ? v9 >> 1 : 1) + v9);
                v10 = a1->f0xb4_32;
                a2 = (uint32_t)a2;
            } else {
                v10 = v9;
            }
            v11 = (void *)a1->f0xb8_64;
            a1->f0xb4_32 = v10 + 1;
            *(uint16_u *)(v11 + ((uint64_t)(uint32_t)v10 << 1)) = v2;
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0xa4_32);
    a1->f0xa4_32 = 0;
    return;
}

void sub_140c69890(struct class_1465a8b10 *a1)
{
    uint32_t v1, v8, v13, v16, v19, v21, v22, v23, v28, v29, v30, v34, v35, v36, v37, v41, v42, v43, v44,
        v45, v47, v48, v49, v51, v52, v54, v55, v56, v57, v59, v60, v66, v73, v80, v81, v85, v86, v88,
        v89, v90, v91, v94, v95;
    int32_t v2, v67, v68, v69, v70, v71, v72, v75, v76, v77, v78, v79;
    void *v3, *v4, *v7, *v18, *v31, *v33, *v38, *v39, *v50, *v58, *v61, *v82, *v83, *v84, *v87, *v93;
    uint64_t v5, v6, v12, v14, v15, v20, v24, v25, v27, v32, v40, v46, v53, v63, v64, v65, v74, v92, v96;
    uint8_t v9;
    int64_t v10, v17;
    uint16_t v11, v26, v62;
    uint8_t local_88[72];

    v1 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_144dacd70() != 0) {
        v2 = a1->f0xd4_32;
        if (v2 >= 1) {
            v3 = (void *)a1->f0x40_64;
            v4 = (void *)a1->f0xd8_64;
            v5 = ((int64_t)v2 << 7) + ((int64_t)v2 << 3);
            v6 = 0;
            do {
                v7 = v4 + v6;
                v8 = *(uint32_u *)(v7 + 104);
                v9 = *(uint8_t *)(*(uint64_u *)(v3 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v8 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v8 * 336 + 320);
                if (v9 == 2) {
                    *(uint32_u *)(v7 + 112) = 0;
                } else if (v9 == 1) {
                    *(uint8_t *)(v7 + 109) = 1;
                }
                v6 = v6 + 136;
            } while (v5 != v6);
        }
    }
    if ((int32_t)a1->f0xc4_32 >= 1) {
        v10 = 0;
        do {
            v11 = *(uint16_u *)((void *)a1 + (v10 << 1) + 200);
            v12 = a1->f0xd8_64 + (((uint32_t)v11 << 7) + ((uint64_t)v11 << 3));
            v13 = *(uint32_u *)(v12 + 104);
            v14 = (uint32_t)(int8_t)(uint8_t)(v13 >> 16);
            v15 = *(uint64_u *)(a1->f0x40_64 + v14 * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v13 * 336;
            v16 = *(uint32_u *)(v15 + 304);
            if (a1->f0xf6c_32 <= v16) {
                v17 = ((v14 * 9) & 0xffffffffffff0000) | 0xffff;
            } else {
                v17 = *(uint16_u *)(a1->f0xf70_64 + ((uint64_t)v16 << 1));
            }
            v18 = (void *)(v12 + 128);
            v19 = *(uint32_u *)v18;
            v20 = sub_1420a3260(a1->f0x68_64, a1->f0xf98_64, v17, 0);
            if (v19 > 1999 || (int32_t)v20 >= *(uint16_u *)(v15 + 318)) {
                *(uint32_u *)v18 = 0;
            } else {
                *(uint32_u *)v18 = *(uint32_u *)v18 + *(uint32_u *)&g_14abbef50;
                if (v19 <= 499) {
                    *(uint8_t *)(v12 + 109) = 1;
                }
            }
            v10 = v10 + 1;
        } while (v10 < (int32_t)a1->f0xc4_32);
    }
    v21 = a1->f0xb4_32;
    if (v21 != 0) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = v22;
            v25 = v24 << 1;
            v26 = *(uint16_u *)(a1->f0xb8_64 + v25);
            v27 = a1->f0xd8_64 + (((uint32_t)v26 << 7) + ((uint64_t)v26 << 3));
            v28 = *(uint32_u *)(v27 + 112);
            if (v28 != 0) {
                if (v1 - v28 < *(uint32_u *)(v27 + 116) && *(uint8_t *)(v27 + 109) != 1) goto continue_b32;
            }
            v29 = a1->f0x88_32;
            v30 = a1->f0x8c_32;
            if (*(uint8_t *)(v27 + 109) != 1) {
                if (v30 == v29) {
                    v31 = (void *)a1->f0x98_64;
                    v32 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                    *(uint64_u *)&local_88[64] = v32;
                    v33 = (void *)sub_144d9c140(2, v32 << 1);
                    v34 = a1->f0x8c_32;
                    if (v34 != 0) {
                        v35 = a1->f0x90_32;
                        v36 = a1->f0x88_32;
                        *(ptr_u *)&local_88[56] = v31;
                        v37 = v34 + v35;
                        v38 = v31 + ((uint64_t)v35 << 1);
                        if (v37 > v36) {
                            memcpy(v33, v38, (v36 - (uint64_t)v35) << 1);
                            v39 = v33 + ((uint64_t)(a1->f0x88_32 - a1->f0x90_32) << 1);
                            v38 = *(ptr_u *)&local_88[56];
                            v40 = (uint64_t)a1->f0x94_32 << 1;
                        } else {
                            v39 = v33;
                            v40 = (v37 - (uint64_t)v35) << 1;
                        }
                        memcpy(v39, v38, v40);
                        a1->f0x90_32 = 0;
                        v31 = *(ptr_u *)&local_88[56];
                        v41 = a1->f0x8c_32;
                        v42 = *(uint64_u *)&local_88[64];
                        a1->f0x94_32 = v41 - (v41 < v42 ? 0 : v42);
                    }
                    if (v31 != NULL) {
                        sub_144d9c130(v31);
                    }
                    v43 = *(uint64_u *)&local_88[64];
                    a1->f0x98_64 = (uint64_t)v33;
                    a1->f0x88_32 = v43;
                } else {
                    v33 = (void *)a1->f0x98_64;
                }
                *(uint16_u *)(v33 + ((uint64_t)a1->f0x94_32 << 1)) = v26;
                v44 = a1->f0x94_32;
                v45 = a1->f0x88_32;
                a1->f0x94_32 = v44 + (uint64_t)-(v44 + 1 < v45 ? 0 : v45) + 1;
            } else {
                if (v30 == v29) {
                    sub_145f03940((void *)a1 + 136, (v30 < 2 ? 1 : v30 >> 1) + v30);
                    v46 = a1->f0x88_32;
                } else {
                    v46 = v29;
                }
                v47 = v46 + a1->f0x90_32 - 1;
                v48 = v47 - (v47 < (uint32_t)v46 ? 0 : (uint32_t)v46);
                a1->f0x90_32 = v48;
                *(uint16_u *)(a1->f0x98_64 + ((uint64_t)v48 << 1)) = v26;
            }
            a1->f0x8c_32 = a1->f0x8c_32 + 1;
            v49 = a1->f0xb4_32 - 1;
            if (v49 != v22) {
                v50 = (void *)a1->f0xb8_64;
                *(uint16_u *)(v50 + v25) = *(uint16_u *)(v50 + ((uint64_t)v49 << 1));
                v24 = a1->f0xb4_32 - 1;
            }
            a1->f0xb4_32 = v24;
            v22 = v22 - 1;
            v23 = v24;
        continue_b32:
            v51 = v22 + 1;
            v22 = v51;
        } while (v22 < v23);
    }
    *(uint128_t *)&local_88[32] = 0;
    v52 = a1->f0x8c_32;
    if (v52 == 0) {
        return;
    }
    v53 = 0;
    v54 = 0;
    v55 = v52;
    do {
        v56 = a1->f0x90_32;
        v57 = a1->f0x88_32;
        v58 = (void *)a1->f0x98_64;
        v59 = v56 + v53;
        v60 = v59 - (v59 < v57 ? 0 : v57);
        v61 = v58 + ((uint64_t)v60 << 1);
        v62 = *(uint16_u *)v61;
        v63 = a1->f0xd8_64 + (((uint32_t)v62 << 7) + ((uint64_t)v62 << 3));
        v64 = *(uint8_t *)(v63 + 126);
        if (*(uint8_t *)(v63 + 109) != 1) {
            v65 = (uint64_t)local_88 + (v64 << 2) + 32;
            v66 = *(uint32_u *)v65;
            *(uint32_u *)v65 = *(uint8_t *)(v63 + 123) + v66;
            v67 = *(uint32_u *)&local_88[36];
            v68 = *(uint32_u *)&local_88[40];
            v69 = v67 > v68 ? v67 : v68;
            v70 = *(uint32_u *)&local_88[44];
            v71 = v69 <= v70 ? v70 : v69;
            v72 = (~(v71 >> 31) & v71) + *(uint32_u *)&local_88[32];
            if (v54 != 0 && v72 >= 7 && (uint32_t)v72 != v54) {
                *(uint32_u *)v65 = v66;
                v53 = (uint32_t)v53 + 1;
                continue;
            }
            v73 = v72;
        } else {
            v74 = (uint64_t)local_88 + (v64 << 2) + 32;
            *(uint32_u *)v74 = *(uint32_u *)v74 + *(uint8_t *)(v63 + 123);
            v75 = *(uint32_u *)&local_88[36];
            v76 = *(uint32_u *)&local_88[40];
            v77 = v75 > v76 ? v75 : v76;
            v78 = *(uint32_u *)&local_88[44];
            v79 = v77 <= v78 ? v78 : v77;
            v73 = (~(v79 >> 31) & v79) + *(uint32_u *)&local_88[32];
        }
        if (v56 != v60) {
            v80 = a1->f0x94_32;
            v81 = v80 == v60 ? 0 : v55 - (uint32_t)v53;
            if (v80 < v60) {
                v82 = v61 + 2;
                memmove(v61, v82, v58 + ((uint64_t)v57 << 1) - (uint64_t)v82);
                v83 = (void *)a1->f0x98_64;
                v84 = v83 + ((uint64_t)a1->f0x88_32 << 1);
                v85 = (uint32_t)(((uint64_t)v84 - (uint64_t)v61) >> 1);
                if (v81 == v85) goto L_b56;
                *(uint16_u *)(v84 - 2) = *(uint16_u *)v83;
                v86 = v81 + ~v85;
                v58 = (void *)a1->f0x98_64;
                v61 = v83;
            } else {
                v86 = v81;
            }
            if (v86 != 0) {
                v87 = v61 + 2;
                memmove(v61, v87, v58 + ((uint64_t)a1->f0x94_32 << 1) - (uint64_t)v87);
            }
        L_b56:
            v88 = a1->f0x88_32;
            v55 = a1->f0x8c_32;
            v89 = v88 + (uint64_t)a1->f0x94_32 - 1;
            a1->f0x94_32 = v89 - (v89 < v88 ? 0 : v88);
        } else {
            v90 = v56 + 1;
            a1->f0x90_32 = v90 - (v90 < v57 ? 0 : v57);
        }
        a1->f0x8c_32 = v55 - 1;
        v91 = a1->f0xa4_32;
        if (v91 != a1->f0xa0_32) {
            v92 = v91;
            v93 = (void *)a1->f0xa8_64;
        } else {
            v94 = (v91 < 2 ? 1 : v91 >> 1) + v91;
            v93 = (void *)sub_144d9c140(2, (uint64_t)v94 << 1);
            v95 = a1->f0xa4_32;
            if (v95 != 0) {
                memcpy(v93, a1->f0xa8_64, (uint64_t)v95 << 1);
            }
            v96 = a1->f0xa8_64;
            if (v96 != 0) {
                sub_144d9c130(v96);
            }
            a1->f0xa8_64 = (uint64_t)v93;
            a1->f0xa0_32 = v94;
            v92 = a1->f0xa4_32;
        }
        a1->f0xa4_32 = v92 + 1;
        *(uint16_u *)(v93 + ((uint64_t)(uint32_t)v92 << 1)) = v62;
        v55 = a1->f0x8c_32;
        v54 = v73;
    } while ((uint32_t)v53 < v55);
    return;
}
