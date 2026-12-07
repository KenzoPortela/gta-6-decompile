#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e9ce90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140095b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/system/system_144e9d800.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144e9ce90(struct class_14646f650 *a1, struct s_144e9ce90_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v2, v3;
    struct s_144e9d060_1 *v4;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!(a7 != 0), 0)) {
        sub_144e9d060(a1, a2->f0x90_64, (a3 & 0xffffffffffffff00) | a2->f0xa4_8, a3, a4, v1, v2, (void *)a2 + 96);
        sub_144e9d060(a1, a2->f0x98_64, (__clobbered_r8 & 0xffffffffffffff00) | a2->f0xa5_8, a3, a4, v1, v2, (void *)a2 + 112);
        sub_144e9d060(a1, a2->f0xd8_64, (__clobbered_r8 & 0xffffffffffffff00) | a2->f0xec_8, a3, a4, v1, v2, (void *)a2 + 168);
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0xed_8;
        v4 = (struct s_144e9d060_1 *)a2->f0xe0_64;
        local_48 = v2;
        local_50 = v1;
        local_58 = a4;
        local_40 = (uint64_t)a2 + 184;
    } else {
        sub_144e9d060(a1, a2->f0x90_64, a2->f0xa4_8, a3, a4, v1, v2, 0);
        sub_144e9d060(a1, a2->f0x98_64, a2->f0xa5_8, a3, a4, v1, v2, 0);
        sub_144e9d060(a1, a2->f0xd8_64, a2->f0xec_8, a3, a4, v1, v2, 0);
        v3 = a2->f0xed_8;
        v4 = (struct s_144e9d060_1 *)a2->f0xe0_64;
        local_48 = v2;
        local_50 = v1;
        local_58 = a4;
        local_40 = 0;
    }
    sub_144e9d060(a1, v4, v3, a3, local_58, local_50, local_48, local_40);
    return;
}

void sub_144e9d060(struct class_14646f650 *a1, struct s_144e9d060_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v3, v7;
    uint32_t v2;
    void *v4, *v8;
    struct s_144e9d260_0 *v5, *v10, *v11;
    int64_t v6;
    int16_t v9, v12, v13;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = (void *)a8;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        *(uint128_u *)v4 = 0;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v5 = (struct s_144e9d260_0 *)a2->f0x18_64;
    if ((uint8_t)sub_144e9d260(v5) == 0) {
        if ((int16_t)a2->f0x34_16 < 1) {
            return;
        }
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = (void *)a1 + ((uint64_t)((uint32_t)v6 >> 5) << 2);
            if (!((*(uint32_u *)(v8 + 672) >> ((uint32_t)v6 & 0x1f)) & 1)) {
                v9 = *(uint16_u *)(a2->f0x20_64 + v7 + 34);
                if (v9 != 0xffff) {
                    v10 = (struct s_144e9d260_0 *)a2->f0x18_64;
                    if (v10 != NULL) {
                        sub_144e9d290(a1->f0xb00_32, 0, v2, (void *)v10 + (uint64_t)v9 * 272, (uint8_t)a3, v3, 0);
                    }
                }
                if ((a1->f0x37c_8 & 0x20) != 0 && (*(uint32_u *)(v8 + 544) & ((uint32_t)1 << ((uint8_t)v6 & 0x1f))) != 0) {
                    v11 = (struct s_144e9d260_0 *)a2->f0x18_64;
                    v12 = *(uint16_u *)(a2->f0x20_64 + v7 + 36);
                    if (((v11 == NULL) | (v12 == 0xffff)) == 0) {
                        sub_144e9d290(a1->f0xb00_32, 0, v2, (void *)v11 + (uint64_t)v12 * 272, (uint8_t)a3, v1, 0);
                    }
                }
            }
            v6 = v6 + 1;
            v7 = v7 + 112;
            if (v6 >= (int16_t)a2->f0x34_16) break;
        }
    } else {
        sub_144e9d290(a1->f0xb00_32, a4, v2, v5, (uint8_t)a3, v3, v4);
        if ((a1->f0x37c_8 & 0x20) != 0) {
            v13 = a2->f0xd8_16;
            sub_144e9d290(a1->f0xb00_32, a4, v2, v13 != 0xffff ? (uint64_t)v13 * 272 + a2->f0x18_64 : 0, (uint8_t)a3, v1, v4 == NULL ? (uint64_t)v4 : (uint64_t)v4 + 8);
        }
    }
    return;
}

