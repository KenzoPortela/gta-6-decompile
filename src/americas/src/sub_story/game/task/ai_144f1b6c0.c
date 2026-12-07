#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_140488420.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1407a4c20.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ffc0.h"

int8_t sub_144f1b6c0(struct s_144f1b6c0_0 *a1, struct s_144f1b6c0_1 *a2)
{
    struct s_144f1b6c0_32 *v1;
    uint16_t v2, v28;
    uint32_t v3, v6, v8, v12, v21, v29, v30, v32, v36, v37, v40, v42, v43, v44, v46, v49;
    uint64_t v4, v9, v10, v13, v14, v17, v18, v19, v22, v24, v33, v34, v38, v41, v45, v48, v52;
    uint8_t v5, v23, v27, v50, v51;
    int32_t v7;
    struct s_144f1b6c0_36 *v11;
    struct s_144f1b6c0_37 *v15;
    struct s_144f1b6c0_38 *v16;
    struct s_144f1b6c0_33 *v20;
    struct s_144f1b6c0_34 *v25;
    struct s_144f1b6c0_35 *v26;
    void *v31, *v47;
    uint128_t v35, v39;
    uint64_t local_48;

    v2 = a2->f0x4c_16;
    v1 = *(ptr_u *)&g_14ab83d78;
    v3 = v1->f0xc_32;
    v4 = v2 - v3;
    if (__builtin_expect(!!(v2 >= v3), 0)) {
        v5 = v1->f0x9c_32 + v3 > v2;
    } else {
        v5 = 0;
    }
    v6 = a1->f0x58_32;
    if (v5 != 0) {
        v7 = *(uint32_u *)(*(uint64_u *)(v1->f0xa0_64 + (v4 << 3)) + 12);
        if (v7 <= 0) {
            return 0 & 1;
        }
        v8 = v7;
    } else {
        v8 = 1;
    }
    v9 = v8;
    if (__builtin_expect(!!(v6 == 0xf6a70676), 0)) {
        v10 = 12;
        do {
            v11 = *(ptr_u *)&g_14ab83d78;
            v12 = v11->f0xc_32;
            v13 = v2 - v12;
            if (v2 < v12) {
                v14 = v2;
            } else if (v12 + v11->f0x9c_32 > v2) {
                v14 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v11->f0xa0_64 + (v13 << 3)) + 16) + v10);
            } else {
                v14 = v2;
            }
            v15 = (struct s_144f1b6c0_37 *)sub_144f1b9b0(v14);
            v16 = (struct s_144f1b6c0_38 *)sub_144f1ba40(a2, v15);
            if (v16 == NULL) {
                if (__builtin_expect(!!((v15->f0x28_8 & 0x40) != 0), 0)) {
                    return 1 & 1;
                }
            } else {
                v17 = sub_144f1bad0(a1, v16->f0x10_64, v16->f0x18_16);
                if ((uint8_t)v17 != 0) {
                    return 1 & 1;
                }
            }
            v10 = v10 + 24;
            v9 = v9 - 1;
        } while (v9 != 0);
        return 0 & 1;
    }
    v18 = 12;
    v19 = v9 - 1;
    for (;;) {
        v20 = *(ptr_u *)&g_14ab83d78;
        v21 = v20->f0xc_32;
        v22 = v2 - v21;
        if (v2 >= v21) {
            v23 = v20->f0x9c_32 + v21 > v2;
        } else {
            v23 = 0;
        }
        if (v23 != 0) {
            v24 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v20->f0xa0_64 + (v22 << 3)) + 16) + v18);
        } else {
            v24 = v2;
        }
        v25 = (struct s_144f1b6c0_34 *)sub_144f1b9b0(v24);
        v26 = (struct s_144f1b6c0_35 *)sub_144f1ba40(a2, v25);
        if (v26 != NULL) {
            if (__builtin_expect(!!((v26->f0x49_8 & 8) != 0), 1)) {
                v27 = a1->f0x61_8;
            } else {
                v27 = 1;
            }
            if ((v27 & 1) == 0) {
                return 0 & 1;
            }
            v28 = v26->f0x18_16;
            if (v28 == 0) {
                return 0 & 1;
            }
            v30 = a1->f0x44_32;
            v29 = *(uint32_u *)g_149277590;
            v31 = (void *)v26->f0x10_64;
            v32 = v29 - 1;
            v33 = 0;
            for (;;) {
                sub_1400bf7d0(v31 + v33 * 72, &local_48);
                if (__builtin_expect(!!(v29 != 0), 0)) {
                    v34 = local_48;
                    v35 = (uint8_t)v34 & 0x7f;
                    v36 = (uint32_t)v34 >> 7;
                    for (;;) {
                        v37 = v36 & v32;
                        v38 = (uint64_t)v37 * 1040;
                        v39 = *(uint128_t *)(g_1492775a0 + v38);
                        v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v40 != 0) {
                            v41 = v38 + (uint64_t)&g_1492775b0;
                            v42 = (uint16_t)v40;
                            for (;;) {
                                v43 = ctz32(v42);
                                if (*(uint64_u *)(v41 + (v43 << 6)) == v34) {
                                    v44 = (v37 << 4) | v43;
                                    if (v44 == -1) goto break_b20;
                                    v45 = ((v43 & 0xf) << 6) + ((uint64_t)(v44 >> 4) * 1040 + (uint64_t)g_149277590);
                                    v46 = *(uint32_u *)(v45 + 44);
                                    if (v46 == 0) goto break_b20;
                                    v47 = *(ptr_u *)(v45 + 48);
                                    v17 = (uint64_t)v46 << 2;
                                    v48 = 0;
                                    do {
                                        if (*(uint32_u *)(v47 + v48) == v30) {
                                            return 1 & 1;
                                        }
                                        v48 = v48 + 4;
                                    } while (v17 != v48);
                                    goto break_b20;
                                }
                                v49 = (v42 - 1) & v42;
                                if (v49 == 0) break;
                                v42 = v49;
                            }
                        }
                        if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                        v36 = v37 + 1;
                    }
                }
            break_b20:
                v33 = v33 + 1;
                if (v33 == v28) {
                    return 0 & 1;
                }
            }
        }
        v50 = v25->f0x28_8;
        v51 = v50;
        v52 = v19 - 1;
        if ((v50 & 1) != 0) {
            return v51 & 1;
        }
        if (v19 != 0) {
            v5 = __clobbered_r8;
            v18 = v18 + 24;
            v19 = v52;
        } else {
            break;
        }
    }
    return v51 & 1;
}

