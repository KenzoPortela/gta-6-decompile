#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14448b870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/physics/physics_141b76520.h"
#include "americas/src/sub_story/game/renderer/renderer_141b76890.h"
#include "americas/src/sub_story/game/audio/audio_141e75d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1466230b0::vf2(uint64_t a2, void *a3, uint16_t a4)
{
    uint64_t v1;
    uint32_t v2;

    if (a4 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint32_t)*(uint16_u *)(((char *)(a3)) + (v1 << 2)) & 0xfff;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, v2)   != 0) {
            this->sub_14448cb50(a2, (uint16_t)v2);
        }
        v1 = v1 + 1;
    } while (a4 != v1);
    return;
}

void class_1466230b0::vf3(uint64_t a2, void *a3, uint16_t a4)
{
    uint64_t v1;
    uint16_t v2;

    if (a4 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint16_u *)(((char *)(a3)) + (v1 << 1));
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, v2)   != 0) {
            this->sub_14448cb50(a2, v2);
        }
        v1 = v1 + 1;
    } while (a4 != v1);
    return;
}

int8_t class_1466230b0::vf4(uint16_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v8, v9, v12, v14, v15, v16, v22, v23, v24, v26, v27, v29, v30, v33, v35,
        v36, v37, v38;
    void *v4, *v10, *v13, *v17, *v25, *v31, *v34;
    uint128_t v7, v11, v28, v32;
    uint64_t v18, v19, v20, v21;
    uint16_t local_32;
    uint8_t local_30[17];

    local_32 = a2;
    v1 = this->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = (uint32_t)a2 * 0x85ebca6b;
    v4 = (void *)this->f0x10_64;
    v5 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint16_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == a2) {
                    if ((v15 | (v9 << 4)) == -1) {
                        return 0;
                    }
                    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_30)), &local_32);
                    v16 = *(uint32_u *)&local_30[12];
                    if (!(*(uint8_t *)&local_30[16] != 0)) {
                        v17 = *(ptr_u *)local_30;
                        v19 = v16 >> 4;
                        v18 = v16 & 0xf;
                    } else {
                        v17 = *(ptr_u *)local_30;
                        v18 = v16 & 0xf;
                        v19 = v16 >> 4;
                        v20 = v19 * 400 + (uint64_t)v17 + v18 * 24;
                        *(uint16_u *)(v20 + 16) = a2;
                        *(uint128_u *)(v20 + 24) = 0;
                    }
                    v21 = v19 * 400 + (uint64_t)v17 + v18 * 24;
                    v22 = *(uint32_u *)(v21 + 24);
                    if (v22 == 0) {
                        return 0;
                    }
                    v23 = v22 - 1;
                    v24 = (uint32_t)(uint16_t)a3 * 0x85ebca6b;
                    v25 = *(ptr_u *)(v21 + 32);
                    v26 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                    v27 = (v26 >> 16) ^ v26;
                    v28 = (uint8_t)v27 & 0x7f;
                    v29 = v27 >> 7;
                    for (;;) {
                        v30 = v29 & v23;
                        v31 = ((char *)(v25)) + (uint64_t)v30 * 272;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v33 != 0) {
                            v34 = ((char *)(v31)) + 16;
                            v35 = (uint16_t)v33;
                            do {
                                v36 = ctz32(v35);
                                if (*(uint16_u *)(((char *)(v34)) + (v36 << 4)) == (uint16_t)a3) {
                                    return (v36 | (v30 << 4)) != -1;
                                }
                                v37 = (v35 - 1) & v35;
                                v35 = v37;
                            } while (v35 != 0);
                        }
                        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                            return 0;
                        }
                        v29 = v30 + 1;
                    }
                }
                v38 = (v14 - 1) & v14;
                if (v38 == 0) break;
                v14 = v38;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

