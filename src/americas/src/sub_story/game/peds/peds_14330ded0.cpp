#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14330ded0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2310.h"
#include "americas/src/sub_story/game/streaming/streaming_14149dec0.h"
#include "americas/src/sub_story/game/network/network_141b330f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ad10.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14572f580.h"
#include "americas/src/sub_story/game/streaming/streaming_145851380.h"

void sub_14330ded0(struct s_14330df90_0 *a1)
{
    sub_14330df90(a1); return;
}

void sub_14330dee0(struct s_14330dee0_0 *a1)
{
    a1->f0xc_8 = 0;
    return;
}

void sub_14330def0(struct class_1463f1b30 *a1)
{
    uint16_t v1;
    void *v2, *v5, *v7, *v8;
    uint64_t v3, v4, v6, v11;
    uint32_t v9;
    struct s_14149e020_0 *v10;

    v1 = a1->f0x4e8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x4e0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1->f0x4e8_16 = 0;
    v6 = 1264;
    do {
        v7 = ((char *)((void *)a1)) + v6;
        v8 = ((char *)(v7)) + 4;
        v9 = *(uint32_u *)v8;
        if (v9 == 0) goto continue_b9;
        v10 = (struct s_14149e020_0 *)(*(uint64_u *)(((char *)(v7)) + 8) + 24);
        v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
        do {
            sub_14149e020(v10);
            v10 = ((struct s_140058f30_0 *)(((char *)((void *)v10)) + 40));
            v11 = v11 - 40;
        } while (v11 != 0);
    continue_b9:
        *(uint32_u *)v8 = 0;
        v6 = v6 + 16;
    } while (v6 != 5120);
    return;
}

