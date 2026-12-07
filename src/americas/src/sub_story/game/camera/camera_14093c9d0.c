#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14093c9d0.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14093c9d0(struct class_14667a960 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint16_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14093c9d0_32 *v1;
    uint64_t v2, v6, v14, v15, v16, v17, v25, v26, v28, v33, v37, v44;
    uint32_t v3, v4, v7, v8, v9, v10, v20, v22, v23, v24, v27, v29, v32, v34, v35, v38, v39, v40, v41,
        v42, v43;
    uint8_t v5;
    int8_t v11;
    struct s_14093c9d0_33 *v12;
    bool v13;
    struct s_1440a4e40_1 *v18;
    void *v19, *v21, *v36;
    int32_t v30, v31;
    uint8_t local_58[12];
    uint8_t local_4c[12];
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
    v1 = (struct s_14093c9d0_32 *)a9;
    v2 = a2;
    v3 = a6;
    v4 = a5;
    v5 = v1->f0x2c_8;
    if ((v5 & 2) != 0) {
        if ((v5 & 4) == 0) {
            v6 = (uint64_t)v1 - a1->f0x28_64;
            v7 = v1->f0x28_32;
            if (v7 != 0x98e1750c) {
                if (v7 != 0x7aaa9f60) {
                    if (v7 == 0xf791a95f && ((uint8_t)v3 & 0x70) != 0) {
                        v8 = *(uint32_u *)(a4 + ((uint64_t)v4 << 3) + 4);
                        *(uint32_u *)(a3 + ((uint64_t)v8 << 3) + 4) = (uint32_t)(v6 >> 4) * 0xaaaaaaab;
                    }
                } else if ((v3 & 0x700) != 0) {
                    v9 = *(uint32_u *)(a4 + ((uint64_t)v4 << 3) + 4) + (v2 << 1) + 2;
                    *(uint32_u *)(a3 + ((uint64_t)v9 << 3) + 4) = (uint32_t)(v6 >> 4) * 0xaaaaaaab;
                }
            } else if (((uint8_t)v3 & 7) != 0) {
                v10 = v2 + *(uint32_u *)(a4 + ((uint64_t)v4 << 3) + 4) + 1;
                *(uint32_u *)(a3 + ((uint64_t)v10 << 3) + 4) = (uint32_t)(v6 >> 4) * 0xaaaaaaab;
            }
        }
        v11 = v1->f0x27_8;
        v12 = (struct s_14093c9d0_33 *)a8;
        v13 = v11 < 0;
        if ((v13 ? (uint32_t)(uint8_t)v11 & 0x7f : (uint32_t)v1->f0x20_16) != 0) {
            v14 = v12->f0x6c_16;
            *(ptr_u *)&local_4c[4] = a1;
            v15 = (uint32_t)((v14 << 1) + 15) & 0xfffffff0;
            __chkstk();
            v16 = (uint64_t)local_58 - v15;
            v17 = v1->f0x18_64;
            v18 = (struct s_1440a4e40_1 *)v12->f0x48_64;
            v19 = (void *)v12->f0x28_64;
            *(uint64_u *)(v16 - 16) = v16;
            *(ptr_u *)(v16 - 8) = local_4c;
            sub_1440a7840(v19, v18, v4, v13 ? (uint64_t)&v1->f0x18_64 : (v17 != 0 ? v17 : (uint64_t)&g_14678d1bb), __unset(stack_28), __unset(stack_30));
            v20 = *(uint32_u *)local_4c;
            if (v20 == 0) {
                return;
            }
            v21 = (void *)v12->f0x28_64;
            v22 = (uint32_t)(((uint64_t)v1 - *(uint64_u *)(*(uint64_u *)&local_4c[4] + 40)) >> 4) * 0xaaaaaaab;
            v23 = (v2 << 1) + 2;
            v24 = a2 + 1;
            v25 = 0;
            do {
                v26 = *(uint16_u *)(v16 + (v25 << 1));
                v27 = v1->f0x28_32;
                v28 = ((uint32_t)(v26 * 5) << 4) + (uint64_t)v21;
                if (v27 == 0x98e1750c) {
                    if ((*(uint8_t *)(v28 + 64) & 7) == 0) goto continue_14093cc87;
                    v29 = *(uint32_u *)(a4 + (v26 << 3) + 4) + v24;
                } else if (v27 == 0x7aaa9f60) {
                    if ((*(uint8_t *)(v28 + 65) & 7) == 0) goto continue_14093cc87;
                    v29 = *(uint32_u *)(a4 + (v26 << 3) + 4) + v23;
                } else {
                    if (v27 != 0xf791a95f || (*(uint8_t *)(v28 + 64) & 0x70) == 0) goto continue_14093cc87;
                    v29 = *(uint32_u *)(a4 + (v26 << 3) + 4);
                }
                *(uint32_u *)(a3 + ((uint64_t)v29 << 3) + 4) = v22;
            continue_14093cc87:
                v25 = v25 + 1;
            } while (v20 != v25);
        } else {
            v30 = a7;
            v31 = v4 + 1;
            if (v31 >= v30) {
                return;
            }
            v32 = ~v4 + v30;
            v33 = (uint64_t)a4 + ((int64_t)v31 << 3) + 4;
            v34 = (uint32_t)(((uint64_t)v1 - a1->f0x28_64) >> 4) * 0xaaaaaaab;
            v35 = a2 + 1;
            v36 = (void *)((int64_t)v31 * 80 + v12->f0x28_64 + 64);
            v37 = 0;
            for (;;) {
                v38 = v1->f0x28_32;
                if (v38 != 0x98e1750c) {
                    if (v38 != 0x7aaa9f60) {
                        if (v38 == 0xf791a95f && (*(uint8_t *)v36 & 0x70) != 0) {
                            v39 = *(uint32_u *)(v33 + (v37 << 3));
                            *(uint32_u *)(a3 + ((uint64_t)v39 << 3) + 4) = v34;
                        }
                    } else if ((*(uint8_t *)(v36 + 1) & 7) != 0) {
                        v40 = *(uint32_u *)(v33 + (v37 << 3)) + (v2 << 1) + 2;
                        *(uint32_u *)(a3 + ((uint64_t)v40 << 3) + 4) = v34;
                    }
                } else if ((*(uint8_t *)v36 & 7) != 0) {
                    v41 = *(uint32_u *)(v33 + (v37 << 3)) + v35;
                    *(uint32_u *)(a3 + ((uint64_t)v41 << 3) + 4) = v34;
                }
                v37 = v37 + 1;
                v36 = v36 + 80;
                if (v32 == (uint32_t)v37) break;
            }
        }
    } else {
        v42 = (uint32_t)(((uint64_t)v1 - a1->f0x28_64) >> 4) * 0xaaaaaaab;
        v43 = v1->f0x28_32;
        if (v43 != 0x98e1750c) {
            if (v43 != 0xf791a95f) {
                if (v43 != 0x7aaa9f60 || (v3 & 0x700) == 0) {
                    return;
                }
                v44 = (uint32_t)(*(uint32_u *)(a4 + ((uint64_t)v4 << 3) + 4) + (v2 << 1) + 2);
            } else {
                if (((uint8_t)v3 & 0x70) == 0) {
                    return;
                }
                v44 = *(uint32_u *)(a4 + ((uint64_t)v4 << 3) + 4);
            }
        } else {
            if (((uint8_t)v3 & 7) == 0) {
                return;
            }
            v44 = (uint32_t)(v2 + *(uint32_u *)(a4 + ((uint64_t)v4 << 3) + 4) + 1);
        }
        *(uint32_u *)(a3 + (v44 << 3) + 4) = v42;
    }
    return;
}