int8_t class_1466230b0::vf5(uint16_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16;
    void *v2, *v10, *v13;
    uint128_t v7, v11;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x10_64;
    v3 = v1 - 1;
    v4 = (uint32_t)a2 * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = ((char *)(v2)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint16_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == a2) {
                    return (v15 | (v9 << 4)) != -1;
                }
                v16 = (v14 - 1) & v14;
                if (v16 == 0) break;
                v14 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

uint64_t class_1466230b0::vf6(uint16_t a2, uint16_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v22, v24, v25, v26, v27,
        v29, v30, v33, v35, v36, v37, v38, v40, v41, v42;
    void *v2, *v11, *v21, *v23, *v31, *v34;
    uint128_t v8, v12, v28, v32;
    uint64_t v20, v39;

    v1 = this->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = (void *)this->f0x10_64;
        v3 = v1 << 4;
    } else {
        v4 = v1 - 1;
        v5 = (uint32_t)a2 * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v2 = (void *)this->f0x10_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = ((char *)(v2)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint16_u *)(((char *)(v11)) + (uint64_t)v15 * 24 + 16) == a2) {
                        v16 = v15 | (v10 << 4);
                        if (v16 == -1) {
                            v3 = v1 << 4;
                            goto L_b5;
                        }
                        v17 = v1 << 4;
                        if (v16 == v17) {
                            v3 = v16;
                            goto L_b5;
                        }
                        v3 = v16;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b5;
                            v18 = v3 + 1;
                            if (v17 == v18) {
                                v3 = v17;
                                goto L_b5;
                            }
                            v3 = v18;
                        }
                    }
                    v19 = (v14 - 1) & v14;
                    if (v19 == 0) break;
                    v14 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = v1 << 4;
    }
L_b5:
    v20 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v20 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return 0;
    }
    v21 = ((char *)(v2)) + (v20 + 16);
    v22 = *(uint32_u *)(((char *)(v21)) + 8);
    if (v22 == 0) {
        v23 = *(ptr_u *)(((char *)(v21)) + 16);
    } else {
        v23 = *(ptr_u *)(((char *)(v21)) + 16);
        v24 = (uint32_t)a3 * 0x85ebca6b;
        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
        v26 = (v25 >> 16) ^ v25;
        v27 = v22 - 1;
        v28 = (uint8_t)v26 & 0x7f;
        v29 = v26 >> 7;
        for (;;) {
            v30 = v29 & v27;
            v31 = ((char *)(v23)) + (uint64_t)v30 * 272;
            v32 = *(uint128_t *)v31;
            v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v33 != 0) {
                v34 = ((char *)(v31)) + 16;
                v35 = (uint16_t)v33;
                do {
                    v36 = ctz32(v35);
                    if (*(uint16_u *)(((char *)(v34)) + (v36 << 4)) != a3) goto continue_14448be3d;
                    v37 = v36 | (v30 << 4);
                    if (v37 == -1) {
                        v38 = v22 << 4;
                        v39 = (uint64_t)(v38 >> 4) * 272 + (uint8_t)(v38 << 4);
                        if (v39 == (uint64_t)(v22 & 0xfffffff) * 272) {
                            return 0;
                        }
                        return *(uint64_u *)(((char *)(v23)) + (v39 + 16) + 8);
                    }
                    v40 = v22 << 4;
                    if (v37 == v40) {
                        v38 = v37;
                        v39 = (uint64_t)(v38 >> 4) * 272 + (uint8_t)(v38 << 4);
                        if (v39 == (uint64_t)(v22 & 0xfffffff) * 272) {
                            return 0;
                        }
                        return *(uint64_u *)(((char *)(v23)) + (v39 + 16) + 8);
                    }
                    v38 = v37;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) goto continue_14448be5d;
                        v39 = (uint64_t)(v38 >> 4) * 272 + (uint8_t)(v38 << 4);
                        if (v39 == (uint64_t)(v22 & 0xfffffff) * 272) {
                            return 0;
                        }
                        return *(uint64_u *)(((char *)(v23)) + (v39 + 16) + 8);
                    continue_14448be5d:
                        v41 = v38 + 1;
                        v38 = v41;
                    } while (v40 != v38);
                    v38 = v40;
                    v39 = (uint64_t)(v38 >> 4) * 272 + (uint8_t)(v38 << 4);
                    if (v39 == (uint64_t)(v22 & 0xfffffff) * 272) {
                        return 0;
                    }
                    return *(uint64_u *)(((char *)(v23)) + (v39 + 16) + 8);
                continue_14448be3d:
                    v42 = (v35 - 1) & v35;
                    v35 = v42;
                } while (v35 != 0);
            }
            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
            v29 = v30 + 1;
        }
    }
    v38 = v22 << 4;
    v39 = (uint64_t)(v38 >> 4) * 272 + (uint8_t)(v38 << 4);
    if (v39 != (uint64_t)(v22 & 0xfffffff) * 272) {
        return *(uint64_u *)(((char *)(v23)) + (v39 + 16) + 8);
    }
    return 0;
}

