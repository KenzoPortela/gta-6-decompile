#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14532b190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/stats/stats_1404b3d50.h"
#include "americas/src/sub_story/game/task/ai_1405e6310.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/stats/stats_1405e6810.h"
#include "americas/src/sub_story/game/audio/audio_1405e6ce0.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6a5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/task/ai_14532bc80.h"

int32_t sub_14532b190(void *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r9;
    void *v1, *v2, *v4, *v9, *v16, *v35, *v37, *v40, *v41, *v43, *v46, *v47, *v49, *v52, *v59, *v66, *v76;
    int32_t v3, v8, v13, v15, v36, v42, v48, v58, v65, v72, v75, v80;
    int8_t v5, v14, v23, v25, v27, v28, v30, v34, v53, v54, v55, v63, v69;
    uint64_t v6, v7, v10, v11, v17, v18, v26, v31, v38, v39, v44, v45, v50, v51, v56, v57, v60, v62, v64,
        v67, v68, v71, v73, v74, v77, v78;
    struct s_14532b190_33 *v12;
    struct s_14532b190_35 *v19;
    uint32_t v20, v21, v24, v29, v32;
    struct s_14532b190_36 *v22;
    bool v33;
    struct class_1463a2410 *v61;
    struct class_1463adb90 *v70;
    struct s_14532b190_37 *v79;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[21];

    local_60 = (uint64_t)a1;
    v1 = ((char *)(a1)) + ((uint64_t)a2 << 6);
    v2 = ((char *)(v1)) + 204;
    v3 = *(uint32_u *)v2;
    local_64 = v3;
    v4 = ((char *)(v1)) + 260;
    v5 = *(uint8_t *)v4;
    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | v5;
    if ((v5 & 2) != 0) {
        if (local_64 != 0 && (*(uint8_t *)(((char *)(v1)) + 256) & 1) != 0) {
            ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, a1,   &v7);
            *(uint32_u *)&local_58[16] = 0;
            v8 = *(uint32_u *)v2;
            if (__builtin_expect(!!(v8 != 0), 1)) {
                v9 = *(ptr_u *)(((char *)(v1)) + 208);
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = ((struct s_1405e6910_33 *)(*(ptr_u *)(((char *)(v9)) + v11)));
                    if (v12 == NULL) goto continue_b34;
                    v7 = sub_14532b7c0(*(uint32_u *)&local_58[16], v12);
                    if ((uint8_t)v7 != 0) goto continue_b34;
                    v13 = v12->f0x10_32;
                    v7 = sub_14532b7d0(*(uint32_u *)(*(uint64_u *)local_58 + 560), v12->f0xc_32, v13);
                    if ((uint8_t)v7 == 0) {
                        VCALL(v12, 2)(v12, local_58, v13,   &v7);
                        r9 = __clobbered_r9;
                    }
                continue_b34:
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v6 = (v7 & 0xffffffffffffff00) | *(uint8_t *)v4;
            a1 = (void *)local_60;
        }
        *(uint64_u *)(((char *)(v1)) + 248) = 0;
        v14 = ((uint8_t)v6 & 0xf9) | 4;
        *(uint128_u *)(((char *)(v1)) + 224) = 0;
        *(uint8_t *)v4 = v14;
        v6 = (v6 & 0xffffffffffffff00) | v14;
    }
    if (((uint8_t)v6 & 1) != 0) {
        ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, a1,   &v6);
        v15 = *(uint32_u *)v2;
        if (v15 != 0) {
            v16 = *(ptr_u *)(((char *)(v1)) + 208);
            v17 = (uint64_t)v15 << 3;
            v18 = 0;
            do {
                v19 = ((struct s_1400076c0_32 *)(*(ptr_u *)(((char *)(v16)) + v18)));
                if (v19 == NULL) goto continue_b64;
                v20 = v19->f0xc_32;
                v21 = v19->f0x10_32;
                if ((v20 & v21) < 0) {
                    v6 = (uint32_t)v21;
                    goto continue_b64;
                }
                v22 = (struct s_14532b190_36 *)local_60;
                v23 = v20 > -1;
                v24 = v22->f0x234_32;
                v25 = v20 > v24;
                v26 = (r9 & 0xffffffffffffff00) | v25;
                if ((v23 & v25) == 0) {
                    v27 = v21 > -1;
                    v26 = (r9 & 0xffffffffffffff00) | v23;
                    v28 = (v21 < v24) & v27;
                    v29 = v22->f0x230_32;
                    if ((v23 & (v20 > v29)) != 0) {
                        if (v28 != 0) {
                            r9 = v26;
                            v6 = (uint32_t)v21;
                            goto continue_b64;
                        }
                    } else {
                        v30 = (v21 < v29) & v27;
                        if (v28 == v30) {
                            r9 = v26;
                            v6 = ((uint64_t)(uint32_t)v21 & 0xffffffffffffff00) | v30;
                            goto continue_b64;
                        }
                        if (v30 == 0) goto L_b66;
                    }
                    *(uint32_u *)&local_58[16] = 4;
                    v6 = sub_14532b7c0(4, v19);
                    v31 = 48;
                    goto L_b62;
                }
                v32 = v22->f0x230_32;
                v33 = v21 > -1;
                v34 = v21 < v32;
                v6 = ((uint64_t)(uint32_t)v21 & 0xffffffffffffff00) | v34;
                if (v20 > v32) {
                    r9 = v26;
                    goto continue_b64;
                }
                if ((v33 & v34) != 0) {
                    r9 = v26;
                    goto continue_b64;
                }
            L_b66:
                *(uint32_u *)&local_58[16] = 1;
                v6 = sub_14532b7c0(1, v19);
                v31 = 24;
            L_b62:
                if ((uint8_t)v6 != 0) {
                    r9 = v26;
                } else {
                    ((fn_t)*(uint64_u *)(v19->f0x0_64 + v31))(v19, local_58, v31, v26,   &v6);
                    r9 = __clobbered_r9;
                }
            continue_b64:
                v18 = v18 + 8;
            } while (v17 != v18);
        }
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
        a1 = (void *)local_60;
    }
    v35 = ((char *)(v1)) + 248;
    if (__builtin_expect(!!(*(uint64_u *)v35 != 0), 0)) {
        if (local_64 != 0) {
            ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, local_60,   &v6);
            *(uint32_u *)&local_58[16] = 0;
            v36 = *(uint32_u *)v2;
            if (v36 != 0) {
                v37 = *(ptr_u *)(((char *)(v1)) + 208);
                v38 = (uint64_t)v36 << 3;
                v39 = 0;
                do {
                    v40 = *(ptr_u *)(((char *)(v37)) + v39);
                    if (v40 != NULL) {
                        VCALL(v40, 8)(v40, local_58, v35,   &v6);
                    }
                    v39 = v39 + 8;
                } while (v38 != v39);
            }
        }
        a1 = (void *)local_60;
        *(uint64_u *)v35 = 0;
    }
    v41 = ((char *)(v1)) + 224;
    if (*(uint64_u *)v41 != 0) {
        if (local_64 != 0) {
            ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, a1,   &v6);
            *(uint32_u *)&local_58[16] = 0;
            v42 = *(uint32_u *)v2;
            if (v42 != 0) {
                v43 = *(ptr_u *)(((char *)(v1)) + 208);
                v44 = (uint64_t)v42 << 3;
                v45 = 0;
                do {
                    v46 = *(ptr_u *)(((char *)(v43)) + v45);
                    if (v46 != NULL) {
                        VCALL(v46, 9)(v46, local_58, v41,   &v6);
                    }
                    v45 = v45 + 8;
                } while (v44 != v45);
            }
            a1 = (void *)local_60;
        }
        *(uint64_u *)v41 = 0;
    }
    v47 = ((char *)(v1)) + 232;
    if (*(uint64_u *)v47 != 0) {
        if (local_64 != 0) {
            ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, a1,   &v6);
            *(uint32_u *)&local_58[16] = 0;
            v48 = *(uint32_u *)v2;
            if (v48 != 0) {
                v49 = *(ptr_u *)(((char *)(v1)) + 208);
                v50 = (uint64_t)v48 << 3;
                v51 = 0;
                do {
                    v52 = *(ptr_u *)(((char *)(v49)) + v51);
                    if (v52 != NULL) {
                        VCALL(v52, 10)(v52, local_58, v47,   &v6);
                    }
                    v51 = v51 + 8;
                } while (v50 != v51);
            }
            a1 = (void *)local_60;
        }
        *(uint64_u *)v47 = 0;
    }
    v53 = *(uint8_t *)v4;
    v54 = v53;
    if (local_64 == 0) {
        if ((v53 & 0x60) == 32) {
            v55 = v53 | 0x40;
            *(uint8_t *)v4 = v55;
            v54 = v55;
        }
        v56 = 0;
    } else {
        if ((v53 & 8) != 0 || (*(uint8_t *)(((char *)(v1)) + 256) & 4) == 0) {
            v56 = 0;
        } else {
            ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, a1,   &v57);
            *(uint32_u *)&local_58[12] = *(uint32_u *)&g_14abbef4c;
            *(uint32_u *)&local_58[16] = 2;
            v58 = *(uint32_u *)v2;
            if (v58 == 0) {
                v56 = 0;
            } else {
                v59 = *(ptr_u *)(((char *)(v1)) + 208);
                v60 = (uint64_t)v58 << 3;
                rbp = 0;
                v56 = 0;
                do {
                    v61 = ((struct class_1463a2410 *)(*(ptr_u *)(((char *)(v59)) + rbp)));
                    if (v61 == NULL) goto continue_b17;
                    v57 = sub_14532b7c0(*(uint32_u *)&local_58[16], v61);
                    if ((uint8_t)v57 != 0) goto continue_b17;
                    v57 = sub_14532b7d0(*(uint32_u *)(*(uint64_u *)local_58 + 560), v61->f0xc_32, v61->f0x10_32);
                    if ((uint8_t)v57 != 0) goto continue_b17;
                    *(uint8_t *)&local_58[20] = 0;
                    v62 = (uint64_t)v61->vt->vf4;
                    if (__builtin_expect(!!(v62 != (uint64_t)sub_14532b8c0), 1)) {
                        if (v62 != (uint64_t)class_1463a2410__vf4) {
                            ((fn_t)v62)(v61, local_58,   &v57);
                        } else {
                            ((uint64_t (*)(FD_ANYARGS))class_1463a2410__vf4)(v61, local_58,   &v57);
                        }
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_14532b8c0)(v61, local_58,   &v57);
                    }
                    if (v61->f0x9_8 == 0) {
                        v63 = *(uint8_t *)&local_58[20] ^ 1;
                        v56 = (v56 & 0xffffffffffffff00) | ((uint8_t)v56 | v63);
                        v57 = (v57 & 0xffffffffffffff00) | v63;
                    }
                continue_b17:
                    rbp = rbp + 8;
                } while (v60 != rbp);
            }
            v54 = *(uint8_t *)v4;
            a1 = (void *)local_60;
        }
        if ((v54 & 0x60) == 32) {
            ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, a1,   &v64);
            *(uint32_u *)&local_58[12] = *(uint32_u *)&g_14abbef4c;
            *(uint32_u *)&local_58[16] = 2;
            v65 = *(uint32_u *)v2;
            if (v65 != 0) {
                v66 = *(ptr_u *)(((char *)(v1)) + 208);
                v67 = (uint64_t)v65 << 3;
                v68 = 0;
                v69 = 1;
                do {
                    v70 = ((struct class_1463adb90 *)(*(ptr_u *)(((char *)(v66)) + v68)));
                    if (v70 == NULL || v70->f0x8_8 != 1) goto continue_b78;
                    v71 = (uint64_t)v70->vt->vf7;
                    if (v71 != (uint64_t)sub_14532b7f0) {
                        v64 = ((fn_t)v71)(v70, local_58);
                    } else {
                        v64 = sub_14532b7f0(v70, local_58);
                    }
                    v69 = v69 & (uint8_t)v64;
                    v70 = (struct class_1463adb90 *)__clobbered_rcx;
                continue_b78:
                    v68 = v68 + 8;
                } while (v67 != v68);
                if ((v69 & 1) == 0) {
                    v72 = ((uint64_t)v70 & 0xffffffffffffff00) | 1;
                    goto L_b80;
                }
            }
            *(uint8_t *)v4 = *(uint8_t *)v4 | 0x40;
            sub_1405e70a0(((struct s_1401a8010_35 *)(local_60)));
            v72 = v56;
        L_b80:
            v54 = *(uint8_t *)v4;
            v56 = v72;
        }
    }
    if ((v54 & 8) == 0) {
        return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 & 1);
    }
    v73 = local_60;
    if (local_64 == 0 || (*(uint8_t *)(((char *)(v1)) + 256) & 8) == 0) {
        *(uint8_t *)v4 = (v54 & 0xe7) | 0x10;
        return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 & 1);
    }
    ((struct s_1405e6310_0 * (*)(FD_ANYARGS))sub_1405e6310)(local_58, v73,   &v74);
    *(uint32_u *)&local_58[16] = 3;
    v75 = *(uint32_u *)v2;
    if (v75 == 0) {
        v54 = *(uint8_t *)v4;
        *(uint8_t *)v4 = (v54 & 0xe7) | 0x10;
        return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 & 1);
    }
    v76 = *(ptr_u *)(((char *)(v1)) + 208);
    v77 = (uint64_t)v75 << 3;
    v78 = 0;
    do {
        v79 = ((struct s_1405e6910_33 *)(*(ptr_u *)(((char *)(v76)) + v78)));
        if (v79 == NULL) goto continue_b93;
        v74 = sub_14532b7c0(*(uint32_u *)&local_58[16], v79);
        if ((uint8_t)v74 != 0) goto continue_b93;
        v80 = v79->f0x10_32;
        v74 = sub_14532b7d0(*(uint32_u *)(*(uint64_u *)local_58 + 560), v79->f0xc_32, v80);
        if ((uint8_t)v74 == 0) {
            VCALL(v79, 5)(v79, local_58, v80,   &v74);
        }
    continue_b93:
        v78 = v78 + 8;
    } while (v77 != v78);
    v54 = *(uint8_t *)v4;
    *(uint8_t *)v4 = (v54 & 0xe7) | 0x10;
    return (v56 & 0xffffffffffffff00) | ((uint8_t)v56 & 1);
}

