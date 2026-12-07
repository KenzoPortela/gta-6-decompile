#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1910.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_1419963a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"

void sub_1445d1910(struct s_1445d1910_0 *a1, void *a2, struct s_14503e5b0_0 *a3)
{
    void *v1, *v4, *v12, *v15, *v18, *v19, *v23, *v24, *v25, *v27, *v30, *v31, *v32, *v36, *v37, *v41,
        *v42;
    struct class_14663bde0 *v2;
    uint64_t v3, v5, v7, v8, v10, v11, v14, v21, v22, v28, v29, v34, v39;
    struct s_1445d1910_32 *v6;
    int64_t v9, v16, v17, v26;
    struct s_1445d1910_33 *v13;
    struct s_14503e5c0_0 *v20;
    struct s_14503e5b0_0 *v33;
    struct s_14503e5c0_0 *v35;
    struct s_14503e5b0_0 *v38;
    struct s_14503e5b0_0 *v40;
    uint32_t v43;
    struct class_14663bde0 *v44;
    uint8_t local_68[32];
    uint32_t local_44;

    v1 = (void *)a1->f0x110_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_14abcc310;
        local_44 = 2;
        v1 = (void *)v2->vt->vf14__purecall(v2, a1, 8, &local_44);
        if (v1 != NULL) {
            *(uint64_u *)v1 = 0;
        }
        a1->f0x110_64 = (uint64_t)v1;
    }
    if (a3 != NULL) {
        sub_14503e5b0(a3);
    }
    sub_140d074e0(local_68, a2);
    v3 = *(uint64_u *)local_68 & 0xfffffffffffffffc;
    v4 = (void *)(v3 + 12);
    v5 = sub_1454c8ab0(v4, *(uint64_u *)v3 & 0x7fffffffffffffff);
    v6 = *(ptr_u *)v1;
    if (v6 == NULL) {
        v7 = 8;
        sub_1445d1c70(v1, v1, v7);
        v6 = *(ptr_u *)v1;
        v8 = v6->f0x8_64;
        v9 = v5 & v8;
        v10 = v6->f0x0_64;
        v11 = *(uint64_u *)((void *)v6 + (v9 << 5) + 16);
    } else {
        v8 = v6->f0x8_64;
        *(ptr_u *)&local_68[8] = a3;
        *(uint64_u *)&local_68[16] = v5;
        v9 = v8 & v5;
        v12 = (void *)v6 + (v9 << 5);
        v13 = v12 + 16;
        v14 = v13->f0x0_64;
        *(uint64_u *)&local_68[24] = v14;
        if (v14 != -2) {
            if (*(uint64_u *)(v12 + 24) == (uint64_t)v9) {
                v15 = (void *)v6 + 16;
                v16 = v9;
                v17 = v9;
                for (;;) {
                    if (v16 == v9) {
                        if ((uint32_t)strcmp((v13->f0x10_64 & 0xfffffffffffffffc) + 12, v4) == 0) {
                            if (v17 < 0) break;
                            v18 = v15 + (v17 << 5);
                            sub_140eaf680(v18 + 16, local_68);
                            a3 = *(ptr_u *)&local_68[8];
                            if (a3 != NULL) {
                                sub_14503e5b0(a3);
                            }
                            v19 = v18 + 24;
                            v20 = *(ptr_u *)v19;
                            if (v20 != NULL) {
                                sub_14503e5c0(v20);
                            }
                            *(ptr_u *)v19 = a3;
                            goto L_b51;
                        }
                    }
                    v17 = v13->f0x0_64;
                    if (v17 == -1) break;
                    v13 = v15 + (v17 << 5);
                    v16 = *(uint64_u *)((void *)v13 + 8);
                }
            }
        }
        v10 = v6->f0x0_64;
        if (v10 * 5 <= (v8 << 2) + 4) {
            v11 = *(uint64_u *)&local_68[24];
            a3 = *(ptr_u *)&local_68[8];
        } else {
            v21 = (v8 + 1) << 1;
            v22 = *(uint64_u *)&local_68[16];
            a3 = *(ptr_u *)&local_68[8];
            sub_1445d1c70(v1, v1, v21);
            v6 = *(ptr_u *)v1;
            v8 = v6->f0x8_64;
            v9 = v22 & v8;
            v10 = v6->f0x0_64;
            v11 = *(uint64_u *)((void *)v6 + (v9 << 5) + 16);
        }
    }
    v6->f0x0_64 = v10 + 1;
    v23 = (void *)v6 + (v9 << 5);
    v24 = v23 + 16;
    if (v11 != -2) {
        v25 = (void *)v6 + 16;
        v26 = v9;
        do {
            v26 = (v26 + 1) & v8;
            v27 = v25 + (v26 << 5);
        } while (*(uint64_u *)v27 != -2);
        v28 = *(uint64_u *)(v23 + 24);
        if (v28 != (uint64_t)v9) {
            v29 = v28;
            do {
                v30 = v25 + (v29 << 5);
                v29 = *(uint64_u *)v30;
            } while (v29 != (uint64_t)v9);
            v31 = v23 + 32;
            *(uint64_u *)v27 = v11;
            *(uint64_u *)(v27 + 8) = v28;
            sub_141996a30(v27 + 16, v31);
            v32 = v23 + 40;
            v33 = *(ptr_u *)v32;
            if (v33 == NULL) {
                v34 = 0;
            } else {
                sub_14503e5b0(v33);
                v34 = *(uint64_u *)v32;
            }
            *(uint64_u *)(v27 + 24) = v34;
            *(uint64_u *)v30 = v26;
            sub_140eaf680(v31, local_68);
            if (a3 != NULL) {
                sub_14503e5b0(a3);
            }
            v35 = *(ptr_u *)v32;
            v26 = 0xffffffffffffffff;
        } else {
            v36 = v23 + 32;
            *(uint64_u *)v27 = v11;
            *(uint64_u *)(v27 + 8) = v9;
            sub_141996a30(v27 + 16, v36);
            v37 = v23 + 40;
            v38 = *(ptr_u *)v37;
            if (v38 == NULL) {
                v39 = 0;
            } else {
                sub_14503e5b0(v38);
                v39 = *(uint64_u *)v37;
            }
            *(uint64_u *)(v27 + 24) = v39;
            sub_140eaf680(v36, local_68);
            if (a3 != NULL) {
                sub_14503e5b0(a3);
            }
            v35 = *(ptr_u *)v37;
        }
        if (v35 != NULL) {
            sub_14503e5c0(v35);
        }
        *(ptr_u *)(v23 + 40) = a3;
        *(uint64_u *)v24 = v26;
        *(uint64_u *)(v23 + 24) = v9;
    } else {
        *(uint64_u *)v24 = 0xffffffffffffffff;
        *(uint64_u *)(v23 + 24) = 0;
        sub_141996a30(v23 + 32, local_68);
        if (a3 == NULL) {
            v40 = NULL;
        } else {
            sub_14503e5b0(a3);
            v40 = a3;
        }
        *(ptr_u *)(v23 + 40) = v40;
        *(uint64_u *)(v23 + 24) = v9;
    }