int32_t sub_144e9d260(struct s_144e9d260_0 *a1)
{
    void *v1;
    struct s_144e9d260_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return sub_144e51960(a1);
    }
    v2 = *(ptr_u *)*(uint64_u *)v1;
    if (v2 == NULL) {
        return sub_144e51960(a1);
    }
    return v2->f0x31_8 & 1;
}

void sub_144e9d290(uint32_t a1, uint64_t a2, uint32_t a3, struct s_144e9d290_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v3, v14;
    uint64_t v2, v7, v8, v9, v10, v13, v15, v17, v18, v25, v31, v35, v40, v44;
    uint32_t v4, v20, v21, v23, v28, v29, v32, v33, v37, v38, v41, v43;
    struct s_144e9d290_32 *v5;
    uint16_t v6, v26, v42;
    void *v11, *v12, *v19, *v22, *v24, *v30, *v34, *v39;
    struct s_144e9d290_35 *v16;
    struct s_144e9d290_34 *v27;
    struct s_144e9d290_33 *v36;
    uint8_t local_78[56];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (a4 == NULL) {
        return;
    }
    a4->f0x9e_8 = a4->f0x9e_8 | 1;
    v1 = a5;
    sub_144e9d800(a4);
    v2 = v1 < 3 ? (uint32_t)v1 : 3;
    if (v1 == 0) {
        v3 = v2;
    } else {
        for (;;) {
            if (*(uint64_u *)((void *)a4 + ((uint64_t)(uint8_t)v2 << 3) + 80) != 0) {
                v3 = v2;
                break;
            }
            v4 = (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 - 1);
            if (__builtin_expect(!!((uint8_t)v2 == 1), 0)) {
                v3 = 0;
                break;
            }
            v2 = v4;
        }
    }
    v5 = *(ptr_u *)((void *)a4 + ((uint64_t)v3 << 3) + 80);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x8_16;
    v7 = a7;
    v8 = a6;
    *(uint32_u *)&local_78[36] = a3;
    *(uint32_u *)&local_78[52] = a1;
    *(ptr_u *)&local_78[16] = v5;
    *(uint64_u *)&local_78[24] = a2;
    *(uint16_u *)&local_78[34] = v6;
    *(uint64_u *)&local_78[8] = v6;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v9 = (uint32_t)(((uint64_t)v6 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v10 = (uint64_t)local_78 - v9;
        *(uint64_u *)&local_78[40] = v10;
        if (__builtin_expect(!!(v6 == 0), 1)) {
            v11 = (void *)a7;
            v12 = NULL;
            *(ptr_u *)v11 = v12;
            return;
        }
        v13 = 0;
        v14 = 0;
        for (;;) {
            v15 = v13 << 3;
            *(uint64_u *)(*(uint64_u *)&local_78[40] + v15) = 0;
            v16 = *(ptr_u *)(v5->f0x0_64 + v15);
            if (__builtin_expect(!!((v16->f0x31_8 & 0x10) == 0), 0)) {
                if (((*(uint64_u *)&local_78[24] == 0) | (v8 == 0)) == 0) {
                    sub_1435aab80(*(uint32_u *)&local_78[52], *(uint64_u *)&local_78[24], a6);
                }
                v5 = *(ptr_u *)&local_78[16];
                v8 = a6;
                *(uint64_u *)(*(uint64_u *)&local_78[40] + v15) = 0xffffffffffffffff;
            } else if (v16->f0x36_16 != 0) {
                v17 = 0;
                v18 = 0;
                do {
                    v19 = (void *)sub_144e9d650(v16->f0x28_64, v16->f0x31_8, (uint32_t)v17);
                    v20 = *(uint32_u *)&local_78[52];
                    v21 = *(uint32_u *)&local_78[36];
                    v22 = *(ptr_u *)&local_78[24];
                    *(uint64_u *)(v10 - 16) = v8;
                    if (__builtin_expect(!!((uint8_t)sub_144e9d670(v20, v19, v21, v22, __unset(stack_28)) != 0), 0)) {
                        v18 = v18 | ((uint64_t)1 << (v17 & 0x3f));
                        *(uint64_u *)(*(uint64_u *)&local_78[40] + v15) = v18;
                    } else {
                        v14 = 1;
                    }
                    v17 = v17 + 1;
                } while (v17 < v16->f0x36_16);
            }
            v13 = v13 + 1;
            if (v13 >= v5->f0x8_16) break;
        }
    } else {
        if (v6 == 0) {
            return;
        }
        if (!(((a2 != 0) & (v8 != 0)) == 0)) {
            v33 = *(uint32_u *)&local_78[36];
            v34 = *(ptr_u *)&local_78[24];
            *(uint64_u *)&local_78[40] = 0;
            v35 = 0;
            v14 = 0;
            for (;;) {
                v36 = *(ptr_u *)(v5->f0x0_64 + (v35 << 3));
                if ((v36->f0x31_8 & 0x10) == 0) {
                    sub_1435aab80(*(uint32_u *)&local_78[52], *(uint64_u *)&local_78[24], a6);
                } else if (v36->f0x36_16 != 0) {
                    v37 = *(uint32_u *)&local_78[52];
                    v38 = 0;
                    do {
                        v39 = (void *)sub_144e9d650(v36->f0x28_64, v36->f0x31_8, v38);
                        v40 = sub_144e9d670(v37, v39, v33, v34, a6);
                        v41 = v38 + 1;
                        v14 = v14 | ((uint8_t)v40 ^ 1);
                        v38 = v41;
                    } while (v38 < v36->f0x36_16);
                }
                v5 = *(ptr_u *)&local_78[16];
                v35 = v35 + 1;
                if (v35 >= v5->f0x8_16) break;
            }
        } else {
            v23 = *(uint32_u *)&local_78[36];
            v24 = *(ptr_u *)&local_78[24];
            *(uint64_u *)&local_78[40] = 0;
            v25 = 0;
            v14 = 0;
            v26 = v6;
            do {
                v27 = *(ptr_u *)(v5->f0x0_64 + (v25 << 3));
                if ((v27->f0x31_8 & 0x10) == 0) goto continue_b21;
                if (v27->f0x36_16 == 0) {
                    v5 = *(ptr_u *)&local_78[16];
                } else {
                    v28 = *(uint32_u *)&local_78[52];
                    v29 = 0;
                    do {
                        v30 = (void *)sub_144e9d650(v27->f0x28_64, v27->f0x31_8, v29);
                        v31 = sub_144e9d670(v28, v30, v23, v24, a6);
                        v32 = v29 + 1;
                        v14 = v14 | ((uint8_t)v31 ^ 1);
                        v29 = v32;
                    } while (v29 < v27->f0x36_16);
                    v5 = *(ptr_u *)&local_78[16];
                    v26 = v5->f0x8_16;
                }
            continue_b21:
                v25 = v25 + 1;
            } while (v25 < v26);
        }
    }
    v42 = *(uint16_u *)&local_78[34];
    v11 = (void *)a7;
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        return;
    }
    v43 = *(uint64_u *)&local_78[8];
    if ((v14 & 1) == 0) {
        v12 = NULL;
        *(ptr_u *)v11 = v12;
        return;
    }
    v44 = v43 << 3;
    v12 = (void *)sub_144e333d0(v44, 0, 1, 0);
    if (v42 != 1) {
        memcpy(v12, *(uint64_u *)&local_78[40], v44);
        *(ptr_u *)v11 = v12;
        return;
    }
    *(uint64_u *)v12 = *(uint64_u *)*(uint64_u *)&local_78[40];
    *(ptr_u *)v11 = v12;
    return;
}