int8_t sub_14532b7c0(uint32_t a1, void *a2)
{
    return !((*(uint32_u *)(((char *)(a2)) + ((uint64_t)(a1 >> 5) << 2) + 28) >> (a1 & 0x1f)) & 1);
}

int8_t sub_14532b7d0(int32_t a1, int32_t a2, int32_t a3)
{
    if (((a2 > -1) & (a2 > a1)) != 0) {
        return 1;
    }
    return (a3 < a1) & (a3 > -1);
}

int32_t sub_14532b7f0(struct class_1463adb90 *a1, void *a2)
{
    uint64_t rsi;
    struct s_14532b7f0_33 *v1;
    struct s_14532b7f0_34 *v2;
    uint32_t v3, v4;
    struct s_144db9200_0 *v5;
    uint64_t v6, v9, v10;
    struct s_14532b7f0_32 *v7;
    struct s_1405e6330_2 *v8;

    v1 = ((struct s_140005d90_32 *)(*(ptr_u *)(*(uint64_u *)a2 + 16)));
    v2 = (struct s_14532b7f0_34 *)sub_1405e63c0(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1->f0x20_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x4_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = (struct s_144db9200_0 *)v2->f0x8_64;
    v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
    for (;;) {
        v7 = ((struct s_14532b7f0_32 *)(*(ptr_u *)a2));
        v8 = (struct s_1405e6330_2 *)sub_14532b9f0(v7->f0x18_32, ((void *)(v7->f0x20_64)), v5);
        if (v8 == NULL) break;
        v9 = (uint64_t)a1->vt->vf23;
        if (__builtin_expect(!!(v9 != (uint64_t)class_1463adb90__vf23), 0)) {
            if (v9 != (uint64_t)class_1463a25f0__vf23) {
                v10 = ((fn_t)v9)(a1, a2, v8);
            } else {
                v10 = class_1463a25f0__vf23((struct class_1463a25f0 *)a1, a2, v8);
            }
        } else {
            v10 = class_1463adb90__vf23(a1, a2, v8);
        }
        if ((uint8_t)v10 == 0) break;
        if (v6 == 48) {
            return v3;
        }
        v5 = ((struct s_140008d40_0 *)(((char *)((void *)v5)) + 48));
        v6 = v6 - 48;
    }
    return 0;
}

uint64_t sub_14532b8c0(struct class_1463a28b0 *a1, struct s_14532b8c0_1 *a2)
{
    struct s_14532b8c0_33 *v1;
    struct s_14532b8c0_34 *v2;
    uint8_t v3;
    uint32_t v4, v5;
    struct s_144db9200_0 *v6;
    uint64_t v7, v8, v10;
    struct s_14532b8c0_32 *v9;

    v1 = ((struct s_1404b3d50_32 *)(*(ptr_u *)(a2->f0x0_64 + 16)));
    v2 = (struct s_14532b8c0_34 *)sub_1405e63c0(v1->f0x8_32, ((void *)(v1->f0x10_64)), a1->f0x20_32);
    v3 = 1;
    if (v2 == NULL) {
        a2->f0x14_8 = v3;
        return (uint64_t)v2;
    }
    v4 = v2->f0x4_32;
    if (v4 == 0) {
        a2->f0x14_8 = v3;
        return (uint64_t)v2;
    }
    v5 = 0;
    v6 = (struct s_144db9200_0 *)v2->f0x8_64;
    v7 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
    do {
        a2->f0x8_32 = v5;
        v8 = (uint64_t)a1->vt->vf19;
        if (v8 != (uint64_t)sub_140004810) {
            v2 = (struct s_14532b8c0_34 *)((fn_t)v8)(a1);
            if ((uint8_t)(uint64_t)v2 != 0) goto continue_b8;
        }
        v9 = (struct s_14532b8c0_32 *)a2->f0x0_64;
        v2 = (struct s_14532b8c0_34 *)sub_14532b9f0(v9->f0x18_32, ((void *)(v9->f0x20_64)), v6);
        if (v2 == NULL) goto continue_b8;
        a2->f0x14_8 = 0;
        v10 = (uint64_t)a1->vt->vf20;
        if (__builtin_expect(!!(v10 != (uint64_t)class_1463a25f0__vf20), 0)) {
            if (v10 != (uint64_t)sub_1405e6ce0) {
                ((fn_t)v10)(a1, a2, v2);
            } else {
                sub_1405e6ce0(a1, a2, ((struct s_1400016d0_33 *)(v2)));
            }
        } else {
            class_1463a25f0__vf20((struct class_1463a25f0 *)a1, a2, ((struct s_1400016d0_33 *)(v2)));
        }
        v3 = a2->f0x14_8 == 0 ? 0 : (uint32_t)v3;
        v2 = NULL;
    continue_b8:
        v5 = v5 + 1;
        v6 = ((struct s_140008d40_0 *)(((char *)((void *)v6)) + 48));
        v7 = v7 - 48;
    } while (v7 != 0);
    v3 = v3 & 1;
    a2->f0x14_8 = v3;
    return (uint64_t)v2;
}

void *sub_14532b9f0(uint32_t a1, void *a2, struct s_144db9200_0 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v8;
    uint32_t v2;
    void *v7;
    uint8_t v9, v10;
    struct s_14532b9f0_32 *v11;

    v1 = sub_14532baf0(a3);
    if (v1 == 0) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v2 = a1 - 1;
    v3 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v6 = *(uint64_u *)(((char *)(a2)) + v5 * 24);
    if (__builtin_expect(!!(((v6 == v1) | (v6 == 0)) == 0), 0)) {
        v7 = ((char *)(a2)) + 24;
        for (;;) {
            v5 = ((uint32_t)(((uint64_t)v7 + v5 * 24 - (uint64_t)a2) >> 3) * 0xaaaaaaab) & v2;
            v8 = *(uint64_u *)(((char *)(a2)) + v5 * 24);
            v9 = v8 != 0;
            if (__builtin_expect(!!((v9 & (v8 != v1)) == 0), 1)) {
                v10 = v9;
                break;
            }
        }
    } else {
        v10 = v6 != 0;
    }
    if (v10 != 0) {
        v11 = (struct s_14532b9f0_32 *)sub_1450fb340(*(uint32_u *)(((char *)(a2)) + v5 * 24 + 16));
        if (v11 != NULL && (v11->f0x37_8 & 1) == 0) {
            if ((uint8_t)sub_145044930(v11->f0x30_8, v11->f0x9c_32) == 0) {
                return (void *)v11;
            }
        }
    }
    return NULL;
}

uint64_t sub_14532baf0(struct s_144db9200_0 *a1)
{
    return sub_145232960(a1, 48);
}

uint64_t class_1463a25f0__vf20(struct class_1463a25f0 *self, struct s_14532bb00_1 *a2, struct s_1405e6810_0 *a3)
{
    uint64_t v1;
    int32_t v2;
    struct s_14532bb00_32 *v3;
    uint32_t v4;
    uint8_t v5, v10;
    uint128_t v6, v7, v8, v9, v11;
    uint8_t local_54[4];
    uint8_t local_50[4];
    uint32_t local_4c;

    v1 = sub_14532bc80(a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x28_32;
    if (v2 >= 0) {
        v3 = (struct s_14532bb00_32 *)a2->f0x0_64;
        if (__builtin_expect(!!((int32_t)v3->f0x230_32 >= v2), 1)) {
            a2->f0x14_8 = 1;
            sub_1405e6610(v3, &local_4c, ((char *)((void *)self)) + 56, ((char *)((void *)self)) + 52);
            v1 = ((struct class_1463a25f0 *)(self))->sub_1405e70b0(a2, a3, local_4c, 0);
            return v1;
        }
    }
    a2->f0x14_8 = 1;
    v4 = self->f0x30_32;
    v5 = ((uint8_t)v4 & 4) == 0;
    if (__builtin_expect(!!(((v4 != 0) & v5) == 0), 0)) {
        sub_1405e6610(((struct s_140163360_0 *)(a2->f0x0_64)), local_50, ((char *)((void *)self)) + 56, ((char *)((void *)self)) + 52);
        v6 = self->vt->vf27__purecall(self, a2);
        self->vt->vf28__purecall(self, a2,   &v7);
        if (self->f0x42_8 != 0) {
            v8 = 0x3c8efa35;
        } else {
            v8 = 0x3f800000;
        }
        v9 = insert128(v8, as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v7)), 0, 32);
        v10 = (uint8_t)sub_1405e65f0(self, ((struct s_140163360_0 *)(a2->f0x0_64)));
        v1 = sub_1405e6f70(a3, local_50, v6, v9, v10, 1);
        a2->f0x14_8 = 0;
    } else {
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
    }
    if (self->f0x41_8 == 1) {
        sub_1405e6610(((struct s_140163360_0 *)(a2->f0x0_64)), local_54, ((char *)((void *)self)) + 56, ((char *)((void *)self)) + 52);
        v11 = self->vt->vf27__purecall(self, a2);
        v1 = sub_1405e6810(a3, local_54, v11, self->f0x41_8, self->f0x44_32);
        if ((uint8_t)v1 == 0) {
            a2->f0x14_8 = 0;
        }
    }
    return v1;
}
