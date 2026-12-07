#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b416c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_14138e0a0.h"
#include "americas/src/sub_story/game/network/network_14192a9a0.h"

void class_1463cb4d0::vf5(struct s_141b416f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141b416f0(a2, (uint64_t)this->f0x10_32 | 0x500000000); return;
}

uint64_t sub_141b416f0(struct s_141b416f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v8, v9, v11, v12, v15, v17, v18, v20, v21, v22, v24, v25, v28, v29, v31, v36,
        v38, v40;
    bool v3, v37, v42, v46;
    void *v5, *v13, *v16, *v19, *v32, *v34;
    uint64_t v6, v7, v23, v26, v30, v33, v35;
    uint128_t v10, v14;
    uint8_t v27;
    uint64_t v39, v41, v43, v44, v45;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3840_32;
            if (v4 == 0) {
                v5 = (void *)a1->f0x3850_64;
            } else {
                v6 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ 5) * 0x9ddfea08eb382d69;
                v7 = ((v6 >> 47) ^ v6 ^ 5) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
                v5 = (void *)a1->f0x3850_64;
                v9 = v4 - 1;
                v10 = (uint8_t)v8 & 0x7f;
                v11 = v8 >> 7;
                for (;;) {
                    v12 = v11 & v9;
                    v13 = ((char *)(v5)) + (uint64_t)v12 * 784;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = ((char *)(v13)) + 16;
                        v17 = (uint16_t)v15;
                        do {
                            v18 = ctz32(v17);
                            v19 = ((char *)(v16)) + v18 * 48;
                            if (*(uint32_u *)(((char *)(v19)) + 4) != 5 || *(uint32_u *)v19 != (uint32_t)a2) goto continue_141b4188e;
                            v20 = v18 | (v12 << 4);
                            if (v20 == -1) goto break_b32;
                            v21 = v4 << 4;
                            if (__builtin_expect(!!(v20 == v21), 1)) {
                                v22 = v20;
                                v23 = v20;
                                goto L_b34;
                            }
                            v22 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v22 >> 4) * 784 + (v22 & 0xf)))) {
                                    v23 = v21;
                                    goto L_b34;
                                }
                                v24 = v22 + 1;
                                if (v21 == v24) {
                                    v23 = v21;
                                    goto L_b33;
                                }
                                v22 = v24;
                            }
                        continue_141b4188e:
                            v25 = (v17 - 1) & v17;
                            v17 = v25;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b32:
            v23 = v4 << 4;
        L_b33:
            v22 = v23;
        L_b34:
            v26 = (uint64_t)(v22 >> 4) * 784 + (v22 & 0xf) * 48;
            if (v26 == (uint64_t)(v4 & 0xfffffff) * 784) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)))));
            }
            v27 = *(uint8_t *)(((char *)(v5)) + (v26 + 16) + 32);
            while ((uint32_t)v23 != v22) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v22 >> 4) * 784 + (v22 & 0xf)))) {
                    v23 = v22;
                    goto L_b41;
                }
                v28 = v22 + 1;
                v22 = v28;
            }
        L_b41:
            sub_14138f290(((struct s_1410be730_0 *)(((char *)((void *)a1)) + 0x3840)), v23);
            if (__builtin_expect(!!((v27 & 6) == 0), 1)) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)))));
            }
            v29 = a1->f0x4_32;
            if (v29 == 0) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)))));
            }
            v30 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 4);
            v31 = (uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f);
            v32 = (void *)a1->f0x8_64;
            v33 = 0;
            do {
                v34 = ((char *)(v32)) + v33;
                if (*(uint32_u *)v34 != (uint32_t)a2) goto continue_b46;
                if (__builtin_expect(!!((v31 & *(uint8_t *)(((char *)(v34)) + 5)) != 0 && *(int8_t *)(((char *)(v34)) + 4) <= -1), 1)) {
                    sub_140437e10(((struct s_140437e10_0 *)(a1)), a2, 0);
                    return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)))));
                }
            continue_b46:
                v33 = v33 + 24;
            } while (v30 != v33);
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)))));
        }
        v35 = v1;
        v36 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 0x10000);
        v37 = v1 == v36;
        if (v1 != v36) {
            v1 = v37 ? v35 : (uint64_t)v36;
            continue;
        }
        v38 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v39 = a1->f0x4080_64;
        v40 = v38;
        while (v40 != 0) {
            if (__builtin_expect(!!(v39 < 4294967296), 0)) {
                pause();
                v39 = a1->f0x4080_64;
            } else {
                v41 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                v42 = v39 == v41;
                v43 = v42 ? v39 : v41;
                if (v39 == v43) goto L_b16;
                v39 = v43;
            }
            v40 = v40 - 1;
        }
        v44 = a1->f0x4080_64;
        do {
            local_48 = v44;
            for (; v44 <= 4294967295; v44 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4080, 1, &local_48) != 0) goto L_b16;
            }
            v45 = atomic_cas64((uint64_t)&a1->f0x4080_64, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
            v46 = v44 == v45;
            v44 = v46 ? v44 : v45;
        } while (local_48 != (uint64_t)v44);
    L_b16:
        v1 = v35;
    }
}
