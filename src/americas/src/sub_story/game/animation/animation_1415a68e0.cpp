#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/animation/animation_1415a6eb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fe9a0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1415a68e0_32 *v1;
    uint32_t v2, v19;
    uint32_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v21;
    uint16_t v15;
    void *v16, *v20;
    uint64_t local_38;

    v1 = (struct s_1415a68e0_32 *)sub_144e6ea00(a2, this->f0x18_32);
    if (v1 == NULL) {
        return (this->f0x34_8 ^ 1) & 1;
    }
    v1 = (struct s_1415a68e0_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return (this->f0x34_8 ^ 1) & 1;
    }
    v1 = (struct s_1415a68e0_32 *)sub_144e6e9f0(v1);
    v2 = this->f0x10_32;
    v3 = this->f0x30_32;
    if (!(v3 > 918680078)) {
        if (v3 >= -610786702) {
            if (v3 == -610786702) {
                local_38 = 0;
                v1 = (struct s_1415a68e0_32 *)sub_1415a6eb0(v2, &local_38);
                goto L_b27;
            }
            if (v3 == -550238283) {
                v1 = (struct s_1415a68e0_32 *)sub_1415a6d90(((struct s_14004d4a0_0 *)(v1)), v2, &local_38);
                goto L_b27;
            }
            if (v3 != -408367631) {
                return (this->f0x34_8 ^ 1) & 1;
            }
            v10 = (uint64_t)&local_38;
            v11 = (uint64_t)v2 | 0x200000000;
            *(uint64_u *)v10 = 0;
            v1 = (struct s_1415a68e0_32 *)sub_1415a6b70(((struct s_14004d4a0_0 *)(v1)), v11, ((void *)(v10)));
            goto L_b27;
        }
        if (v3 == -1076818914) {
            v8 = (uint64_t)&local_38;
            v9 = 0x500000000;
        } else {
            if (v3 != -848833399) {
                return (this->f0x34_8 ^ 1) & 1;
            }
            v8 = (uint64_t)&local_38;
            v9 = 0x300000000;
        }
    } else {
        if (v3 < 1176408751) {
            if (v3 != 918680079) {
                if (v3 != 1166234150) {
                    return (this->f0x34_8 ^ 1) & 1;
                }
                v1 = (struct s_1415a68e0_32 *)sub_1415a6d90(((struct s_14004d4a0_0 *)(v1)), v2, &local_38);
                goto L_b27;
            }
            v4 = (uint64_t)&local_38;
            v5 = v2;
            *(uint64_u *)v4 = 0;
            v1 = (struct s_1415a68e0_32 *)sub_1415a6b70(((struct s_14004d4a0_0 *)(v1)), v5, ((void *)(v4)));
            goto L_b27;
        }
        if (__builtin_expect(!!(v3 == 1176408751), 0)) {
            v6 = (uint64_t)&local_38;
            v7 = (uint64_t)v2 | 0x100000000;
            *(uint64_u *)v6 = 0;
            v1 = (struct s_1415a68e0_32 *)sub_1415a6b70(((struct s_14004d4a0_0 *)(v1)), v7, ((void *)(v6)));
            goto L_b27;
        }
        if (__builtin_expect(!!(v3 == -1076818914), 0)) {
            v8 = (uint64_t)&local_38;
            v9 = 0x700000000;
        } else {
            if (__builtin_expect(!!(v3 != -848833399), 0)) {
                return (this->f0x34_8 ^ 1) & 1;
            }
            v8 = (uint64_t)&local_38;
            v9 = 0x600000000;
        }
    }
    *(uint64_u *)v8 = 0;
    v12 = v2 | v9;
    v1 = (struct s_1415a68e0_32 *)sub_1415a6b70(((struct s_14004d4a0_0 *)(v1)), v12, ((void *)(v8)));
L_b27:
    v13 = local_38;
    if (((uint8_t)(uint64_t)v1 & (v13 != -1)) == 0) {
        return (this->f0x34_8 ^ 1) & 1;
    }
    v1 = ((struct s_1415a68e0_32 *)(*(ptr_u *)&g_14a9b33c0));
    v14 = v13 & v1->f0x10_64;
    if (__builtin_expect(!!(v14 >= v1->f0x18_32), 0)) {
        v14 = 0;
    }
    v15 = this->f0x28_16;
    if (v15 == 0) {
        return (this->f0x34_8 ^ 1) & 1;
    }
    v16 = (void *)this->f0x20_64;
    v18 = v1->f0x20_64 + v14 * v1->f0x1c_32;
    v17 = (uint32_t)v15 << 2;
    v19 = *(uint32_u *)(v18 + 8);
    v20 = *(ptr_u *)(v18 + 16);
    v21 = 0;
    for (;;) {
        v1 = (struct s_1415a68e0_32 *)sub_1415a6af0(v19, v20, *(uint32_u *)(((char *)(v16)) + v21));
        if ((uint8_t)(uint64_t)v1 != 0) break;
        v21 = v21 + 4;
        if (v17 == v21) {
            return (this->f0x34_8 ^ 1) & 1;
        }
    }
    return this->f0x34_8 & 1;
}

