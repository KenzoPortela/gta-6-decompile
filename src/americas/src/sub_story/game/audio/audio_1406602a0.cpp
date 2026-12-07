#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"
#include "americas/src/sub_story/game/network/network_14054e3b0.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_1453590d0.h"
#include "americas/src/sub_story/game/control/control_145359120.h"
#include "americas/src/sub_story/game/peds/peds_145408b30.h"

void class_1463720d0::sub_1406602a0(struct s_140660330_0 *a2, uint32_t a3, struct s_1406604a0_0 *a4)
{
    if (__builtin_expect(!!((uint32_t)sub_1406602f0(a2) != 1), 0)) {
        return;
    }
    sub_1406604a0(a4, a3 | ((uint64_t)this << 32), a2, this->f0x24_32); return;
}

uint64_t sub_1406602f0(struct s_140660330_0 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_140660330)(a1,   &v1);
    return sub_140660310(v1);
}

uint64_t sub_140660310(float a1)
{
    return 2 - (uint32_t)!(a1 * 0.999f >= *(float_u *)&g_147c32248);
}

void sub_140660330(struct s_140660330_0 *a1)
{
    int32_t v1;
    uint128_t v2, v3;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[144];

    v1 = a1->f0x50_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 0) {
            if (v1 == 2) {
                sub_140b8ba40(local_a8, ((struct s_1401ec2b0_35 *)(a1)), ((char *)((void *)a1)) + 64);
                local_d8 = *(uint128_t *)&local_a8[128];
                sub_140660420(&local_d8);
            }
        } else {
            sub_140660400(local_a8, ((char *)((void *)a1)) + 48, a1->f0x40_32);
            local_f8 = *(uint128_t *)&local_a8[16];
            sub_140660440(&local_f8);
        }
    } else {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v3 = *(uint128_t *)&a1->f0x40_32;
        local_b8 = v_fadd32x4(v2, v3);
        local_c8 = v_fsub32x4(v2, v3);
        sub_140660460(local_a8, &local_c8, &local_b8);
        local_e8 = *(uint128_t *)local_a8;
        sub_140660420(&local_e8);
    }
    return;
}

void *sub_140660400(void *a1, void *a2, float a3)
{
    uint128_t v1, v2;

    v1 = (uint128_t)as_u32(a3);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 16) = v2;
    *(uint128_t *)(((char *)(a1)) + 32) = v2;
    return a1;
}

float sub_140660420(void *a1)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1;
    v2 = v_fadd32x4(v1, v1);
    return as_f32((uint32_t)v2) * as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
}

float sub_140660440(void *a1)
{
    float v1;

    v1 = *(float_u *)a1;
    return v1 * v1 * 4.1887903f * v1;
}

void *sub_140660460(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_t *)(((char *)(a1)) + 32) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 48) = *(uint128_t *)a3;
    v1 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a1 = v1;
    *(uint128_t *)(((char *)(a1)) + 16) = v_fadd32x4(v1, *(uint128_u *)a2);
    return a1;
}

