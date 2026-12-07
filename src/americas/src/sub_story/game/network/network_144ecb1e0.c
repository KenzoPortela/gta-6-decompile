#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ecb1e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/scene/scene_1407427e0.h"
#include "americas/src/sub_story/game/peds/peds_140ba31f0.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/network/network_144ecb940.h"
#include "americas/src/sub_story/game/stats/stats_145f058d0.h"

void sub_144ecb1e0(void *a1, struct s_144ecb1e0_1 *a2)
{
    uint64_t v1, v3;
    struct class_1465b86b0 *v2;

    v1 = a2->f0x20_32;
    v2 = *(ptr_u *)(*(uint64_u *)(sub_144e3bfa0(*(uint64_u *)a1 + 344) + 8) + (v1 << 3));
    v3 = (uint64_t)v2->vt->vf19;
    if (__builtin_expect(!!(v3 == (uint64_t)class_1465b86b0__vf19), 0)) {
        ((void (*)(FD_ANYARGS))class_1465b86b0__vf19)(v2, 64); return;
    }
    if (__builtin_expect(!!(v3 != (uint64_t)class_1465b8750__vf19), 0)) {
        ((fn_t)v3)(v2, class_1465b8750__vf19); return;
    }
    ((void (*)(FD_ANYARGS))class_1465b8750__vf19)((struct class_1465b8750 *)v2, 96); return;
}

void class_1465b86b0__vf19(struct class_1465b86b0 *self)
{
    uint32_t v1, v6;
    void *v2, *v4;
    uint64_t v3, v5;
    uint8_t local_61[1];
    uint8_t local_60[32];

    sub_144ecb590((void *)self + 16);
    v1 = self->f0x10_32;
    v2 = (void *)self->f0x18_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 == v1), 0)) {
        return;
    }
    for (;;) {
        v5 = *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4) + 8);
        *(ptr_u *)local_60 = local_61;
        *(ptr_u *)&local_60[8] = (void *)sub_145f058d0;
        *(ptr_u *)&local_60[16] = (void *)sub_140004380;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_144ecb320(v5, 1, ~self->f0x52_8 & 1, local_60);
        for (;;) {
            v6 = (uint32_t)v3 + 1;
            if (v6 >= v1) {
                if (v6 == v1) {
                    return;
                }
                v3 = v6;
            } else {
                if (*(uint64_u *)(v2 + ((uint64_t)v6 << 4)) != 0) break;
                v3 = v6;
            }
        }
        v3 = v6;
    }
}