uint64_t class_1466230b0::vf7(uint16_t a2, uint64_t a3, uint16_t a4, uint16_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v9, v11, v13;
    void *v2, *v12, *v14;
    uint64_t v3, v4, v5, v7, v8, v10;
    uint16_t v6;
    uint16_t local_44;
    uint16_t local_42;
    uint8_t local_40[17];

    local_44 = a4;
    local_42 = a2;
    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_40)), &local_42);
    v1 = *(uint32_u *)&local_40[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_40[16] != 0), 0)) {
        v2 = *(ptr_u *)local_40;
        v4 = v1 >> 4;
        v3 = v1 & 0xf;
        v5 = v4 * 400 + (uint64_t)v2 + v3 * 24;
        *(uint16_u *)(v5 + 16) = a2;
        *(uint128_u *)(v5 + 24) = 0;
    } else {
        v4 = v1 >> 4;
        v3 = v1 & 0xf;
        v2 = *(ptr_u *)local_40;
    }
    v6 = a5;
    v7 = a7;
    v8 = a6;
    sub_141b76890(((struct s_140003fc0_0 *)(((char *)(v2)) + v4 * 400 + v3 * 24 + 24)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
    v9 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v10 = v9 >> 4;
        v11 = v9 & 0xf;
        v12 = *(ptr_u *)local_40;
    } else {
        v12 = *(ptr_u *)local_40;
        v13 = v9 & 0xf;
        v10 = v9 >> 4;
        *(uint16_u *)(((char *)(v12)) + v10 * 272 + (v13 << 4) + 16) = local_44;
        v11 = v13;
    }
    v14 = *(ptr_u *)(((char *)(v12)) + v10 * 272 + (v11 << 4) + 24);
    return VCALL(v14, 1)(v14, a3, v6, v8, v7);
}