uint64_t sub_144f1b9b0(uint16_t a1)
{
    struct s_144f1b9b0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = v1->f0xc_32;
    if ((uint8_t)sub_144f1ba10(v2, v1->f0x9c_32, a1, 0, 0) == 0) {
        return 0;
    }
    return ((void * (*)(FD_ANYARGS))sub_144f1ba00)(v2, v1->f0x10_64, a1, 0);
}

void *sub_144f1ba00(uint32_t a1, void *a2, uint16_t a3)
{
    if (a3 >= a1) {
        return NULL;
    }
    return *(ptr_u *)(a2 + ((uint64_t)a3 << 3));
}

uint64_t sub_144f1ba10(uint32_t a1, uint32_t a2, uint16_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1;
    int32_t v2;

    if (((a3 == 0) & (a5 ^ 1)) != 0) {
        v1 = 0;
    } else {
        v2 = (a4 != 0 ? a2 : 0) + a1;
        v1 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 > a3);
    }
    return v1;
}

void *sub_144f1ba40(struct s_140091080_0 *a1, struct s_144f1ba40_1 *a2)
{
    void *v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        if (a2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xfb9ad9d7)   != 0) {
                v1 = NULL;
                if (((a2 == NULL) | (v1 != NULL)) == 0) {
                    v1 = (void *)a2->f0x10_64;
                }
                return v1;
            }
        }
        v1 = (void *)sub_144f1baa0(a1);
    }
    if (((a2 == NULL) | (v1 != NULL)) == 0) {
        v1 = (void *)a2->f0x10_64;
    }
    return v1;
}

uint64_t sub_144f1baa0(struct s_140091080_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_140091080(a1);
    if (__builtin_expect(!!(v1 == 1023), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 32) + ((uint64_t)v1 << 3));
    }
    return v2;
}

int32_t sub_144f1bad0(struct s_1400910d0_0 *a1, struct s_1400bf7d0_0 *a2, uint16_t a3)
{
    uint64_t rbx;
    uint64_t v1, v2, v3;
    uint64_t local_40;

    if (__builtin_expect(!!(a3 != 0), 1)) {
        v1 = a3;
        v2 = 1;
        v3 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            sub_1400bf7d0(a2, &local_40);
            if (__builtin_expect(!!((uint8_t)sub_1400910d0(a1, local_40) != 0), 0)) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v2 < v1);
            if (v2 == v1) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            a2 = (void *)a2 + 72;
            v2 = v2 + 1;
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
