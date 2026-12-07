#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141478700.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/physics/physics_140299f30.h"
#include "americas/src/sub_story/game/physics/physics_14036bfa0.h"
#include "americas/src/sub_story/game/network/network_141478990.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

int8_t sub_141478700(void *a1, struct s_141478700_1 *a2)
{
    uint128_t v1, v6, v10, v20;
    struct s_141478700_32 *v2;
    uint64_t v3, v4, v7, v8, v11, v12, v14, v15, v16, v17, v18, v19;
    uint32_t v5;
    void *v9;
    uint8_t v13;
    uint128_t local_278;
    uint8_t local_268[64];
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[96];
    uint8_t local_198[64];

    v1 = *(uint128_t *)a1;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), v1) & v_fcmp_ole32x4(v1, *(uint128_u *)(((char *)((void *)a2)) + 32))) & 7) != 0) {
        return 0;
    }
    if (a2->f0x10_8 == 4) {
        v2 = (struct s_141478700_32 *)a2->f0xf8_64;
        if (v2 != NULL) {
            v3 = v2->f0x20_64;
            for (;;) {
                v4 = *(uint64_u *)(v3 + 96);
                if (v4 != 0) {
                    v3 = v4;
                } else {
                    break;
                }
            }
            v5 = 0;
            do {
                v6 = *(uint128_t *)a1;
                v7 = (uint64_t)v5 * 96;
                v8 = v3 + v7;
                v9 = (void *)(v8 + 16);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v9, v6) & v_fcmp_ole32x4(v6, *(uint128_u *)(v8 + 32))) & 7) == 0) {
                    ((struct class_14667b510 *)((struct class_14667b510 *)local_198))->ctor();
                    sub_1451663a0(((struct s_1451663a0_0 *)(v9)), ((struct s_14002eb40_35 *)(local_198)), ((struct s_1451663a0_2 *)(local_1f8)), a2);
                    *(v256_u *)local_268 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_268 = 0x3f800000;
                    *(uint32_u *)&local_268[20] = 0x3f800000;
                    *(uint32_u *)&local_268[40] = 0x3f800000;
                    local_278 = *(uint128_t *)a1;
                    ((void (*)(FD_ANYARGS))sub_141478990)(&local_278, local_198, local_268, local_208, local_218,   &v10);
                    ((struct class_14667b510 *)((struct class_14667b510 *)local_198))->dtor((uint64_t)(&v11));
                    v7 = (v11 & 0xffffffffffffff00) | 1;
                    if (0.0f >= as_f32((uint32_t)v10)) {
                        return v7;
                    }
                }
                if (v5 == 1) {
                    v12 = *(uint64_u *)v3;
                    if (v12 == 0) {
                        v3 = 0;
                        v13 = 0;
                        v5 = 0;
                    } else {
                        for (;;) {
                            v14 = *(uint64_u *)(v12 + 192);
                            if (v3 != v14) break;
                            v15 = *(uint64_u *)v12;
                            if (v15 == 0) {
                                v3 = 0;
                                v13 = 0;
                                v5 = 0;
                                goto continue_b10;
                            }
                            v3 = v12;
                            v12 = v15;
                        }
                        if (v14 == 0) {
                            v3 = v12;
                            v13 = 1;
                            v5 = 1;
                        } else {
                            for (;;) {
                                v16 = *(uint64_u *)(v14 + 96);
                                if (v16 == 0) {
                                    v3 = v14;
                                    v13 = 0;
                                    v5 = 0;
                                    break;
                                }
                                v14 = v16;
                            }
                        }
                    }
                } else {
                    v17 = *(uint64_u *)(v3 + 192);
                    if (v17 != 0) {
                        for (;;) {
                            v18 = *(uint64_u *)(v17 + 96);
                            if (v18 == 0) {
                                v3 = v17;
                                v13 = 0;
                                v5 = 0;
                                break;
                            }
                            v17 = v18;
                        }
                    } else {
                        v13 = 1;
                        v5 = 1;
                    }
                }
            continue_b10:;
            } while (((v3 != 0) | v13) != 0);
            return 0;
        }
    }
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_198 = 0x3f800000;
    *(uint32_u *)&local_198[20] = 0x3f800000;
    *(uint32_u *)&local_198[40] = 0x3f800000;
    local_228 = *(uint128_t *)a1;
    ((void (*)(FD_ANYARGS))sub_141478990)(&local_228, a2, local_198, local_1f8, local_268,   &v19,   &v20);
    return (v19 & 0xffffffffffffff00) | (uint8_t)(0.0f >= as_f32((uint32_t)v20));
}