void class_1466230b0::vf8(uint64_t a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v5, v6, v8, v9, v12, v14, v15, v16, v23, v26, v27, v28, v32, v35;
    void *v4, *v10, *v13, *v17, *v22, *v24, *v25, *v31;
    uint128_t v7, v11;
    uint64_t v18, v19, v20, v21, v29, v34;
    struct s_14448bfc0_32 *v30;
    bool v33;
    uint16_t local_5a;
    uint8_t local_58[17];

    local_5a = a3;
    v1 = this->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = v1 - 1;
    v3 = (uint32_t)(uint16_t)a3 * 0x85ebca6b;
    v4 = (void *)this->f0x10_64;
    v5 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v4)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint16_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == (uint16_t)a3) {
                    if ((v15 | (v9 << 4)) == -1) {
                        return;
                    }
                    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_58)), &local_5a);
                    v16 = *(uint32_u *)&local_58[12];
                    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 0), 1)) {
                        v17 = *(ptr_u *)local_58;
                        v18 = v16 & 0xf;
                        v19 = v16 >> 4;
                        v20 = v19 * 400 + (uint64_t)v17 + v18 * 24;
                        *(uint16_u *)(v20 + 16) = a3;
                        *(uint128_u *)(v20 + 24) = 0;
                    } else {
                        v18 = v16 & 0xf;
                        v19 = v16 >> 4;
                        v17 = *(ptr_u *)local_58;
                    }
                    v21 = v19 * 400 + (uint64_t)v17 + v18 * 24;
                    v22 = (void *)(v21 + 24);
                    v23 = *(uint32_u *)v22;
                    v24 = (void *)(v21 + 32);
                    v25 = *(ptr_u *)v24;
                    v26 = v23 << 4;
                    if (v26 == 0) {
                        v27 = 0;
                    } else {
                        v27 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                            v28 = v27 + 1;
                            if (v26 == v28) {
                                v27 = v26;
                                break;
                            }
                            v27 = v28;
                        }
                    }
                    v29 = (uint64_t)(v27 >> 4) * 272 + (uint8_t)(v27 << 4);
                    if (v29 == (uint64_t)(v23 & 0xfffffff) * 272) {
                        return;
                    }
                    v30 = ((struct s_140001140_32 *)(((char *)(v25)) + (v29 + 16)));
                    for (;;) {
                        v31 = (void *)v30->f0x8_64;
                        VCALL(v31, 3)(v31, a2, a3, a4);
                        if (v27 == v26) {
                            v32 = v26;
                            goto continue_b28;
                        }
                        v32 = v27 + 1;
                        for (;;) {
                            v33 = v32 == v26;
                            if (__builtin_expect(!!(v32 >= v26), 1)) {
                                if (v33) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) goto continue_b28;
                            v32 = v32 + 1;
                        }
                        v32 = v26;
                    continue_b28:
                        v34 = ((v32 & 0xf) << 4) + ((uint64_t)(v32 >> 4) * 272 + (uint64_t)v25);
                        if (v34 == (uint64_t)(*(uint32_u *)v22 & 0xfffffff) * 272 + *(uint64_u *)v24) {
                            return;
                        }
                        v30 = (struct s_14448bfc0_32 *)(v34 + 16);
                        v27 = v32;
                    }
                }
                v35 = (v14 - 1) & v14;
                if (v35 == 0) break;
                v14 = v35;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void class_1466230b0::vf9(uint64_t a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v19, v20, v21, v22, v40;
    uint32_t v2, v3, v4, v6, v7, v9, v10, v13, v15, v16, v17, v24, v25, v26, v27, v28, v31, v32, v35,
        v37, v38, v39, v41, v43, v45, v46;
    void *v5, *v11, *v14, *v18, *v23, *v29, *v33, *v36, *v42, *v44;
    uint128_t v8, v12, v30, v34;
    uint16_t local_4c;
    uint16_t local_4a;
    uint8_t local_48[17];

    v1 = a5;
    local_4c = a4;
    local_4a = a3;
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = (uint32_t)a3 * 0x85ebca6b;
    v5 = (void *)this->f0x10_64;
    v6 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v5)) + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint16_u *)(((char *)(v14)) + (uint64_t)v16 * 24) == a3) {
                    if ((v16 | (v10 << 4)) == -1) {
                        return;
                    }
                    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_48)), &local_4a);
                    v17 = *(uint32_u *)&local_48[12];
                    if (__builtin_expect(!!(*(uint8_t *)&local_48[16] != 0), 0)) {
                        v18 = *(ptr_u *)local_48;
                        v20 = v17 >> 4;
                        v19 = v17 & 0xf;
                        v21 = v20 * 400 + (uint64_t)v18 + v19 * 24;
                        *(uint16_u *)(v21 + 16) = a3;
                        *(uint128_u *)(v21 + 24) = 0;
                    } else {
                        v20 = v17 >> 4;
                        v19 = v17 & 0xf;
                        v18 = *(ptr_u *)local_48;
                    }
                    v22 = v20 * 400 + (uint64_t)v18 + v19 * 24;
                    v23 = (void *)(v22 + 24);
                    v24 = *(uint32_u *)v23;
                    if (v24 == 0) {
                        return;
                    }
                    v25 = v24 - 1;
                    v26 = (uint32_t)a4 * 0x85ebca6b;
                    v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                    v28 = (v27 >> 16) ^ v27;
                    v29 = *(ptr_u *)(v22 + 32);
                    v30 = (uint8_t)v28 & 0x7f;
                    v31 = v28 >> 7;
                    for (;;) {
                        v32 = v31 & v25;
                        v33 = ((char *)(v29)) + (uint64_t)v32 * 272;
                        v34 = *(uint128_t *)v33;
                        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v35 != 0) {
                            v36 = ((char *)(v33)) + 16;
                            v37 = (uint16_t)v35;
                            do {
                                v38 = ctz32(v37);
                                if (*(uint16_u *)(((char *)(v36)) + (v38 << 4)) != a4) goto continue_14448c3db;
                                if ((v38 | (v32 << 4)) == -1) {
                                    return;
                                }
                                sub_141b76890(((struct s_140003fc0_0 *)(v23)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
                                v39 = *(uint32_u *)&local_48[12];
                                if (*(uint8_t *)&local_48[16] == 0) {
                                    v40 = v39 >> 4;
                                    v41 = v39 & 0xf;
                                    v42 = *(ptr_u *)local_48;
                                } else {
                                    v42 = *(ptr_u *)local_48;
                                    v43 = v39 & 0xf;
                                    v40 = v39 >> 4;
                                    *(uint16_u *)(((char *)(v42)) + v40 * 272 + (v43 << 4) + 16) = local_4c;
                                    v41 = v43;
                                }
                                v44 = *(ptr_u *)(((char *)(v42)) + v40 * 272 + (v41 << 4) + 24);
                                VCALL(v44, 4)(v44, a2, v1); return;
                            continue_14448c3db:
                                v45 = (v37 - 1) & v37;
                                v37 = v45;
                            } while (v37 != 0);
                        }
                        if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                            return;
                        }
                        v31 = v32 + 1;
                    }
                }
                v46 = (v15 - 1) & v15;
                if (v46 == 0) break;
                v15 = v46;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

