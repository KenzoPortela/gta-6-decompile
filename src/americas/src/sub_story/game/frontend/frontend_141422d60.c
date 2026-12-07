#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141422d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_1414aa210.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/network/network_14203ff00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141422d60(struct s_141422d60_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    void *v3, *v4;
    uint64_t v5, v7, v8, v9;
    struct s_141423040_1 *v6;
    uint8_t local_178[328];

    if (a2 == 0) {
        v1 = a1->f0x154_32;
        if (v1 == 0) {
            v2 = 0;
            v3 = NULL;
        } else {
            v4 = (void *)a1->f0x158_64;
            v5 = (uint64_t)v1 << 2;
            v3 = (void *)sub_144d9c140(4, v5);
            if (v3 == NULL) {
                __trap("bp");
            }
            memcpy(v3, v4, v5);
            v2 = v1;
        }
    } else {
        v2 = 0;
        v3 = NULL;
    }
    sub_141422f10(a1);
    v6 = (struct s_141423040_1 *)a1->f0x1e0_64;
    if (v6 == NULL) {
        sub_1414aa210(local_178);
        sub_141423040((void *)a1 + 152, local_178);
        sub_14203ff00(local_178);
    } else {
        sub_141423040((void *)a1 + 152, v6);
        a1->f0xf0_64 = 0;
        *(uint128_u *)((void *)a1 + 280) = 0;
        a1->f0x128_64 = 0;
        *(uint128_u *)((void *)a1 + 312) = 0;
        *(v256_u *)((void *)a1 + 352) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 368) = v256(0, 0, 0, 0);
    }
    if (a2 == 0) {
        a1->f0x154_32 = 0;
        if (v2 != 0) {
            v7 = (uint64_t)v2 << 2;
            if (a1->f0x150_32 < v2) {
                v8 = a1->f0x158_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                a1->f0x158_64 = 0;
                a1->f0x150_32 = 0;
                v9 = sub_144d9c140(4, v7);
                a1->f0x158_64 = v9;
                if (v9 == 0) {
                    __trap("bp");
                }
                a1->f0x150_32 = v2;
            }
            memcpy(a1->f0x158_64, v3, v7);
            a1->f0x154_32 = v2;
        }
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_141422f10(struct s_141422f10_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (void *)a1->f0xf0_64;
    if (v1 != NULL) {
        sub_1403c9020(v1 + 88);
        sub_1403c9020(v1 + 32);
        sub_1403c9020(v1 + 8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    a1->f0xf0_64 = 0;
    v2 = a1->f0x160_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    a1->f0x160_64 = 0;
    v3 = a1->f0x168_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 8);
    }
    a1->f0x168_64 = 0;
    v4 = a1->f0x170_64;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 8);
    }
    a1->f0x170_64 = 0;
    v5 = a1->f0x188_64;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 4);
    }
    a1->f0x188_64 = 0;
    return;
}

struct s_141423040_0 *sub_141423040(struct s_141423040_0 *a1, struct s_141423040_1 *a2)
{
    uint128_t xmm6;
    bool v1;
    uint32_t v2, v8, v12;
    void *v3, *v9, *v13, *v22, *v30, *v41;
    uint64_t v4, v10, v14, v15, v16, v21, v25, v26, v27, v29, v42, v43;
    v256_t v5, v6, v7, v11, v23, v24, v28, v31, v32, v33, v34, v35, v36, v37, v38;
    uint16_t v17, v18, v19, v20;
    uint128_t v39, v40;