void sub_144ecb320(void *a1, uint8_t a2, uint8_t a3, struct s_144ecb320_3 *a4)
{
    uint32_t v1, v2, v9, v11, v15, v22, v24;
    uint64_t v3, v6, v7, v8, v13, v16, v19, v20, v25;
    uint8_t v4, v17, v18;
    void *v5, *v12, *v14, *v21, *v23;
    struct s_144ecb320_32 *v10;
    uint8_t local_490[25];
    uint8_t local_470[32];
    uint8_t local_450[16];
    uint8_t local_440[32];

    if (a4->f0x8_64 == 0) {
        return;
    }
    *(ptr_u *)&local_450[8] = local_440;
    *(uint32_u *)local_450 = 32;
    *(uint64_u *)local_440 = 0;
    *(uint8_t *)&local_440[8] = a3;
    *(uint8_t *)&local_440[16] = a2;
    *(ptr_u *)&local_440[24] = a1;
    v1 = 1;
    for (;;) {
    continue_b2:
        v2 = v1 - 1;
        v3 = *(uint64_u *)&local_450[8] + ((uint64_t)v2 << 5);
        *(uint64_u *)local_470 = *(uint64_u *)v3;
        *(uint8_t *)&local_470[8] = *(uint8_t *)(v3 + 8);
        v4 = *(uint8_t *)(v3 + 16);
        *(uint8_t *)&local_470[16] = v4;
        v5 = *(ptr_u *)(v3 + 24);
        *(uint32_u *)&local_450[4] = v2;
        *(ptr_u *)&local_470[24] = v5;
        v6 = a4->f0x0_64;
        v7 = a4->f0x8_64;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            ((fn_t)v7)(local_490, local_470, v4);
            v8 = (uint64_t)local_490;
        } else if (v7 != (uint64_t)sub_145f058d0) {
            ((fn_t)v7)(local_490, v6, local_470);
            v8 = (uint64_t)local_490;
        } else {
            sub_144ecb580(v5);
            *(uint8_t *)local_490 = 1;
            *(uint64_u *)&local_490[8] = 0;
            *(uint8_t *)&local_490[16] = 1;
            *(uint8_t *)&local_490[24] = 1;
            v8 = (uint64_t)local_490;
        }
        if (*(uint8_t *)v8 == 0) {
            v9 = *(uint32_u *)&local_450[4];
            if (v9 != 0) {
                v1 = v9;
                continue;
            }
        } else {
            v10 = *(ptr_u *)&local_470[24];
            v11 = v10->f0x78_32;
            v12 = (void *)v10->f0x80_64;
            if (__builtin_expect(!!(v11 == 0), 1)) {
                v13 = 0;
            } else {
                v14 = v12;
                v13 = 0;
                while (*(uint64_u *)v14 == 0) {
                    v13 = v13 + 1;
                    if (v11 == v13) {
                        v15 = *(uint32_u *)&local_450[4];
                        if (v15 != 0) {
                            v1 = v15;
                            goto continue_b2;
                        }
                        goto L_b26;
                    }
                    v14 = v14 + 16;
                }
            }
            v1 = *(uint32_u *)&local_450[4];
            if ((uint32_t)v13 != v11) {
                for (;;) {
                    v16 = *(uint64_u *)&local_490[8];
                    v17 = *(uint8_t *)&local_490[16];
                    v18 = *(uint8_t *)&local_490[24];
                    v19 = *(uint64_u *)(v12 + ((uint64_t)(uint32_t)v13 << 4) + 8);
                    if (v1 == *(uint32_u *)local_450) {
                        sub_1441f8bc0(local_450, (v1 > 1 ? v1 >> 1 : 1) + v1);
                        v20 = *(uint32_u *)&local_450[4];
                    } else {
                        v20 = v1;
                    }
                    v21 = *(ptr_u *)&local_450[8];
                    v22 = v20 + 1;
                    *(uint32_u *)&local_450[4] = v22;
                    if (v21 != NULL) {
                        v23 = v21 + ((uint64_t)(uint32_t)v20 << 5);
                        *(uint64_u *)v23 = v16;
                        *(uint8_t *)(v23 + 8) = v17;
                        *(uint8_t *)(v23 + 16) = v18;
                        *(uint64_u *)(v23 + 24) = v19;
                    }
                    for (;;) {
                        v24 = (uint32_t)v13 + 1;
                        if (v24 >= v11) {
                            if (v24 == v11) {
                                v1 = v22;
                                goto break_b25;
                            }
                            v13 = v24;
                        } else {
                            if (*(uint64_u *)(v12 + ((uint64_t)v24 << 4)) != 0) break;
                            v13 = v24;
                        }
                    }
                    v13 = v24;
                    v1 = v22;
                }
            }
        break_b25:
            if (v1 != 0) continue;
        }
    L_b26:
        v25 = *(uint64_u *)&local_450[8];
        *(uint32_u *)&local_450[4] = 0;
        if (__builtin_expect(!!((uint64_t)local_440 != v25 && v25 != 0), 1)) {
            sub_144d9c130(v25);
        }
        return;
    }
}

void sub_144ecb580(void *a1)
{
    sub_144ecb590(a1 + 120); return;
}