uint64_t sub_14330df90(struct s_14330df90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v12, v14, v34, v40, v55, v57;
    void *v2, *v10, *v13, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v35, *v41, *v53, *v58;
    uint64_t v6, v7, v8, v15, v16, v36, v45, v47, v50, v56, v59, v62;
    struct s_14330df90_32 *v9;
    bool v11;
    int32_t v33, v39, v51, v52;
    struct s_14330df90_33 *v37;
    struct s_14330df90_36 *v38;
    int64_t v42, v46, v54;
    struct s_14330df90_34 *v43;
    struct s_14330df90_35 *v44;
    struct s_14330df90_37 *v48, *v49;
    struct s_14330df90_38 *v60, *v61;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1485686e0)));
    sub_1433071c0();
    a1->f0x7c_16 = 0;
    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (v4 & 0xf) * 24;
    v8 = (uint64_t)(v4 >> 4) * 400 + v7;
    if (v8 != v6) {
        v9 = ((struct s_1400056a0_0 *)(((char *)(v2)) + (v8 + 16)));
        do {
            if ((v9->f0x4_32 | v9->f0x0_32) != 0) {
                v10 = (void *)v9->f0x10_64;
                if (v10 != NULL) {
                    VCALL(v10, 42)(v10, v7, v9, v6);
                    VCALL(v10, 0)(v10, 1);
                }
            }
            if (v4 == v3) {
                v7 = v3;
                goto continue_b19;
            }
            v7 = v4 + 1;
            for (;;) {
                v11 = (uint32_t)v7 == v3;
                if ((uint32_t)v7 >= v3) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v7 >> 4) * 400 + ((uint32_t)v7 & 0xf)))) goto continue_b19;
                v7 = (uint32_t)v7 + 1;
            }
            v7 = v3;
        continue_b19:
            v12 = a1->f0x10_32;
            v6 = (uint64_t)((uint32_t)v7 >> 4) * 400 + (uint64_t)v2 + (uint64_t)((uint32_t)v7 & 0xf) * 24;
            v13 = (void *)a1->f0x18_64;
            v9 = (struct s_14330df90_32 *)(v6 + 16);
            v4 = v7;
        } while (v6 != (uint64_t)(v12 & 0xfffffff) * 400 + (uint64_t)v13);
        v14 = v12;
        v2 = v13;
    } else {
        v14 = v1;
    }
    if (v14 != 0) {
        v15 = (uint64_t)v14 * 400;
        v16 = 0;
        do {
            v17 = ((char *)(v2)) + v16;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v17)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v17)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v17)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v17)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v17)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v17)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v17)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v17)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v17)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v17)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v17)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v17)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v17)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v17)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v17)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v16 = v16 + 400;
        } while (v15 != v16);
    }
    a1->f0x14_32 = 0;
    v33 = a1->f0x28_32;
    if (v33 < 1) {
        v34 = v33;
    } else {
        v35 = (void *)a1->f0x20_64;
        v36 = 0;
        for (;;) {
            v37 = ((struct s_14330df90_33 *)(*(ptr_u *)(((char *)(v35)) + (v36 << 3))));
            if (v37 != NULL) break;
            v36 = v36 + 1;
            if ((uint64_t)v33 == v36) {
                v34 = v33;
                goto L_b89;
            }
        }
        do {
            v38 = (struct s_14330df90_36 *)v37->f0x8_64;
            v39 = v38->f0x8_32;
            if (v39 < 1) {
                v40 = v39;
            } else {
                v41 = (void *)v38->f0x0_64;
                v42 = 0;
                for (;;) {
                    v43 = ((struct s_14330df90_34 *)(*(ptr_u *)(((char *)(v41)) + (v42 << 3))));
                    if (v43 == NULL) goto continue_14330e27d;
                    v40 = v39;
                    for (;;) {
                        v44 = (struct s_14330df90_35 *)v43->f0x8_64;
                        if (v44 != NULL) {
                            if (v44->f0xa_16 != 0) {
                                v45 = v44->f0x0_64;
                                if (v45 != 0) {
                                    sub_144d9c130(v45);
                                }
                            }
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v44, 16);
                            v40 = v38->f0x8_32;
                        }
                        v43 = (struct s_14330df90_34 *)v43->f0x10_64;
                        if (v43 != NULL) continue;
                        v46 = (int32_t)v42;
                        for (;;) {
                            v42 = v46 + 1;
                            if (v42 >= (int32_t)v40) goto break_b74;
                            v43 = ((struct s_14330df90_34 *)(*(ptr_u *)(v38->f0x0_64 + (v46 << 3) + 8)));
                            if (v43 != NULL) break;
                            v46 = v42;
                        }
                    }
                continue_14330e27d:
                    v42 = v42 + 1;
                    if (v39 == v42) {
                        v40 = v39;
                        break;
                    }
                }
            }
        break_b74:
            if (v40 != 0) {
                v47 = 0;
                do {
                    v48 = ((struct s_14330df90_37 *)(*(ptr_u *)(v38->f0x0_64 + (v47 << 3))));
                    if (v48 == NULL) goto continue_b79;
                    do {
                        v49 = (struct s_14330df90_37 *)v48->f0x10_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 24);
                        v48 = v49;
                    } while (v48 != NULL);
                    v40 = v38->f0x8_32;
                continue_b79:
                    v47 = v47 + 1;
                } while (v47 < v40);
            }
            v50 = v38->f0x0_64;
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 24);
            v51 = a1->f0x28_32;
            v37 = (struct s_14330df90_33 *)v37->f0x10_64;
            if (v37 != NULL) continue;
            v52 = v36 + 1;
            if (v52 >= v51) continue;
            v53 = (void *)a1->f0x20_64;
            v54 = (int64_t)v52 + 1;
            for (;;) {
                v37 = ((struct s_14330df90_33 *)(*(ptr_u *)(((char *)(v53)) + (v54 << 3) - 8)));
                if (v37 != NULL) break;
                if (v54 < v51) {
                    v54 = v54 + 1;
                } else {
                    break;
                }
            }
            v36 = v54 - 1;
        } while (v37 != NULL);
        v34 = v51;
    }
L_b89:
    v55 = a1->f0x30_32;
    if (((v55 != 0) & (v34 != 0)) == 1) {
        v56 = 0;
        v57 = v55;
        do {
            v58 = (void *)a1->f0x20_64;
            v59 = v56 << 3;
            v60 = ((struct s_14330df90_38 *)(*(ptr_u *)(((char *)(v58)) + v59)));
            if (v60 == NULL) goto continue_b94;
            do {
                v61 = (struct s_14330df90_38 *)v60->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v60, 24);
                v57 = v57 - 1;
                v60 = v61;
            } while (v60 != NULL);
            v58 = (void *)a1->f0x20_64;
        continue_b94:
            *(uint64_u *)(((char *)(v58)) + v59) = 0;
            v56 = v56 + 1;
        } while (v56 < v34 && v57 != 0);
    }
    a1->f0x30_32 = 0;
    a1->f0x4c4_32 = 0;
    v62 = a1->f0x4c8_64;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    a1->f0x4c8_64 = 0;
    a1->f0x4c0_32 = 0;
    sub_14330e3e0(((struct s_14330e3e0_0 *)(((char *)((void *)a1)) + 128)));
    sub_1457327c0(((struct s_1400525e0_33 *)(a1)));
    sub_143307290(((struct s_143307290_0 *)(((char *)((void *)a1)) + 1168)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1485686e0)))));
}