int8_t sub_1415a6af0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10;
    uint128_t v2, v6;
    void *v5;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 80;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 2) + 16) == a3), 0)) {
                    return (v9 | (v4 << 4)) != -1;
                }
                v10 = (v8 - 1) & v8;
                v8 = v10;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

int32_t sub_1415a6b70(struct s_1415a6b70_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v6, v11, v13, v14, v17, v19, v20, v22, v24, v26, v28, v30;
    bool v3, v27, v32, v36;
    uint64_t v7, v8, v9, v23, v25;
    void *v10, *v15, *v18, *v21;
    uint128_t v12, v16;
    uint64_t v29, v31, v33, v34, v35;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a3;
    v1 = a1->f0x4070_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3690_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                return v5;
            }
            v6 = v4 - 1;
            v7 = a2 >> 32;
            v8 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v7) * 0x9ddfea08eb382d69;
            v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
            v11 = ((v9 >> 47) ^ v9) * 0xeb382d69;
            v10 = (void *)a1->f0x36a0_64;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = ((char *)(v10)) + (uint64_t)v14 * 400;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    for (;;) {
                        v20 = ctz32(v19);
                        v21 = ((char *)(v18)) + (uint64_t)v20 * 24;
                        if (*(uint32_u *)(((char *)(v21)) + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v21 == (uint32_t)a2) {
                            v22 = (v14 << 4) | v20;
                            if (v22 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            v23 = (uint64_t)v10 + (uint64_t)(v22 >> 4) * 400 + (uint64_t)(v20 & 0xf) * 24;
                            if (*(uint16_u *)(v23 + 34) == 0) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                                return v5;
                            }
                            *(uint64_u *)*(uint64_u *)&local_50[8] = *(uint64_u *)(v23 + 24);
                            v5 = 1;
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
                            return v5;
                        }
                        v24 = (v19 - 1) & v19;
                        if (v24 == 0) break;
                        v19 = v24;
                    }
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4070)));
            return v5;
        }
        v25 = v1;
        v26 = atomic_cas32((uint64_t)&a1->f0x4070_32, v1, v1 + 256);
        v27 = v1 == v26;
        if (v1 != v26) {
            v1 = v27 ? v25 : (uint64_t)v26;
            continue;
        }
        v28 = ((uint32_t)a1->f0x4078_64 >> 7) & 0xffffff;
        if (v28 != 0) {
            v29 = a1->f0x4078_64;
            v30 = v28;
            for (;;) {
                if (__builtin_expect(!!(v29 < 4294967296), 0)) {
                    pause();
                    v29 = a1->f0x4078_64;
                } else {
                    v31 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v32 = v29 == v31;
                    v33 = v32 ? v29 : v31;
                    if (v29 == v33) goto L_b17;
                    v29 = v33;
                }
                if (v30 == 1) break;
                v30 = v30 - 1;
            }
        }
        v34 = a1->f0x4078_64;
        do {
            *(uint64_u *)local_50 = v34;
            for (; v34 <= 4294967295; v34 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4078, 1, local_50) != 0) goto L_b17;
            }
            v35 = atomic_cas64((uint64_t)&a1->f0x4078_64, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
            v36 = v34 == v35;
            v34 = v36 ? v34 : v35;
        } while (*(uint64_u *)local_50 != (uint64_t)v34);
    L_b17:
        v1 = v25;
    }
}

int32_t sub_1415a6d90(struct s_1415a6b70_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;

    *(uint64_u *)a3 = 0;
    v1 = a2;
    v2 = sub_1415a6b70(a1, v1, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)a3 = 0;
    v2 = sub_1415a6b70(a1, v1 | 0x100000000, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)a3 = 0;
    v2 = sub_1415a6b70(a1, v1 | 0x200000000, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)a3 = 0;
    v2 = sub_1415a6b70(a1, v1 | 0x300000000, a3);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)a3 = 0;
    v2 = sub_1415a6b70(a1, v1 | 0x500000000, a3);
    if ((uint8_t)v2 == 0) {
        *(uint64_u *)a3 = 0;
        v2 = sub_1415a6b70(a1, v1 | 0x600000000, a3);
        if ((uint8_t)v2 == 0) {
            *(uint64_u *)a3 = 0;
            v2 = sub_1415a6b70(a1, v1 | 0x700000000, a3);
            if ((uint8_t)v2 == 0) {
                *(uint64_u *)a3 = 0;
                return sub_1415a6eb0(a2, a3);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