struct class_1466230b0 *class_1466230b0::vf10()
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v16, v19;
    void *v2, *v9, *v15;
    uint64_t v6, v13, v18, v21, v22;
    struct s_14448c4d0_32 *v7;
    struct s_14448c4d0_33 *v14;
    bool v17, v20;

    v1 = this->f0x8_32;
    v2 = (void *)this->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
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
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = ((struct s_140005d90_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = v7->f0x8_32;
            v10 = v8 << 4;
            v9 = (void *)v7->f0x10_64;
            if (v10 == 0) {
                v11 = 0;
            } else {
                v11 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                    v12 = v11 + 1;
                    if (v10 == v12) {
                        v11 = v10;
                        break;
                    }
                    v11 = v12;
                }
            }
            v13 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4);
            if (v13 != (uint64_t)(v8 & 0xfffffff) * 272) {
                v14 = ((struct s_140001140_32 *)(((char *)(v9)) + (v13 + 16)));
                do {
                    v15 = (void *)v14->f0x8_64;
                    if (v15 != NULL) {
                        VCALL(v15, 5)(v15, 1, v13);
                    }
                    if (v11 == v10) {
                        v16 = v10;
                        goto continue_b25;
                    }
                    v16 = v11 + 1;
                    for (;;) {
                        v17 = v16 == v10;
                        if (v16 >= v10) {
                            if (v17) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto continue_b25;
                        v16 = v16 + 1;
                    }
                    v16 = v10;
                continue_b25:
                    v13 = (v16 & 0xf) << 4;
                    v18 = v13 + ((uint64_t)(v16 >> 4) * 272 + (uint64_t)v9);
                    v14 = (struct s_14448c4d0_33 *)(v18 + 16);
                    v11 = v16;
                } while (v18 != (uint64_t)(v7->f0x8_32 & 0xfffffff) * 272 + v7->f0x10_64);
            }
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)v7)) + 8)));
            if (v4 == v3) {
                v19 = v3;
                goto continue_b34;
            }
            v19 = v4 + 1;
            for (;;) {
                v20 = v19 == v3;
                if (v19 >= v3) {
                    if (v20) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) goto continue_b34;
                v19 = v19 + 1;
            }
            v19 = v3;
        continue_b34:
            v21 = (uint64_t)(v19 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v19 & 0xf) * 24;
            v7 = (struct s_14448c4d0_32 *)(v21 + 16);
            v4 = v19;
        } while (v21 != (uint64_t)(this->f0x8_32 & 0xfffffff) * 400 + this->f0x10_64);
    }
    sub_14448c7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v22 = this->f0x10_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    return this;
}

struct class_1466230b0 *class_1466230b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_1466230b0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466230b0_vtbl *)((void *)&g_1466230b0));
    this->vf10();
    sub_14448c7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

void sub_14448c7c0(struct s_14448c7c0_0 *a1)
{
    uint32_t v1, v11;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29;
    uint64_t v3, v5, v12, v13;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b43;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + v5 * 24;
            v8 = ((char *)(v7)) + 16;
            v9 = *(ptr_u *)v8;
            v10 = ((char *)(v7)) + 8;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = (uint64_t)v11 * 272;
                v13 = 0;
                do {
                    v14 = ((char *)(v9)) + v13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v14)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v14)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v14)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v14)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v14)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v14)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v14)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v14)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v14)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v14)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v14)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v14)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v14)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v14)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v14)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v13 = v13 + 272;
                } while (v12 != v13);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(((char *)(v7)) + 12) = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v8 = 0;
        continue_b43:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 400;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