void sub_14330e3e0(struct s_14330e3e0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v8, v10, v19, v22, v27, v30, v35, v37, v41;
    uint32_t v6, v11, v12, v14, v15, v17, v36, v38;
    void *v7, *v9, *v13, *v18, *v21, *v25, *v32, *v34;
    int32_t v16, v23, v24;
    struct s_14330e3e0_32 *v20;
    int64_t v26;
    struct s_14330e3e0_33 *v28, *v29;
    uint16_t v31, v33;
    struct s_14330e3e0_34 *v39, *v40;

    sub_145851940(a1);
    sub_14330e770(((struct s_14330e770_0 *)(((char *)((void *)a1)) + 664)));
    a1->f0x384_32 = 0;
    v1 = a1->f0x388_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x388_64 = 0;
    a1->f0x380_32 = 0;
    a1->f0x394_32 = 0;
    v2 = a1->f0x398_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x398_64 = 0;
    a1->f0x390_32 = 0;
    a1->f0x3a4_32 = 0;
    v3 = a1->f0x3a8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x3a8_64 = 0;
    a1->f0x3a0_32 = 0;
    a1->f0x3b4_32 = 0;
    v4 = a1->f0x3b8_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x3b8_64 = 0;
    a1->f0x3b0_32 = 0;
    a1->f0x3c4_32 = 0;
    v5 = a1->f0x3c8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x3c8_64 = 0;
    a1->f0x3c0_32 = 0;
    v6 = a1->f0x370_32;
    v7 = (void *)a1->f0x378_64;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v8 = 0;
    } else {
        v9 = v7;
        v8 = 0;
        while (*(uint32_u *)v9 == 0) {
            v8 = v8 + 1;
            if (v6 == v8) goto L_b23;
            v9 = ((char *)(v9)) + 16;
        }
    }
    if ((uint32_t)v8 != v6) {
        for (;;) {
            v10 = *(uint64_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 4) + 8);
            if (v10 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 40);
            }
            for (;;) {
                v11 = (uint32_t)v8 + 1;
                if (v11 >= v6) {
                    if (v11 == v6) {
                        v7 = (void *)a1->f0x378_64;
                        goto L_b23;
                    }
                    v8 = v11;
                } else {
                    if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 4)) != 0) break;
                    v8 = v11;
                }
            }
            v8 = v11;
        }
    }
L_b23:
    v12 = a1->f0x374_32;
    v13 = v7;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint32_u *)v13 != 0) {
            v15 = v14 - 1;
            *(uint32_u *)v13 = 0;
            a1->f0x374_32 = v15;
            v14 = v15;
        }
        v13 = ((char *)(v13)) + 16;
    }
    if (a1->f0x370_32 != 0) {
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        a1->f0x378_64 = 0;
        a1->f0x370_32 = 0;
    }
    v16 = a1->f0x3d8_32;
    if (v16 < 1) {
        v17 = v16;
    } else {
        v18 = (void *)a1->f0x3d0_64;
        v19 = 0;
        for (;;) {
            v20 = ((struct s_14330e3e0_32 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3))));
            if (v20 != NULL) break;
            v19 = v19 + 1;
            if ((uint64_t)v16 == v19) {
                v17 = v16;
                goto L_b46;
            }
        }
        do {
            v21 = (void *)v20->f0x8_64;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 16);
            v23 = a1->f0x3d8_32;
            v20 = (struct s_14330e3e0_32 *)v20->f0x10_64;
            if (v20 != NULL) continue;
            v24 = v19 + 1;
            if (v24 >= v23) continue;
            v25 = (void *)a1->f0x3d0_64;
            v26 = (int64_t)v24 + 1;
            for (;;) {
                v20 = ((struct s_14330e3e0_32 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3) - 8)));
                if (v20 != NULL) break;
                if (v26 < v23) {
                    v26 = v26 + 1;
                } else {
                    break;
                }
            }
            v19 = v26 - 1;
        } while (v20 != NULL);
        v17 = v23;
    }