    a1->f0x0_32 = a2->f0x0_32;
    v1 = (void *)a2 == a1;
    if (!v1) {
        a1->f0xc_32 = 0;
        v2 = a2->f0xc_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x10_64;
            v4 = (uint64_t)v2 << 3;
            sub_14190d670((void *)a1 + 8, v2);
            memcpy(a1->f0x10_64, v3, v4);
            a1->f0xc_32 = v2;
        }
    }
    *(v256_u *)((void *)a1 + 24) = *(v256_u *)((void *)a2 + 24);
    *(uint128_u *)((void *)a1 + 56) = *(uint128_u *)((void *)a2 + 56);
    a1->f0x48_64 = a2->f0x48_64;
    a1->f0x50_32 = a2->f0x50_32;
    v5 = *(v256_u *)((void *)a2 + 88);
    v6 = *(v256_u *)((void *)a2 + 148);
    *(v256_u *)((void *)a1 + 120) = *(v256_u *)((void *)a2 + 120);
    *(v256_u *)((void *)a1 + 148) = v6;
    *(v256_u *)((void *)a1 + 88) = v5;
    if (v1) {
        v7 = *(v256_u *)((void *)a2 + 200);
        *(v256_u *)((void *)a1 + 224) = *(v256_u *)((void *)a2 + 224);
        *(v256_u *)((void *)a1 + 200) = v7;
        sub_14016e0d0((void *)a1 + 272, (void *)a2 + 272);
        a1->f0x120_8 = a2->f0x120_8;
    } else {
        a1->f0xbc_32 = 0;
        v8 = a2->f0xbc_32;
        if (v8 != 0) {
            v9 = (void *)a2->f0xc0_64;
            v10 = (uint64_t)v8 << 2;
            sub_1418d8b20((void *)a1 + 184, v8);
            memcpy(a1->f0xc0_64, v9, v10);
            a1->f0xbc_32 = v8;
        }
        v11 = *(v256_u *)((void *)a2 + 200);
        *(v256_u *)((void *)a1 + 224) = *(v256_u *)((void *)a2 + 224);
        *(v256_u *)((void *)a1 + 200) = v11;
        a1->f0x104_32 = 0;
        v12 = a2->f0x104_32;
        if (v12 != 0) {
            v13 = (void *)a2->f0x108_64;
            v14 = (uint64_t)v12 << 2;
            if (a1->f0x100_32 < v12) {
                v15 = a1->f0x108_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a1->f0x108_64 = 0;
                a1->f0x100_32 = 0;
                v16 = sub_144d9c140(4, v14);
                a1->f0x108_64 = v16;
                if (v16 == 0) {
                    __trap("bp");
                }
                a1->f0x100_32 = v12;
            }
            memcpy(a1->f0x108_64, v13, v14);
            a1->f0x104_32 = v12;
        }
        sub_14016e0d0((void *)a1 + 272, (void *)a2 + 272);
        a1->f0x120_8 = a2->f0x120_8;
        v17 = a1->f0x130_16;
        v18 = a2->f0x130_16;
        if (v17 == v18 || a1->f0x132_16 == 0) {
            v19 = v17;
            v20 = v18;
        } else {
            v21 = a1->f0x128_64;
            if (v21 == 0) {
                v19 = v17;
                v20 = v18;
            } else {
                sub_144d9c130(v21);
                v19 = a1->f0x130_16;
                v20 = a2->f0x130_16;
            }
        }
        if (v19 != v20) {
            a1->f0x130_16 = v20;
            a1->f0x132_16 = v20;
            if (v20 == 0) {
                a1->f0x128_64 = 0;
                goto L_b14;
            }
            v22 = (void *)sub_144d9c140(4, (uint32_t)v20 << 3);
            v23 = concat256_128(__clobbered_ymm6h, xmm6);
            v24 = v_eq32x8(v23, v23);
            v25 = (uint64_t)v20 + 0x1fffffffffffffff;
            v26 = v25 & 0x1fffffffffffffff;
            v27 = v26 - ((uint32_t)v25 & 7) + 8;
            v28 = or256(v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v29 = 0;
            v30 = v22;
            do {
                v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
                v32 = v_shuffle64x4(zext256_64((uint64_t)v30), zext256_64((uint64_t)v30), 0, 0, 0, 0);
                v33 = v_add64x4(v32, v256(0x18, 0x10, 0x8, 0x0));
                v34 = v_add64x4(v32, v256(0x38, 0x30, 0x28, 0x20));
                v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
                v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v24);
                v37 = concat256_128(v_truncsats32to16x8(v_eq64x4(v34, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v33, v256(0, 0, 0, 0))));
                v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v24);
                v39 = (((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38)));
                if (((uint8_t)v39 & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v33) + 4) = 0;
                }
                v40 = v_shuffle32x4(v39, v39, 0, 2, 1, 3);
                if (((uint8_t)(v40 >> 16) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v33, 64) + 4) = 0;
                }
                if (((uint8_t)(v40 >> 32) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v33, 128) + 4) = 0;
                }
                if (((uint8_t)(v40 >> 48) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v33, 192) + 4) = 0;
                }
                if (((uint8_t)(v40 >> 64) & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v34) + 4) = 0;
                }
                if (((uint8_t)(v40 >> 80) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v34, 64) + 4) = 0;
                }
                if (((uint8_t)(v40 >> 96) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v34, 128) + 4) = 0;
                }
                if (((uint8_t)(v40 >> 112) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v34, 192) + 4) = 0;
                }
                v29 = v29 + 8;
                v30 = v30 + 64;
            } while (v27 != v29);
            a1->f0x128_64 = (uint64_t)v22;
            v20 = a1->f0x130_16;
        } else {
            v22 = (void *)a1->f0x128_64;
        }
        if (v20 != 0) {
            v41 = (void *)a2->f0x128_64;
            v42 = (uint32_t)v20 << 3;
            v43 = 0;
            do {
                *(uint64_u *)(v22 + v43) = *(uint64_u *)(v41 + v43);
                v43 = v43 + 8;
            } while (v42 != v43);
        }
    }
L_b14:
    a1->f0x140_32 = a2->f0x140_32;
    a1->f0x138_64 = a2->f0x138_64;
    return a1;
}