void sub_1406604a0(struct s_1406604a0_0 *a1, uint64_t a2, struct s_1406604a0_2 *a3, uint128_t a4)
{
    struct s_1406604a0_32 *v1;
    struct s_1406604a0_33 *v2;
    uint128_t v3;
    struct s_1406604a0_34 *v4;
    uint32_t v5, v9, v13;
    uint64_t v6, v15, v19;
    v256_t v7, v8, v17, v18;
    struct s_1406606c0_1 *v10;
    void *v11, *v12, *v14, *v16;
    uint8_t local_d8[128];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1406604a0_32 *)a1->f0x0_64;
    v2 = (struct s_1406604a0_33 *)sub_1453590d0(v1->f0x4_32, ((struct s_14003eee0_32 *)(v1->f0x8_64)), a2);
    if (v2 != NULL && v2->f0x70_32 == a3->f0x50_32) {
        v3 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        local_58 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        local_48 = v3;
        if ((uint8_t)sub_145408b30(((struct s_140082520_32 *)(((char *)((void *)v2)) + 32)), &local_48, &local_58, a4) != 0) {
            sub_1406607c0(((struct s_14054e3b0_0 *)(a1->f0x10_64)), a2); return;
        }
    }
    v4 = (struct s_1406604a0_34 *)a1->f0x8_64;
    v5 = v4->f0x4_32;
    v6 = ((uint64_t)(sub_1406606c0(v5, ((struct s_14003eee0_32 *)(v4->f0x8_64)), a2)));
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = *(v256_u *)a3;
        v8 = *(v256_u *)(((char *)((void *)a3)) + 32);
        *(v256_u *)(v6 + 96) = *(v256_u *)(((char *)((void *)a3)) + 64);
        *(v256_u *)(v6 + 64) = v8;
        *(v256_u *)(v6 + 32) = v7;
    } else {
        if (v5 == v4->f0x0_32) {
            return;
        }
        ((struct class_146535150 *)((struct class_146535150 *)local_d8))->ctor(a2, a3);
        v10 = (struct s_1406606c0_1 *)v4->f0x8_64;
        v9 = v4->f0x4_32;
        v4->f0x4_32 = v9 + 1;
        if (v10 != NULL) {
            v11 = ((char *)((void *)v10)) + ((uint64_t)v9 << 7);
            *(ptr_u *)v11 = (void *)&g_146535150;
            v12 = ((char *)(v11)) + 16;
            *(uint128_u *)v12 = 0;
            v13 = *(uint32_u *)&local_d8[20];
            if (v13 != 0) {
                v15 = (uint64_t)v13 << 3;
                v14 = *(ptr_u *)&local_d8[24];
                v16 = (void *)sub_144d9c140(8, v15);
                *(ptr_u *)(((char *)(v11)) + 24) = v16;
                if (__builtin_expect(!!(v16 == NULL), 0)) {
                    __trap("bp");
                }
                *(uint32_u *)v12 = v13;
                if (__builtin_expect(!!(v13 != 1), 0)) {
                    memcpy(v16, v14, v15);
                } else {
                    *(uint64_u *)v16 = *(uint64_u *)v14;
                }
                *(uint32_u *)(((char *)(v11)) + 20) = v13;
            }
            v17 = *(v256_u *)&local_d8[32];
            v18 = *(v256_u *)&local_d8[64];
            *(v256_u *)(((char *)(v11)) + 96) = *(v256_u *)&local_d8[96];
            *(v256_u *)(((char *)(v11)) + 64) = v18;
            *(v256_u *)(((char *)(v11)) + 32) = v17;
            *(ptr_u *)v11 = (void *)&g_146535150;
        }
        *(ptr_u *)local_d8 = (void *)&g_146535150;
        *(uint32_u *)&local_d8[20] = 0;
        v19 = *(uint64_u *)&local_d8[24];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    return;
}

struct class_146535150 *class_146535150::ctor(uint64_t a2, void *a3)
{
    this->ctor_2(a2, a3);
    this->vt = ((struct class_146535150_vtbl *)((void *)&g_146535150));
    return this;
}

void *sub_1406606c0(uint32_t a1, struct s_1406606c0_1 *a2, uint64_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 7;
        do {
            if ((uint8_t)sub_145359120(a2->f0x14_32, ((void *)(a2->f0x18_64)), ((void *)(a3))) != 0) {
                return (void *)a2;
            }
            a2 = ((struct s_14003eee0_32 *)(((char *)((void *)a2)) + 128));
            v1 = v1 - 128;
        } while (v1 != 0);
    }
    a2 = NULL;
    return (void *)a2;
}

struct class_146535150 *class_146535150::ctor_2(uint64_t a2, void *a3)
{
    struct class_146535150 *self = this;
    v256_t v1, v2;
    void *v3;
    uint32_t v4, v6;
    uint64_t v5;

    self->vt = ((struct class_146535150_vtbl *)((void *)&g_146535150));
    *(uint128_t *)&self->f0x10_32 = 0;
    v1 = *(v256_u *)(((char *)(a3)) + 32);
    v2 = *(v256_u *)(((char *)(a3)) + 64);
    *(v256_u *)(((char *)((void *)self)) + 32) = *(v256_u *)a3;
    *(v256_u *)(((char *)((void *)self)) + 64) = v1;
    *(v256_u *)(((char *)((void *)self)) + 96) = v2;
    v3 = (void *)sub_144d9c140(8, 8);
    v4 = self->f0x14_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        memcpy(v3, ((void *)(self->f0x18_64)), (uint64_t)v4 << 3);
    }
    v5 = self->f0x18_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    self->f0x18_64 = (uint64_t)v3;
    self->f0x10_32 = 1;
    v6 = self->f0x14_32;
    self->f0x14_32 = v6 + 1;
    *(uint64_u *)(((char *)(v3)) + ((uint64_t)v6 << 3)) = a2;
    return self;
}