L_b46:
    if (v17 != 0) {
        v27 = 0;
        do {
            v28 = ((struct s_14330e3e0_33 *)(*(ptr_u *)(a1->f0x3d0_64 + (v27 << 3))));
            if (v28 == NULL) goto continue_b51;
            do {
                v29 = (struct s_14330e3e0_33 *)v28->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 24);
                v28 = v29;
            } while (v28 != NULL);
            v17 = a1->f0x3d8_32;
        continue_b51:
            v27 = v27 + 1;
        } while (v27 < v17);
    }
    v30 = a1->f0x3d0_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    v31 = a1->f0x3f0_16;
    v32 = (void *)a1->f0x3e8_64;
    a1->f0x3d0_64 = 0;
    a1->f0x3e0_32 = 0;
    a1->f0x3d8_32 = 0;
    if (v31 != 0) {
        v33 = v31;
        v34 = v32;
        do {
            v35 = *(uint64_u *)v32;
            if (v35 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 12);
                v33 = a1->f0x3f0_16;
                v34 = (void *)a1->f0x3e8_64;
            }
            v32 = ((char *)(v32)) + 8;
        } while ((uint64_t)v32 != (uint64_t)v34 + ((uint64_t)v33 << 3));
        v32 = v34;
    }
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    a1->f0x3e8_64 = 0;
    a1->f0x3f0_32 = 0;
    v36 = a1->f0x400_32;
    if (v36 != 0) {
        v37 = 0;
        v38 = v36;
        do {
            v39 = ((struct s_14330e3e0_34 *)(*(ptr_u *)(a1->f0x3f8_64 + (v37 << 3))));
            if (v39 == NULL) goto continue_b66;
            do {
                v40 = (struct s_14330e3e0_34 *)v39->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 32);
                v39 = v40;
            } while (v39 != NULL);
            v38 = a1->f0x400_32;
        continue_b66:
            v37 = v37 + 1;
        } while (v37 < v38);
    }
    v41 = a1->f0x3f8_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    a1->f0x3f8_64 = 0;
    a1->f0x408_32 = 0;
    a1->f0x400_32 = 0;
    return;
}

void sub_14330e770(struct s_14330e770_0 *a1)
{
    int32_t v1, v7, v10, v14, v16;
    uint32_t v2, v23, v25, v30, v31, v33;
    void *v3, *v8, *v11, *v17, *v34;
    uint64_t v4, v6, v12, v15, v19, v22, v24, v28, v29, v32, v35;
    struct s_14330e770_32 *v5;
    int64_t v9, v18;
    struct s_14330e770_33 *v13;
    struct s_14330e770_34 *v20, *v21;
    struct s_14330e770_35 *v26, *v27;
    struct s_14330e770_36 *v36, *v37;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_14330e770_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = v5->f0x8_64;
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
                v2 = a1->f0x8_32;
            }
            v5 = (struct s_14330e770_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2) continue;
            v8 = (void *)a1->f0x0_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_14330e770_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < (int32_t)v2) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
    }