struct s_14448c950_0 *sub_14448c950(struct s_14448c950_0 *a1, struct s_14448c950_1 *a2)
{
    uint32_t v1, v2, v3, v13, v20, v21, v22, v23, v28, v29;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v25;
    void *v14, *v16, *v18, *v19, *v24, *v26;
    uint128_t v27;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v3 = 1;
        } else {
            v4 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v5 = (v4 >> 1) | v4;
            v6 = (v5 >> 2) | v5;
            v7 = (v6 >> 4) | v6;
            v8 = (v7 >> 8) | v7;
            v9 = (v8 >> 16) | v8;
            v3 = (((v9 >> 32) | v9) + 1) >> 4;
        }
        v10 = (uint64_t)v3 * 272;
        v11 = sub_144d9c140(16, v10);
        a1->f0x8_64 = v11;
        if (v11 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v3;
        v12 = 0;
        do {
            *(uint64_u *)(v11 + v12) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
            v12 = v12 + 272;
        } while (v10 != v12);
        v13 = a2->f0x0_32;
        if (v13 != 0) {
            v14 = (void *)a2->f0x8_64;
            v15 = (uint64_t)v13 * 272 + (uint64_t)v14;
            do {
                v16 = ((char *)(v14)) + 16;
                v17 = 0;
                do {
                    v18 = ((char *)(v14)) + v17;
                    if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b14;
                    v19 = ((char *)(v16)) + (v17 << 4);
                    v24 = (void *)a1->f0x8_64;
                    v20 = a1->f0x0_32 - 1;
                    v21 = (uint32_t)*(uint16_u *)v19 * 0x85ebca6b;
                    v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                    v23 = (v22 >> 16) ^ v22;
                    v25 = (v23 >> 7) & v20;
                    for (;;) {
                        v26 = ((char *)(v24)) + v25 * 272;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v28 != 0) break;
                        v25 = ((uint32_t)v25 + 1) & v20;
                    }
                    v29 = ctz32(v28);
                    *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
                    *(uint128_u *)(((char *)(v26)) + (v29 << 4) + 16) = *(uint128_u *)v19;
                    *(uint8_t *)v18 = 128;
                continue_b14:
                    v17 = v17 + 1;
                } while (v17 != 16);
                v14 = ((char *)(v14)) + 272;
            } while ((uint64_t)v14 != v15);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

void class_1466230b0::sub_14448cb50(uint64_t a2, uint16_t a3)
{
    uint32_t v1, v8, v11, v12, v13, v19;
    void *v2, *v7, *v9, *v10, *v18;
    uint64_t v3, v4, v5, v6, v14, v15, v16;
    struct s_14448cb50_32 *v17;
    bool v20;
    uint16_t local_4a;
    uint8_t local_48[17];

    local_4a = a3;
    sub_14110b420(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400155c0_1 *)(local_48)), &local_4a);
    v1 = *(uint32_u *)&local_48[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_48[16] != 0), 1)) {
        v2 = *(ptr_u *)local_48;
        v3 = v1 & 0xf;
        v4 = v1 >> 4;
        v5 = v4 * 400 + (uint64_t)v2 + v3 * 24;
        *(uint16_u *)(v5 + 16) = a3;
        *(uint128_u *)(v5 + 24) = 0;
    } else {
        v3 = v1 & 0xf;
        v4 = v1 >> 4;
        v2 = *(ptr_u *)local_48;
    }
    v6 = v4 * 400 + (uint64_t)v2 + v3 * 24;
    v7 = (void *)(v6 + 24);
    v8 = *(uint32_u *)v7;
    v9 = (void *)(v6 + 32);
    v11 = v8 << 4;
    v10 = *(ptr_u *)v9;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v12 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) break;
            v13 = v12 + 1;
            if (v11 == v13) {
                v12 = v11;
                break;
            }
            v12 = v13;
        }
    }
    v14 = (uint64_t)(v12 >> 4) * 272;
    v15 = (uint8_t)(v12 << 4);
    v16 = v14 + v15;
    if (v16 == (uint64_t)(v8 & 0xfffffff) * 272) {
        return;
    }
    v17 = ((struct s_140001140_32 *)(((char *)(v10)) + (v16 + 16)));
    do {
        v18 = (void *)v17->f0x8_64;
        if (v18 != NULL) {
            VCALL(v18, 2)(v18, a2, v14, v15);
        }
        if (v12 == v11) {
            v19 = v11;
            goto continue_b20;
        }
        v19 = v12 + 1;
        for (;;) {
            v20 = v19 == v11;
            if (v19 >= v11) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) goto continue_b20;
            v19 = v19 + 1;
        }
        v19 = v11;
    continue_b20:
        v14 = (v19 & 0xf) << 4;
        v15 = v14 + ((uint64_t)(v19 >> 4) * 272 + (uint64_t)v10);
        v17 = (struct s_14448cb50_32 *)(v15 + 16);
        v12 = v19;
    } while (v15 != (uint64_t)(*(uint32_u *)v7 & 0xfffffff) * 272 + *(uint64_u *)v9);
    return;
}