L_b51:
    v41 = (void *)(*(uint64_u *)local_68 & 0xfffffffffffffffc);
    v42 = v41 + 8;
    v43 = atomic_add32((uint64_t)v42, 0xffffffff);
    if (v43 == 1) {
        v44 = *(ptr_u *)&g_14abcc310;
        v44->vt->vf12__purecall(v44, v41);
    }
    if (a3 != NULL) {
        sub_14503e5c0(a3);
    }
    return;
}

void sub_1445d1c70(void *a1, void *a2, void *a3)
{
    struct s_1445d1c70_32 *v1, *v23, *v38;
    uint64_t v2, v3, v4, v5, v12, v13, v15, v16, v17, v18, v19, v20, v22, v24, v32, v39, v40, v42, v45,
        v46, v47, v48, v49, v50, v51, v52, v55, v57, v59, v60, v65, v74, v79;
    struct s_14503e5c0_0 *v6;
    void *v7, *v8, *v30, *v43, *v44, *v53, *v54, *v56, *v58, *v61, *v62, *v63, *v68, *v71, *v72, *v77,
        *v81, *v82;
    uint32_t v9, v83;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v11;
    uint8_t v14, v41;
    struct class_14663bde0 *v21;
    uint128_t v25, v27, v29, v31, v33, v36;
    v256_t v26, v28, v34, v35, v37;
    struct s_14503e5b0_0 *v64;
    struct s_140eaf680_0 *v66;
    struct s_140eaf680_1 *v67;
    struct s_14503e5b0_0 *v69;
    struct s_14503e5c0_0 *v70;
    struct s_14503e5b0_0 *v73;
    struct s_140eaf680_1 *v75;
    struct s_14503e5b0_0 *v76;
    struct s_14503e5b0_0 *v78;
    struct s_14503e5c0_0 *v80;
    struct class_14663bde0 *v84;
    struct class_14663bde0 *v85;
    uint64_t local_b8;
    uint8_t local_b0[48];
    uint32_t local_7c;

    *(ptr_u *)&local_b0[24] = a2;
    if (a3 == NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = 16;
        v4 = 0;
        do {
            v5 = *(uint64_u *)a1 + v3;
            if (*(uint64_u *)v5 == -2) goto continue_b14;
            v6 = *(ptr_u *)(v5 + 24);
            if (v6 != NULL) {
                sub_14503e5c0(v6);
            }
            v7 = (void *)(*(uint64_u *)(v5 + 16) & 0xfffffffffffffffc);
            v8 = v7 + 8;
            v9 = atomic_add32((uint64_t)v8, 0xffffffff);
            if (v9 == 1) {
                v10 = *(ptr_u *)&g_14abcc310;
                v10->vt->vf12__purecall(v10, v7);
            }
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        continue_b14:
            v4 = v4 + 1;
            v3 = v3 + 32;
        } while (v4 <= v2);
        v11 = *(ptr_u *)&g_14abcc310;
        v11->vt->vf12__purecall(v11, *(uint64_u *)a1);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v12 = 8;
        } else {
            v13 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v14 = *(uint8_t *)(g_14674a6f0 + (v13 >> 56)) + 56;
                    } else {
                        v15 = v13 >> 48;
                        v14 = *(uint8_t *)(g_14674a6f0 + v15) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v16 = v13 >> 40;
                    v14 = *(uint8_t *)(g_14674a6f0 + v16) + 40;
                } else {
                    v17 = v13 >> 32;
                    v14 = *(uint8_t *)(g_14674a6f0 + v17) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if ((uint64_t)a3 > 0x1000000) {
                    v18 = v13 >> 24;
                    v14 = *(uint8_t *)(g_14674a6f0 + v18) + 24;
                } else {
                    v19 = v13 >> 16;
                    v14 = *(uint8_t *)(g_14674a6f0 + v19) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v20 = v13 >> 8;
                v14 = *(uint8_t *)(g_14674a6f0 + v20) + 8;
            } else {
                v14 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v12 = (uint64_t)2 << (v14 & 0x3f);
        }
        v21 = *(ptr_u *)&g_14abcc310;
        v22 = *(uint64_u *)&local_b0[24];
        local_7c = 2;
        v23 = (struct s_1445d1c70_32 *)v21->vt->vf14__purecall(v21, v22, (v12 << 5) | 0x10, &local_7c);
        *(ptr_u *)local_b0 = v23;
        v23->f0x0_64 = 0;
        v24 = v12 - 1;
        v25 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v23->f0x8_64 = v24;
        v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
        v27 = trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000);
        v28 = xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v29 = u128(0x1, 0x0);
        v30 = (void *)v23 + 112;
        v31 = u128(0x3, 0x2);
        v32 = (v12 + 3) & 0xfffffffffffffffc;
        do {
            v33 = v_sgt64x2(v29 ^ u128(0x8000000000000000, 0x8000000000000000), v27);
            if (((uint8_t)~(uint32_t)v33 & 1) != 0) {
                *(uint64_u *)(v30 - 96) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v33, v33, 2, 2, 2, 2) ^ v25) >> 32) & 1) != 0) {
                *(uint64_u *)(v30 - 64) = 0xfffffffffffffffe;
            }
            v34 = concat256_128(v31, v29);
            v35 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
            v36 = extract64_256(v35, 128);
            if (((uint8_t)((v_shuffle64x2(v36, v36, 0, 0) ^ v25) >> 64) & 1) != 0) {
                *(uint64_u *)(v30 - 32) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v35, 128), extract128_256(v35, 128), 2, 2, 2, 2) ^ v25) >> 96) & 1) != 0) {
                *(uint64_u *)v30 = 0xfffffffffffffffe;
            }
            v37 = v_add64x4(v34, v256(0x4, 0x4, 0x4, 0x4));
            v29 = trunc128_256(v37);
            v30 = v30 + 128;
            v31 = extract128_256(v37, 128);
            v32 = v32 - 4;
        } while (v32 != 0);
        v38 = *(ptr_u *)a1;
        if (v38 == NULL) {
            *(ptr_u *)a1 = v23;
            return;
        }
        v39 = v38->f0x8_64;
        *(ptr_u *)&local_b0[16] = a1;
        *(uint64_u *)&local_b0[8] = v39;
        v40 = 0;
        v41 = 63;
        do {
            v42 = *(uint64_u *)a1 + (v40 << 5);
            v43 = (void *)(v42 + 16);
            if (*(uint64_u *)v43 == -2) goto continue_b75;
            v44 = (void *)(v42 + 32);
            v45 = *(uint64_u *)v44 & 0xfffffffffffffffc;
            v46 = *(uint64_u *)v45;
            v47 = sub_1454c8ab0(v45 + 12, v41 > 63 ? v46 : v46 & (shl64(1, v41) - 1));
            if (v23 == NULL) {
                v48 = 8;
                sub_1445d1c70(local_b0, *(uint64_u *)&local_b0[24], v48);
                v23 = *(ptr_u *)local_b0;
            } else {
                v49 = v23->f0x8_64;
                if (v23->f0x0_64 * 5 > (v49 << 2) + 4) {
                    v50 = (v49 + 1) << 1;
                    sub_1445d1c70(local_b0, *(uint64_u *)&local_b0[24], v50);
                    v23 = *(ptr_u *)local_b0;
                }
            }
            v51 = v23->f0x8_64;
            v23->f0x0_64 = v23->f0x0_64 + 1;
            local_b8 = (uint64_t)v44;
            v52 = v47 & v51;
            v53 = (void *)v23 + (v52 << 5);
            v54 = v53 + 16;
            v55 = *(uint64_u *)v54;
            if (v55 != -2) {
                v56 = (void *)v23 + 16;
                *(ptr_u *)&local_b0[40] = v23;
                v57 = v52;
                do {
                    v57 = (v57 + 1) & v51;
                    v58 = v56 + (v57 << 5);
                } while (*(uint64_u *)v58 != -2);
                v59 = *(uint64_u *)(v53 + 24);
                if (v59 != v52) {
                    v60 = v59;
                    do {
                        v61 = v56 + (v60 << 5);
                        v60 = *(uint64_u *)v61;
                    } while (v60 != v52);
                    *(uint64_u *)v58 = v55;
                    *(uint64_u *)(v58 + 8) = v59;
                    v62 = v53 + 32;
                    *(ptr_u *)&local_b0[32] = v62;
                    sub_141996a30(v58 + 16, v62);
                    v63 = v53 + 40;
                    v64 = *(ptr_u *)v63;
                    if (v64 == NULL) {
                        v65 = 0;
                    } else {
                        sub_14503e5b0(v64);
                        v65 = *(uint64_u *)v63;
                    }
                    v66 = *(ptr_u *)&local_b0[32];
                    v67 = (struct s_140eaf680_1 *)local_b8;
                    *(uint64_u *)(v58 + 24) = v65;
                    *(uint64_u *)v61 = v57;
                    sub_140eaf680(v66, v67);
                    v68 = (void *)(v42 + 40);
                    v69 = *(ptr_u *)v68;
                    if (v69 != NULL) {
                        sub_14503e5b0(v69);
                    }
                    v70 = *(ptr_u *)v63;
                    v57 = 0xffffffffffffffff;
                } else {
                    v71 = v53 + 32;
                    *(uint64_u *)v58 = v55;
                    *(uint64_u *)(v58 + 8) = v52;
                    sub_141996a30(v58 + 16, v71);
                    v72 = v53 + 40;
                    v73 = *(ptr_u *)v72;
                    if (v73 == NULL) {
                        v74 = 0;
                    } else {
                        sub_14503e5b0(v73);
                        v74 = *(uint64_u *)v72;
                    }
                    v75 = (struct s_140eaf680_1 *)local_b8;
                    *(uint64_u *)(v58 + 24) = v74;
                    sub_140eaf680(v71, v75);
                    v68 = (void *)(v42 + 40);
                    v76 = *(ptr_u *)v68;
                    if (v76 != NULL) {
                        sub_14503e5b0(v76);
                    }
                    v70 = *(ptr_u *)v72;
                }
                a1 = *(ptr_u *)&local_b0[16];
                v39 = *(uint64_u *)&local_b0[8];
                if (v70 != NULL) {
                    sub_14503e5c0(v70);
                }
                v23 = *(ptr_u *)&local_b0[40];
                *(uint64_u *)(v53 + 40) = *(uint64_u *)v68;
                *(uint64_u *)v54 = v57;
                v41 = 63;
            } else {
                *(uint64_u *)v54 = 0xffffffffffffffff;
                *(uint64_u *)(v53 + 24) = 0;
                sub_141996a30(v53 + 32, v44);
                v77 = (void *)(v42 + 40);
                v78 = *(ptr_u *)v77;
                if (v78 == NULL) {
                    v79 = 0;
                } else {
                    sub_14503e5b0(v78);
                    v79 = *(uint64_u *)v77;
                }
                *(uint64_u *)(v53 + 40) = v79;
            }
            *(uint64_u *)(v53 + 24) = v52;
            v80 = *(ptr_u *)(v42 + 40);
            if (v80 != NULL) {
                sub_14503e5c0(v80);
            }
            v81 = (void *)(*(uint64_u *)local_b8 & 0xfffffffffffffffc);
            v82 = v81 + 8;
            v83 = atomic_add32((uint64_t)v82, 0xffffffff);
            if (v83 == 1) {
                v84 = *(ptr_u *)&g_14abcc310;
                v84->vt->vf12__purecall(v84, v81);
            }
            *(uint64_u *)v43 = 0xfffffffffffffffe;
        continue_b75:
            v40 = v40 + 1;
        } while (v40 <= v39);
        v85 = *(ptr_u *)&g_14abcc310;
        v85->vt->vf12__purecall(v85, *(uint64_u *)a1);
        v23 = *(ptr_u *)local_b0;
        *(ptr_u *)a1 = v23;
    }
    return;
}