void sub_1406607c0(struct s_1406607c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v8, v13, v14, v15, v20, v22, v30;
    uint64_t v2, v3, v4, v6, v7, v10, v16, v19, v23, v24, v25, v27;
    void *v5, *v9, *v11, *v12, *v17, *v18, *v21, *v26, *v28, *v29;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = a1->f0x0_64;
        v3 = sub_144d9c140(8, 256);
        a1->f0x0_64 = v3;
        if (v3 != 0) {
            *(v256_u *)(v3 + 224) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 192) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v3 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v3 = v256(0, 0, 0, 0);
        }
        a1->f0x8_64 = 32;
        if (v2 == 0) {
            v4 = 32;
        } else {
            sub_144d9c130(v2);
            v4 = a1->f0x8_32;
        }
    } else {
        v4 = v1;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = (v7 >> 33) ^ v7;
    v9 = ((char *)(v5)) + ((uint64_t)((uint32_t)(v4 - 1) & v8) << 3);
    v10 = *(uint64_u *)v9;
    if (v10 == a2) {
        return;
    }
    do {
        v11 = ((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3);
        for (;;) {
            if (v10 == 0) break;
            v12 = ((char *)(v9)) + 8;
            v9 = v12 == v11 ? v5 : v12;
            v10 = *(uint64_u *)v9;
            if (v10 == a2) {
                return;
            }
        }
        v13 = a1->f0xc_32;
        v14 = v13 + 1;
        if (v14 * 100 <= (uint32_t)v4 * 75) {
            a1->f0xc_32 = v14;
            *(uint64_u *)v9 = a2;
            return;
        }
        if ((uint32_t)v4 == 0) {
            v4 = 0;
        } else {
            v15 = (uint32_t)((v4 << 1) - 1) > 30 ? (uint32_t)v4 << 1 : 32;
            if (v15 == 0) {
                *(uint128_u *)a1 = 0;
            } else {
                v16 = (uint64_t)v15 << 3;
                v17 = (void *)sub_144d9c140(8, v16);
                a1->f0x0_64 = (uint64_t)v17;
                v18 = v17;
                v19 = v16;
                do {
                    if (v18 != NULL) {
                        *(uint64_u *)v18 = 0;
                    }
                    v18 = ((char *)(v18)) + 8;
                    v19 = v19 - 8;
                } while (v19 != 0);
                a1->f0xc_32 = 0;
                a1->f0x8_32 = v15;
                if (v13 != 0) {
                    v20 = v15 - 1;
                    v21 = v5;
                    v22 = 0;
                    do {
                        v23 = *(uint64_u *)v21;
                        if (v23 == 0) goto continue_b27;
                        v24 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
                        v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                        v26 = ((char *)(v17)) + ((uint64_t)(((uint32_t)(v25 >> 33) ^ (uint32_t)v25) & v20) << 3);
                        if (*(uint64_u *)v26 != 0) {
                            v27 = a1->f0x0_64;
                            v28 = (void *)(v27 + v16);
                            do {
                                v29 = ((char *)(v26)) + 8;
                                v26 = (void *)(v29 == v28 ? v27 : (uint64_t)v29);
                            } while (*(uint64_u *)v26 != 0);
                        }
                        *(uint64_u *)v26 = v23;
                        v30 = v22 + 1;
                        a1->f0xc_32 = v30;
                        v22 = v30;
                    continue_b27:
                        v21 = ((char *)(v21)) + 8;
                    } while (v21 != v11);
                }
            }
            if (v5 == NULL) {
                v4 = v15;
            } else {
                sub_144d9c130(((uint64_t)(v5)));
                v4 = a1->f0x8_32;
            }
        }
        v5 = (void *)a1->f0x0_64;
        v9 = ((char *)(v5)) + ((uint64_t)((uint32_t)(v4 - 1) & v8) << 3);
        v10 = *(uint64_u *)v9;
    } while (v10 != a2);
    return;
}