void sub_144ecb590(struct s_144ecb590_0 *a1)
{
    uint32_t v1, v5, v13, v16, v19, v28, v31, v32;
    void *v2, *v4, *v7, *v12, *v14, *v15, *v22, *v25;
    uint64_t v3, v6, v9, v10, v17, v18, v20, v21, v23, v26, v27, v29, v30;
    struct s_144ecb590_32 *v8;
    bool v11, v24;
    uint64_t local_58;
    uint64_t local_50;

    v2 = (void *)a1->f0x8_64;
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = 0;
    v6 = 0;
    v7 = NULL;
    for (;;) {
        v8 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4) + 8);
        if ((v8->f0xb8_8 & 0x38) == 16) {
            v9 = v8->f0x98_64;
            local_50 = v9;
            v10 = v5;
            local_58 = v10;
            v11 = v5 != (uint32_t)v6;
            if (__builtin_expect(!!(v11 || v5 != 0), 0)) {
                if (__builtin_expect(!!(v11), 0)) {
                    v12 = v7;
                    goto L_b20;
                }
                v6 = (v5 > 1 ? v5 >> 1 : 1) + v5;
                v12 = (void *)sub_144d9c140(8, v6 << 3);
                if (v5 != 0) {
                    memcpy(v12, v7, v10 << 3);
                }
            } else {
                v12 = (void *)sub_144d9c140(8, 8);
                v6 = 1;
            }
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
        L_b20:
            v5 = v5 + 1;
            *(uint64_u *)(v12 + (v10 << 3)) = v9;
            VCALL(v8, 0)(v8, 1);
            v7 = v12;
        }
        for (;;) {
            v13 = (uint32_t)v3 + 1;
            if (v13 >= v1) {
                if (v13 != v1) {
                    v3 = v13;
                    continue;
                }
                if (v5 == 0) {
                    if (v7 != NULL) {
                        sub_144d9c130(v7); return;
                    }
                    return;
                }
                v14 = v7 + ((uint64_t)v5 << 3);
                v15 = v7;
                for (;;) {
                    v16 = a1->f0x0_32;
                    if (v16 != 0) {
                        v17 = *(uint64_u *)v15;
                        if (v17 != 0) {
                            v18 = a1->f0x8_64;
                            v19 = v16 - 1;
                            v20 = v19 & (uint32_t)v17;
                            for (;;) {
                                v21 = v20 << 4;
                                v22 = (void *)(v18 + v21);
                                v23 = *(uint64_u *)v22;
                                v24 = v23 == 0;
                                if (v24 || v23 == v17) break;
                                v20 = (uint32_t)((v21 + 16) >> 4) & v19;
                            }
                            if (!v24) {
                                v25 = (void *)(v18 + ((uint64_t)((uint32_t)((v21 + 16) >> 4) & v19) << 4));
                                v26 = *(uint64_u *)v25;
                                if (__builtin_expect(!!(v26 != 0), 0)) {
                                    v27 = v16;
                                    for (;;) {
                                        v28 = v27 - 1;
                                        v29 = (uint32_t)v27;
                                        v30 = ((uint64_t)((uint32_t)v26 & v28) << 4) + v18;
                                        if ((uint32_t)(((((uint64_t)v22 < v30 ? v29 : 0) << 4) + (uint64_t)v22 - v30) >> 4) < (uint32_t)(((((uint64_t)v25 >= v30 ? 0 : v29) << 4) + (uint64_t)v25 - v30) >> 4)) {
                                            *(uint128_u *)v22 = *(uint128_u *)v25;
                                            v31 = a1->f0x0_32;
                                            v18 = a1->f0x8_64;
                                            v32 = v31 - 1;
                                            v27 = v31;
                                            v22 = v25;
                                        } else {
                                            v32 = v28;
                                        }
                                        v25 = (void *)(v18 + ((uint64_t)(v32 & (uint32_t)(((uint64_t)v25 - v18 + 16) >> 4)) << 4));
                                        v26 = *(uint64_u *)v25;
                                        if (v26 == 0) break;
                                    }
                                }
                                *(uint64_u *)v22 = 0;
                                a1->f0x4_32 = a1->f0x4_32 - 1;
                            }
                        }
                    }
                    v15 = v15 + 8;
                    if (v15 == v14) break;
                }
                if (v7 != NULL) {
                    sub_144d9c130(v7); return;
                }
                return;
            }
            if (*(uint64_u *)(v2 + ((uint64_t)v13 << 4)) != 0) break;
            v3 = v13;
        }
        v3 = v13;
    }
}

void class_1465b8750__vf19(struct class_1465b8750 *self)
{
    uint32_t v1, v6;
    void *v2, *v4;
    uint64_t v3, v5;
    uint8_t local_61[1];
    uint8_t local_60[32];

    sub_144ecb590((void *)self + 16);
    v1 = self->f0x10_32;
    v2 = (void *)self->f0x18_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 == v1), 0)) {
        return;
    }
    for (;;) {
        v5 = *(uint64_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4) + 8);
        *(ptr_u *)local_60 = local_61;
        *(ptr_u *)&local_60[8] = (void *)sub_145f058d0;
        *(ptr_u *)&local_60[16] = (void *)sub_140004380;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_144ecb940(v5, 1, ~self->f0x52_8 & 1, local_60);
        for (;;) {
            v6 = (uint32_t)v3 + 1;
            if (v6 >= v1) {
                if (v6 == v1) {
                    return;
                }
                v3 = v6;
            } else {
                if (*(uint64_u *)(v2 + ((uint64_t)v6 << 4)) != 0) break;
                v3 = v6;
            }
        }
        v3 = v6;
    }
}
