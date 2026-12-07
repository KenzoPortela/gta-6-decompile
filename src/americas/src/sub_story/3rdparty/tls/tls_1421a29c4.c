#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421a29c4.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/system/system_1421a535b.h"
#include "americas/src/sub_story/game/system/system_1421afd14.h"

int32_t sub_1421a29c4(struct s_1421a29c4_0 *a1, struct s_1421b1c35_0 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_118[32];
    uint8_t local_d8[192];

    if (((a3 != 32) | ((a2 == NULL) | (a1 == NULL))) != 0) {
        v1 = 0xffffff53;
    } else if ((a1->f0x60_8 & 1) == 0) {
        v1 = 0xffffff28;
    } else {
        v1 = sub_1421a2a53(a1, (void *)a1 + 32, 32, local_118);
        if ((uint32_t)v1 == 0) {
            *(uint8_t *)local_118 = *(uint8_t *)local_118 & 0xf8;
            *(uint8_t *)&local_118[31] = (*(uint8_t *)&local_118[31] & 0x3f) | 0x40;
            sub_1421b1caf(local_d8, local_118);
            sub_1421b1c35(a2, local_d8);
            a1->f0x60_8 = a1->f0x60_8 | 2;
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_1421a2a53(struct s_1421a2a53_0 *a1, void *a2, uint32_t a3, void *a4)
{
    int32_t v1;
    uint32_t v2, v3;
    uint8_t local_108[224];

    if (a1 == NULL) {
        return 0xffffff53;
    }
    if (((a4 == NULL) | ((a3 != 0) & (a2 == NULL))) != 0) {
        return 0xffffff53;
    }
    *(v256_u *)&local_108[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1421a6bb0)(local_108, a1->f0x68_64, 254);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1421a6c85(local_108, a2, a3);
        if (v3 != 0) {
            v2 = v3;
        } else {
            v2 = (uint32_t)sub_1421a6ee9(local_108, a4);
        }
        sub_1421a6f63(local_108);
    }
    return v2;
}

int32_t sub_1421a2b21(void *a1, uint32_t a2, struct s_1421b1c35_0 *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint8_t a8)
{
    struct s_1421a2b21_32 *v1;
    void *v2;
    uint8_t v3, v5, v7;
    uint32_t v4, v6, v9, v11, v12, v14, v15;
    uint32_t v8, v13;
    uint64_t v10;
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[224];
    uint8_t local_188[64];
    uint8_t local_148[64];
    uint8_t local_108[200];

    v1 = (struct s_1421a2b21_32 *)a5;
    if (((v1 == NULL) | ((a4 == NULL) | ((a3 == NULL) | (a1 == NULL)))) != 0) {
        return 0xffffff53;
    }
    v2 = (void *)a7;
    v3 = v2 == NULL;
    if ((v3 & (a8 != 0)) != 0 || (v1->f0x60_8 & 2) == 0) {
        return 0xffffff53;
    }
    v4 = *(uint32_u *)a4;
    v5 = a6;
    *(uint32_u *)a4 = 64;
    if (v4 < 64) {
        return 0xffffff7c;
    }
    v6 = (uint32_t)sub_1421a2a53(v1, (void *)v1 + 32, 32, local_2a8);
    if (v6 == 0) {
        *(uint8_t *)local_2a8 = *(uint8_t *)local_2a8 & 0xf8;
        v7 = *(uint8_t *)&local_2a8[31];
        *(v256_u *)&local_268[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_268[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_268[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_268[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_268[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_268 = v256(0, 0, 0, 0);
        *(uint8_t *)&local_2a8[31] = (v7 & 0x3f) | 0x40;
        v8 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1421a6bb0)(local_268, v1->f0x68_64, 254);
        if (__builtin_expect(!!(v8 < 0), 1)) {
            return v8;
        }
        if (__builtin_expect(!!(v5 > 1), 0)) {
            v9 = v8;
        } else {
            v10 = sub_1421a6c85(local_268, "SigEd25519 no Ed25519 collisions", 32);
            if ((uint32_t)v10 != 0) {
            L_b15:
                v9 = v10;
                sub_1421a6f63(local_268);
                return v9;
            }
            v10 = sub_1421a6c85(local_268, &a6, 1);
            if ((uint32_t)v10 != 0) {
                v9 = v10;
                sub_1421a6f63(local_268);
                return v9;
            }
            v11 = (uint32_t)sub_1421a6c85(local_268, &a8, 1);
            if ((v3 | (v11 != 0)) != 0) {
                v9 = v11;
            } else {
                v9 = (uint32_t)sub_1421a6c85(local_268, v2, a8);
            }
        }
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_1421a6f63(local_268);
        } else {
            v10 = sub_1421a6c85(local_268, local_288, 32);
            if ((uint32_t)v10 != 0) {
                v9 = v10;
                sub_1421a6f63(local_268);
                return v9;
            }
            v10 = sub_1421a6c85(local_268, a1, a2);
            if ((uint32_t)v10 != 0) {
                v9 = v10;
                sub_1421a6f63(local_268);
                return v9;
            }
            v12 = (uint32_t)sub_1421a6ee9(local_268, local_188);
            sub_1421a6f63(local_268);
            if (v12 != 0) {
                return v12;
            }
            sub_1421afd14(local_188);
            sub_1421b1caf(local_108, local_188);
            sub_1421b1c35(a3, local_108);
            *(v256_u *)&local_268[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_268 = v256(0, 0, 0, 0);
            v13 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1421a6bb0)(local_268, v1->f0x68_64, 254);
            if (v13 < 0) {
                return v13;
            }
            if (__builtin_expect(!!(a6 > 1), 0)) {
                v9 = v13;
            } else {
                v10 = sub_1421a6c85(local_268, "SigEd25519 no Ed25519 collisions", 32);
                if ((uint32_t)v10 != 0) {
                    v9 = v10;
                    sub_1421a6f63(local_268);
                    return v9;
                }
                v10 = sub_1421a6c85(local_268, &a6, 1);
                if ((uint32_t)v10 != 0) {
                    v9 = v10;
                    sub_1421a6f63(local_268);
                    return v9;
                }
                v14 = (uint32_t)sub_1421a6c85(local_268, &a8, 1);
                if ((v3 | (v14 != 0)) != 0) {
                    v9 = v14;
                } else {
                    v9 = (uint32_t)sub_1421a6c85(local_268, v2, a8);
                }
            }
            if (v9 != 0) {
                sub_1421a6f63(local_268);
            } else {
                v10 = sub_1421a6c85(local_268, a3, 32);
                if ((uint32_t)v10 != 0) {
                    v9 = v10;
                    sub_1421a6f63(local_268);
                    return v9;
                }
                v10 = sub_1421a6c85(local_268, v1, 32);
                if ((uint32_t)v10 != 0) {
                    v9 = v10;
                    sub_1421a6f63(local_268);
                    return v9;
                }
                v10 = sub_1421a6c85(local_268, a1, a2);
                if ((uint32_t)v10 != 0) goto L_b15;
                v15 = (uint32_t)sub_1421a6ee9(local_268, local_148);
                sub_1421a6f63(local_268);
                if (v15 != 0) {
                    v9 = v15;
                } else {
                    sub_1421afd14(local_148);
                    sub_1421b05e6((void *)a3 + 32, local_148, local_2a8, local_188);
                    v9 = 0;
                }
            }
        }
    } else {
        v9 = v6;
    }
    return v9;
}

int32_t sub_1421a2eee(void *a1, uint32_t a2, struct s_1421b1c35_0 *a3, void *a4, uint64_t a5)
{
    return sub_1421a2b21(a1, a2, a3, a4, a5, 255, 0, 0);
}

int32_t sub_1421a2f1a(struct s_1421a2f1a_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint8_t a9)
{
    struct s_1421a2f1a_32 *v1;
    void *v2, *v16, *v28;
    uint8_t v3, v4, v7, v9, v19, v20;
    int32_t v5;
    uint32_t v6, v12, v17;
    bool v8, v21;
    uint64_t v10, v11, v13, v14, v15, v18, v22, v23, v24;
    uint128_t v25, v26;
    v256_t v27;
    uint8_t local_2f8[32];
    uint8_t local_2d8[32];
    uint8_t local_2b8[224];
    uint8_t local_1d8[64];
    uint8_t local_198;
    uint8_t local_108;

    v1 = (struct s_1421a2f1a_32 *)a6;
    if (((v1 == NULL) | ((a5 == 0) | ((a3 == NULL) | (a1 == NULL)))) != 0) {
        return 0xffffff53;
    }
    v2 = (void *)a8;
    v3 = a9;
    v4 = v2 == NULL;
    if ((v4 & (v3 != 0)) != 0) {
        return 0xffffff53;
    }
    *(v256_u *)&local_2b8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_2b8 = v256(0, 0, 0, 0);
    v5 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1421a6bb0)(local_2b8, v1->f0x68_64, 254);
    if (v5 < 0) {
        v6 = v5;
    } else {
        v7 = a7;
        local_108 = v3;
        v8 = v2 != NULL;
        v9 = v3 == 0;
        local_198 = v7;
        if (__builtin_expect(!!(a2 != 64 || (v8 | v9) == 0 || a1->f0x3f_8 > 31), 0)) {
            v6 = 0xffffff53;
            sub_1421a6f63(local_2b8);
            return v6;
        }
        if (v7 <= 1) {
            v10 = sub_1421a6c85(local_2b8, "SigEd25519 no Ed25519 collisions", 32);
            if ((uint32_t)v10 != 0) {
                v6 = v10;
                sub_1421a6f63(local_2b8);
                return v6;
            }
            v11 = sub_1421a6c85(local_2b8, &local_198, 1);
            if ((uint32_t)v11 != 0) {
                v6 = v11;
                sub_1421a6f63(local_2b8);
                return v6;
            }
            v12 = (uint32_t)sub_1421a6c85(local_2b8, &local_108, 1);
            if (((v12 != 0) | v4) != 0) {
                v6 = v12;
            } else {
                v6 = (uint32_t)sub_1421a6c85(local_2b8, v2, local_108);
            }
            if (v6 != 0) {
                sub_1421a6f63(local_2b8);
                return v6;
            }
        }
        v13 = sub_1421a6c85(local_2b8, a1, 32);
        if ((uint32_t)v13 != 0) {
            v6 = v13;
        } else {
            v14 = sub_1421a6c85(local_2b8, v1, 32);
            if ((uint32_t)v14 != 0) {
                v6 = v14;
            } else {
                v15 = sub_1421a6c85(local_2b8, a3, a4);
                if ((uint32_t)v15 == 0) {
                    v16 = (void *)a1 + 32;
                    *(uint32_u *)a5 = 0;
                    v17 = 31;
                    do {
                        v18 = v17;
                        v19 = *(uint8_t *)(g_14614ee20 + v18);
                        v20 = *(uint8_t *)(v16 + v18);
                        v21 = v20 < v19;
                        if (v20 > v19) {
                            v6 = 0xffffff53;
                            sub_1421a6f63(local_2b8);
                            return v6;
                        }
                        if (!v21) goto continue_1421a314f;
                        if ((uint32_t)sub_1421b38fe(&local_108, v1) != 0) {
                            v6 = 0xffffff53;
                            sub_1421a6f63(local_2b8);
                            return v6;
                        }
                        v22 = sub_1421a6ee9(local_2b8, local_1d8);
                        if ((uint32_t)v22 != 0) {
                            v6 = v22;
                            sub_1421a6f63(local_2b8);
                            return v6;
                        }
                        sub_1421afd14(local_1d8);
                        v23 = sub_1421b269b(&local_198, local_1d8, &local_108, v16);
                        if ((uint32_t)v23 != 0) {
                            v6 = v23;
                            sub_1421a6f63(local_2b8);
                            return v6;
                        }
                        sub_1421b1c35(local_2d8, &local_198);
                        v24 = 0;
                        v25 = 0;
                        v26 = 0;
                        do {
                            v27 = or256(concat256_128(v26, v25), v_zext8to32x8(*(uint64_u *)((void *)a1 + v24) ^ *(uint64_u *)(local_2f8 + v24 + 32)));
                            v24 = v24 + 8;
                            v25 = trunc128_256(v27);
                            v26 = extract128_256(v27, 128);
                        } while (v24 != 32);
                        v28 = (void *)a5;
                        if (ne1_256(v27, v256(0, 0, 0, 0))) {
                            v6 = 0xffffff1b;
                            sub_1421a6f63(local_2b8);
                            return v6;
                        }
                        *(uint32_u *)v28 = 1;
                        v6 = 0;
                        sub_1421a6f63(local_2b8);
                        return v6;
                    continue_1421a314f:
                        v17 = v17 - 1;
                    } while (v17 != -1);
                    v6 = 0xffffff53;
                } else {
                    v6 = v15;
                }
            }
        }
        sub_1421a6f63(local_2b8);
    }
    return v6;
}

int32_t sub_1421a3215(struct s_1421a2f1a_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t local_28;

    local_28 = ((uint128_t)a6 << 64) | a5;
    return sub_1421a2f1a(a1, a2, a3, a4, __unset(stack_28), __unset(stack_30), 255, 0, 0);
}

int32_t sub_1421a3243(struct s_1421a3243_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0xffffff53;
    } else {
        *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        a1->f0x68_64 = (uint64_t)a2;
        sub_140004380();
        v1 = 0;
    }
    return v1;
}

void sub_1421a327d(void *a1)
{
    uint32_t v1, v4, v5, v7, v8;
    void *v2, *v3;
    uint64_t v6;

    if (a1 == NULL) {
        return;
    }
    v1 = -(uint32_t)(uint64_t)a1 & 7;
    if (v1 == 0) {
        v2 = a1;
    } else {
        v3 = a1;
        v4 = v1;
        do {
            v2 = v3 + 1;
            *(uint8_t *)v3 = 0;
            v3 = v2;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = 112 - v1;
    v6 = 0;
    v7 = v5;
    do {
        *(uint64_u *)(v2 + v6) = 0;
        v8 = v7 - 8;
        v6 = v6 + 8;
        v7 = v8;
    } while (v7 > 7);
    if (__builtin_expect(!!(((uint32_t)(uint8_t)-(uint8_t)(uint64_t)a1 & 7) + (uint32_t)v6 != 112), 1)) {
        do {
            *(uint8_t *)(v2 + v6) = 0;
            v6 = v6 + 1;
        } while (v5 != (uint32_t)v6);
    }
    return;
}

int32_t sub_1421a32ed(void *a1, uint32_t a2, struct s_1421a32ed_2 *a3, uint32_t a4)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    if (a2 < 32) {
        return 0xffffff53;
    }
    if (__builtin_expect(!!(a1 == NULL || a3 == NULL), 0)) {
        return 0xffffff53;
    }
    v1 = *(uint8_t *)a1;
    if (!(((a2 != 33) | (v1 != 64)) != 0)) {
        v4 = a1 + 1;
        *(v256_u *)a3 = *(v256_u *)v4;
    } else {
        if (((a2 > 64) & (v1 == 4)) == 0) {
            if (a2 != 32) {
                v2 = 0xffffff53;
                a3->f0x60_8 = a3->f0x60_8 & 0xfd;
                return v2;
            }
            *(v256_u *)a3 = *(v256_u *)a1;
        } else {
            v3 = sub_1421b1b9d(a3, a1 + 1, a1 + 33, 32);
            if ((uint32_t)v3 != 0) {
                v2 = v3;
                a3->f0x60_8 = a3->f0x60_8 & 0xfd;
                return v2;
            }
        }
    }
    a3->f0x60_8 = a3->f0x60_8 | 2;
    if (a4 != 0) {
        v2 = 0;
    } else {
        v3 = sub_1421a3393(a3);
        if ((uint32_t)v3 != 0) {
            v2 = v3;
            a3->f0x60_8 = a3->f0x60_8 & 0xfd;
            return v2;
        }
        v2 = 0;
    }
    return v2;
}

int32_t sub_1421a3393(struct s_1421a3393_0 *a1)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4, v5, v6;
    uint8_t local_c8[32];

    if (a1 == NULL) {
        v1 = 0xffffff53;
    } else {
        v2 = a1->f0x60_8;
        v3 = v2;
        if (__builtin_expect(!!((v2 & 2) == 0), 0)) {
            return 0xffffff7a;
        }
        if ((v2 & 1) != 0) {
            v1 = sub_1421a29c4(a1, local_c8, 32);
            if ((uint32_t)v1 != 0) {
                return v1;
            }
            if (ne1_256(*(v256_u *)local_c8, *(v256_u *)a1)) {
                return 0xffffff7a;
            }
            v3 = a1->f0x60_8;
        }
        if ((v3 & 1) != 0) {
            return 0;
        }
        if ((~a1->f0x1f_8 & 0x7f) != 0) {
            v4 = (uint32_t)sub_1421b38fe(local_c8, a1);
            return (uint64_t)(v4 == 0 ? v4 : 0xffffff7a);
        }
        v5 = 31;
        do {
            v6 = v5 - 1;
            if (*(uint8_t *)((void *)a1 + v6) != 255) {
                v4 = (uint32_t)sub_1421b38fe(local_c8, a1);
                return (uint64_t)(v4 == 0 ? v4 : 0xffffff7a);
            }
            v5 = v6;
        } while (v5 > 1);
        if (a1->f0x0_8 > 236) {
            return 0xffffff7a;
        }
        v4 = (uint32_t)sub_1421b38fe(local_c8, a1);
        v1 = v4 == 0 ? v4 : 0xffffff7a;
    }
    return v1;
}

int32_t sub_1421a344b(void *a1, uint32_t a2, struct s_1421a32ed_2 *a3)
{
    return sub_1421a32ed(a1, a2, a3, 0);
}

int32_t sub_1421a3453(void *a1, uint32_t a2, struct s_1421a3453_2 *a3)
{
    void *v1, *v5;
    uint8_t v2;
    uint32_t v3, v4, v6, v7, v9, v10;
    uint64_t v8;

    if (a2 != 32) {
        return 0xffffff53;
    }
    if (__builtin_expect(!!(a1 == NULL || a3 == NULL), 0)) {
        return 0xffffff53;
    }
    v1 = (void *)a3 + 32;
    *(v256_u *)v1 = *(v256_u *)a1;
    v2 = a3->f0x60_8;
    a3->f0x60_8 = v2 | 1;
    if ((v2 & 2) == 0) {
        return 0;
    }
    v3 = (uint32_t)sub_1421a3393(a3);
    if (v3 == 0) {
        return 0;
    }
    a3->f0x60_8 = a3->f0x60_8 & 0xfe;
    v4 = -(uint32_t)(uint64_t)v1 & 7;
    if (v4 == 0) {
        v5 = v1;
    } else {
        v6 = v4;
        do {
            v5 = v1 + 1;
            *(uint8_t *)v1 = 0;
            v1 = v5;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v7 = 32 - v4;
    v8 = 0;
    v9 = v7;
    do {
        *(uint64_u *)(v5 + v8) = 0;
        v10 = v9 - 8;
        v8 = v8 + 8;
        v9 = v10;
    } while (v9 > 7);
    if (((uint32_t)(uint8_t)-(uint8_t)(uint64_t)a3 & 7) + (uint32_t)v8 != 32) {
        do {
            *(uint8_t *)(v5 + v8) = 0;
            v8 = v8 + 1;
        } while (v7 != (uint32_t)v8);
    }
    return v3;
}

int32_t sub_1421a352d(void *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v5, v7, v8, v10, v11;
    struct s_1421a352d_32 *v2;
    void *v3, *v6;
    uint64_t v4, v9;

    v1 = a6;
    v2 = (struct s_1421a352d_32 *)a5;
    if (((v2 == NULL) | (a1 == NULL)) != 0) {
        return 0xffffff53;
    }
    if (a2 != 64 && a2 != 32) {
        return 0xffffff53;
    }
    if (a3 == NULL) {
        if (((a2 ^ 0x40) | (uint32_t)a4) != 0) {
            return 0xffffff53;
        }
        a3 = a1 + 32;
        a4 = 32;
    } else if ((uint32_t)a4 <= 31) {
        return 0xffffff53;
    }
    v3 = (void *)v2 + 32;
    *(v256_u *)v3 = *(v256_u *)a1;
    v2->f0x60_8 = v2->f0x60_8 | 1;
    v4 = sub_1421a32ed(a3, (uint32_t)a4, v2, v1);
    if ((uint32_t)v4 == 0) {
        *(v256_u *)((void *)v2 + 64) = *(v256_u *)v2;
        v4 = 0;
    } else {
        v2->f0x60_8 = v2->f0x60_8 & 0xfe;
        v5 = -(uint32_t)(uint64_t)v3 & 7;
        if (v5 == 0) {
            v6 = v3;
        } else {
            v7 = v5;
            do {
                v6 = v3 + 1;
                *(uint8_t *)v3 = 0;
                v3 = v6;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        v8 = 32 - v5;
        v9 = 0;
        v10 = v8;
        do {
            *(uint64_u *)(v6 + v9) = 0;
            v11 = v10 - 8;
            v9 = v9 + 8;
            v10 = v11;
        } while (v10 > 7);
        if (((uint32_t)(uint8_t)-(uint8_t)(uint64_t)v2 & 7) + (uint32_t)v9 != 32) {
            do {
                *(uint8_t *)(v6 + v9) = 0;
                v9 = v9 + 1;
            } while (v8 != (uint32_t)v9);
        }
    }
    return v4;
}

int32_t sub_1421a363b(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    return sub_1421a352d(a1, a2, a3, a4, a5, 0);
}