L_b14:
    v10 = a1->f0x88_32;
    if (v10 >= 1) {
        v11 = (void *)a1->f0x80_64;
        v12 = 0;
        for (;;) {
            v13 = ((struct s_14330e770_33 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
            if (v13 != NULL) {
                v14 = v10;
                break;
            }
            v12 = v12 + 1;
            if ((uint64_t)v10 == v12) goto L_b29;
        }
        do {
            v15 = v13->f0x8_64;
            if (v15 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 16);
                v14 = a1->f0x88_32;
            }
            v13 = (struct s_14330e770_33 *)v13->f0x10_64;
            if (v13 != NULL) continue;
            v16 = v12 + 1;
            if (v16 >= v14) continue;
            v17 = (void *)a1->f0x80_64;
            v18 = (int64_t)v16 + 1;
            for (;;) {
                v13 = ((struct s_14330e770_33 *)(*(ptr_u *)(((char *)(v17)) + (v18 << 3) - 8)));
                if (v13 != NULL) break;
                if (v18 < v14) {
                    v18 = v18 + 1;
                } else {
                    break;
                }
            }
            v12 = v18 - 1;
        } while (v13 != NULL);
        v2 = a1->f0x8_32;
    }
L_b29:
    if (v2 != 0) {
        v19 = 0;
        do {
            v20 = ((struct s_14330e770_34 *)(*(ptr_u *)(a1->f0x0_64 + (v19 << 3))));
            if (v20 == NULL) goto continue_b34;
            do {
                v21 = (struct s_14330e770_34 *)v20->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
                v20 = v21;
            } while (v20 != NULL);
            v2 = a1->f0x8_32;
        continue_b34:
            v19 = v19 + 1;
        } while (v19 < v2);
    }
    v22 = a1->f0x0_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    v23 = a1->f0x88_32;
    if (v23 != 0) {
        v24 = 0;
        v25 = v23;
        do {
            v26 = ((struct s_14330e770_35 *)(*(ptr_u *)(a1->f0x80_64 + (v24 << 3))));
            if (v26 == NULL) goto continue_b42;
            do {
                v27 = (struct s_14330e770_35 *)v26->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 24);
                v26 = v27;
            } while (v26 != NULL);
            v25 = a1->f0x88_32;
        continue_b42:
            v24 = v24 + 1;
        } while (v24 < v25);
    }
    v28 = a1->f0x80_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    a1->f0x80_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x88_32 = 0;
    a1->f0x1c_32 = 0;
    v29 = a1->f0x20_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    sub_14330e9e0(((struct s_14046d820_33 *)(((char *)((void *)a1)) + 40)));
    v30 = a1->f0xb8_32;
    v31 = a1->f0xc0_32;
    if (((v31 != 0) & (v30 != 0)) != 1) {
        a1->f0xc0_32 = 0;
        sub_141b330f0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 200))); return;
    }
    v32 = 0;
    v33 = v31;
    do {
        v34 = (void *)a1->f0xb0_64;
        v35 = v32 << 3;
        v36 = ((struct s_14330e770_36 *)(*(ptr_u *)(((char *)(v34)) + v35)));
        if (v36 == NULL) goto continue_b52;
        do {
            v37 = (struct s_14330e770_36 *)v36->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 16);
            v33 = v33 - 1;
            v36 = v37;
        } while (v36 != NULL);
        v34 = (void *)a1->f0xb0_64;
    continue_b52:
        *(uint64_u *)(((char *)(v34)) + v35) = 0;
        v32 = v32 + 1;
    } while (v32 < v30 && v33 != 0);
    a1->f0xc0_32 = 0;
    sub_141b330f0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 200))); return;
}

void sub_14330e9e0(struct s_14330e9e0_0 *a1)
{
    int32_t v1, v7;
    uint32_t v2;
    void *v3, *v8;
    uint64_t v4, v6, v10, v13;
    struct s_14330e9e0_32 *v5;
    int64_t v9;
    struct s_14330e9e0_33 *v11, *v12;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_14330e9e0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = v5->f0x8_64;
            if (v6 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
                v2 = a1->f0x8_32;
            }
            v5 = (struct s_14330e9e0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2) continue;
            v8 = (void *)a1->f0x0_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_14330e9e0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < (int32_t)v2) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
    }
L_b14:
    if (v2 != 0) {
        v10 = 0;
        do {
            v11 = ((struct s_14330e9e0_33 *)(*(ptr_u *)(a1->f0x0_64 + (v10 << 3))));
            if (v11 == NULL) goto continue_b19;
            do {
                v12 = (struct s_14330e9e0_33 *)v11->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
                v11 = v12;
            } while (v11 != NULL);
            v2 = a1->f0x8_32;
        continue_b19:
            v10 = v10 + 1;
        } while (v10 < v2);
    }
    v13 = a1->f0x0_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void class_1463f1ac0::vf3(uint32_t a2)
{
    sub_14330ead0(((struct s_14019bbb0_0 *)(((char *)((void *)this)) + 8)), a2); return;
}

void sub_14330ead0(struct s_14330df90_0 *a1, uint32_t a2)
{
    if (a2 == 1) {
        sub_14330df90(a1); return;
    }
    return;
}