void *sub_144e9d650(void *a1, uint8_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((a2 & 0x10) == 0), 0)) {
        return NULL;
    }
    return a1 + ((uint64_t)((a3 * 36) | ((a2 & 0x20) == 0)) << 2);
}

uint64_t sub_144e9d670(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v11, *v25, *v30;
    uint64_t v2, v5, v6, v12, v13, v17, v18, v19, v23, v26;
    uint32_t v3, v4, v7, v14, v15, v16, v20, v21, v22, v24, v27, v28, v29;
    uint8_t v8, v10;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a3 >> 5;
        v4 = a3 & 0x1f;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            v5 = -v3;
            v6 = 0;
            v2 = 0;
            for (;;) {
                if (v6 < v3) {
                    v7 = 0;
                } else {
                    v7 = *(uint32_u *)(a2 + ((uint64_t)(uint32_t)(v5 + v6) << 2));
                }
                if (a4 != NULL) {
                    v7 = v7 & *(uint32_u *)(a4 + (v6 << 2));
                }
                v8 = v7 != 0;
                if (v1 != NULL) {
                    v9 = v1 + (v6 << 2);
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v7;
                }
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v8);
                v6 = v6 + 1;
                if (a1 == v6) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
        v10 = 32 - v4;
        v11 = a2 + ((int64_t)(int32_t)~v3 << 2);
        if (v1 == NULL) {
            v12 = -v3;
            v13 = 0;
            v2 = 0;
            do {
                if (v13 < v3) {
                    v14 = 0;
                } else {
                    v14 = *(uint32_u *)(a2 + ((uint64_t)(uint32_t)(v12 + v13) << 2));
                }
                v15 = shl32(v14, (uint8_t)v4);
                if (__builtin_expect(!!(v13 > v3), 0)) {
                    v16 = v15 | (*(uint32_u *)(v11 + (v13 << 2)) >> (v10 & 0x1f));
                } else {
                    v16 = v15;
                }
                if (__builtin_expect(!!(a4 != NULL), 0)) {
                    v16 = v16 & *(uint32_u *)(a4 + (v13 << 2));
                }
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (v16 != 0));
                v13 = v13 + 1;
            } while (a1 != v13);
        } else {
            v17 = a1;
            v18 = -v3;
            if (a4 != NULL) {
                v19 = 0;
                v2 = 0;
                do {
                    if (v19 < v3) {
                        v20 = 0;
                    } else {
                        v20 = *(uint32_u *)(a2 + ((uint64_t)(uint32_t)(v18 + v19) << 2));
                    }
                    v21 = shl32(v20, (uint8_t)v4);
                    if (__builtin_expect(!!(v19 > v3), 0)) {
                        v22 = v21 | (*(uint32_u *)(v11 + (v19 << 2)) >> (v10 & 0x1f));
                    } else {
                        v22 = v21;
                    }
                    v23 = v19 << 2;
                    v24 = v22 & *(uint32_u *)(a4 + v23);
                    v25 = v1 + v23;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (v24 != 0));
                    *(uint32_u *)v25 = *(uint32_u *)v25 | v24;
                    v19 = v19 + 1;
                } while (v17 != v19);
            } else {
                v26 = 0;
                v2 = 0;
                do {
                    if (v26 < v3) {
                        v27 = 0;
                    } else {
                        v27 = *(uint32_u *)(a2 + ((uint64_t)(uint32_t)(v18 + v26) << 2));
                    }
                    v28 = shl32(v27, (uint8_t)v4);
                    if (v26 > v3) {
                        v29 = v28 | (*(uint32_u *)(v11 + (v26 << 2)) >> (v10 & 0x1f));
                    } else {
                        v29 = v28;
                    }
                    v30 = v1 + (v26 << 2);
                    *(uint32_u *)v30 = *(uint32_u *)v30 | v29;
                    v26 = v26 + 1;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (v29 != 0));
                } while (v17 != v26);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
