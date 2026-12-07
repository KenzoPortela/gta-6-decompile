#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_140de6b10.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/vfx/vfx_1415059c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"

void sub_1414f3040(struct s_1414f3040_0 *a1, struct s_1414f3040_1 *a2, void *a3)
{
    uint32_t v1, v3, v10, v12, v13, v14, v15;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b11;
        v2 = *(uint64_u *)a3;
        v3 = v1 - 1;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v5 = a1->f0x8_64;
        v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
        v8 = (void *)(v5 + v7 * 24);
        v9 = *(uint64_u *)v8;
        if (v9 != v2) {
            for (;;) {
                if (v9 == 0) break;
                v7 = ((uint32_t)(((uint64_t)v8 - v5 + 24) >> 3) * 0xaaaaaaab) & v3;
                v8 = (void *)(v5 + v7 * 24);
                v9 = *(uint64_u *)v8;
                if (v9 == v2) goto L_b12;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b11;
            *(uint64_u *)v8 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v5 = a1->f0x8_64;
            v10 = a1->f0x0_32;
            v11 = 1;
            v12 = (uint32_t)(((uint64_t)v8 - v5) >> 3) * 0xaaaaaaab;
            if (v10 == v12) {
                v13 = v12;
                v7 = v12;
                break;
            }
            v7 = v12;
            for (;;) {
                if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 24) != 0) {
                    v13 = v10;
                    goto break_b10;
                }
                v14 = (uint32_t)v7 + 1;
                if (v10 == v14) {
                    v13 = v10;
                    v7 = v13;
                    goto break_b10;
                }
                v7 = v14;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v7) {
            v13 = v1;
            v11 = 0;
            v7 = v13;
            break;
        }
        do {
            if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 24) != 0) {
                v13 = v1;
                v11 = 0;
                goto break_b10;
            }
            v15 = (uint32_t)v7 + 1;
            v7 = v15;
        } while (v1 != v15);
        v13 = v1;
        v11 = 0;
        v7 = v13;
        break;
    continue_b11:
        sub_1414f3540(a1, v1 << 1);
    }
break_b10:
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v11;
    return;
}

void sub_1414f31a0(struct class_1465cf8b0 *a1)
{
    struct s_1414f31a0_32 *v1;
    uint16_t v2, v21;
    void *v3, *v15, *v18, *v23;
    uint64_t v4, v5, v10, v11, v14, v19, v22, v24;
    struct s_14133add0_0 *v6;
    struct s_1414f31a0_33 *v7;
    uint32_t v8, v13, v16, v17;
    struct s_1414f31a0_36 *v9;
    struct s_1414f31a0_34 *v12;
    struct s_1414f31a0_35 *v20;
    uint8_t local_54[12];
    uint64_t local_48;

    v1 = (struct s_1414f31a0_32 *)a1->f0x8_64;
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    v6 = ((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 48));
    do {
        v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v7 == NULL) goto continue_b12;
        v8 = v7->f0x8_32;
        *(uint32_u *)local_54 = v8;
        if (v8 == 0) goto continue_b12;
        if (v1->f0x40_8 == 1) {
            if (v1->f0x41_8 != 1) {
                v9 = (struct s_1414f31a0_36 *)sub_140de5e80(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x98_32);
                v10 = ((uint64_t)(sub_1415059c0(((struct s_1415059c0_0 *)(v9->f0x30_64)), v9->f0x504_32, v8)));
                local_48 = v10;
                if (v10 != 0) {
                    v11 = (uint64_t)&local_48;
                    sub_14133add0(v6, local_54, ((void *)(v11)));
                    goto continue_b12;
                }
            } else if (sub_140504440(((void *)(a1->f0x30_64)), a1->f0x38_32, v8) != 0) goto continue_b12;
        }
        v12 = (struct s_1414f31a0_34 *)VCALL(v7, 1)(v7);
        local_48 = (uint64_t)v12;
        v12->f0x15_8 = 1;
        v13 = a1->f0x24_32;
        if (v13 != a1->f0x20_32) {
            v14 = v13;
            v15 = (void *)a1->f0x28_64;
        } else {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
            v17 = a1->f0x24_32;
            if (v17 != 0) {
                v18 = (void *)a1->f0x28_64;
                *(ptr_u *)&local_54[4] = v6;
                memcpy(v15, v18, (uint64_t)v17 << 3);
                v6 = ((struct s_140bf5280_0 *)(*(ptr_u *)&local_54[4]));
            }
            v19 = a1->f0x28_64;
            if (v19 != 0) {
                *(ptr_u *)&local_54[4] = v6;
                sub_144d9c130(v19);
                v6 = ((struct s_140bf5280_0 *)(*(ptr_u *)&local_54[4]));
            }
            a1->f0x28_64 = (uint64_t)v15;
            a1->f0x20_32 = v16;
            v14 = a1->f0x24_32;
        }
        a1->f0x24_32 = v14 + 1;
        *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
        v20 = (struct s_1414f31a0_35 *)sub_140de5e80(((struct s_140214df0_32 *)(a1->f0x10_64)), a1->f0x98_32);
        v21 = v20->f0x498_16;
        if (v21 == v20->f0x49a_16) {
            sub_1456cf170(((struct s_1417c4350_0 *)(((char *)((void *)v20)) + 1168)), (uint64_t)v21 + 16, v21);
            v22 = v20->f0x498_16;
        } else {
            v22 = v21;
        }
        v23 = (void *)v20->f0x490_64;
        v20->f0x498_16 = v22 + 1;
        *(ptr_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v22 << 3)) = v12;
        v24 = (uint64_t)&local_48;
        sub_14133add0(v6, local_54, ((void *)(v24)));
    continue_b12:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

struct class_14636f820 *class_14636fe50::vf1()
{
    struct class_14636f820 *v1;

    v1 = (struct class_14636f820 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14636f820 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14636f820 *class_14636f820::ctor(struct class_14636fe50 *a2)
{
    ((struct class_14636d8a0 *)((struct class_14636d8a0 *)this))->ctor(a2);
    this->vt = ((struct class_14636f820_vtbl *)((void *)&g_14636f820));
    this->f0x30_64 = 0xffffffffffffffff;
    this->f0x10_32 = 0;
    return this;
}

struct class_14636d8a0 *class_14636d8a0::ctor(void *a2)
{
    ((struct class_14636b4e0 *)((struct class_14636b4e0 *)this))->ctor(a2);
    this->vt = ((struct class_14636d8a0_vtbl *)((void *)&g_14636d8a0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    return this;
}

struct class_14636b4e0 *class_14636b4e0::ctor(void *a2)
{
    ((struct class_14636a0d0 *)((struct class_14636a0d0 *)this))->ctor(a2);
    this->vt = ((struct class_14636b4e0_vtbl *)((void *)&g_14636b4e0));
    this->f0x18_32 = 0;
    return this;
}

struct class_14636a0d0 *class_14636a0d0::ctor(void *a2)
{
    this->vt = ((struct class_14636a0d0_vtbl *)((void *)&g_14636a0d0));
    this->f0x8_64 = ((uint64_t)(sub_141153a10(a2, ((struct class_14659e650 *)(VCALL(a2, 5)(a2))))));
    this->f0x10_32 = 3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x14_8 = 0;
    }
    this->f0x15_8 = 0;
    return this;
}

struct class_14659e650 *class_14636fe50__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a14c80));
}

struct class_14659e650 *class_1466e5520__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5910));
}

void sub_1414f3540(struct s_1414f3540_0 *a1, uint32_t a2)
{
    struct s_1414f3540_32 *v1, *v4, *v18, *v20;
    uint32_t v2, v3, v23;
    uint128_t v5, v9, v14, v16;
    uint64_t v6, v11, v19, v21, v22, v24;
    v256_t v7, v8, v10, v12, v13, v15;
    void *v17, *v26;
    struct s_1414f3540_33 *v25;

    v1 = (struct s_1414f3540_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_1414f3540_32 *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            v4->f0x0_64 = 0;
        }
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            v4->f0x18_64 = 0;
        }
        v15 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v16 = extract64_256(v15, 128);
        if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v5) >> 64) & 1) != 0) {
            v4->f0x30_64 = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            v4->f0x48_64 = 0;
        }
        v11 = v11 + 4;
        v4 = ((struct s_1414f3540_32 *)(((char *)((void *)v4)) + 96));
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v17 = ((char *)((void *)v1)) + (uint64_t)v2 * 24;
    v18 = v1;
    for (;;) {
        v19 = v18->f0x0_64;
        if (v19 == 0) goto continue_b16;
        v20 = (struct s_1414f3540_32 *)a1->f0x8_64;
        v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
        v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
        v23 = a1->f0x0_32 - 1;
        v24 = ((uint32_t)(v22 >> 33) ^ (uint32_t)v22) & v23;
        v25 = ((struct s_14020bbd0_32 *)(((char *)((void *)v20)) + v24 * 24));
        if (v25->f0x0_64 != 0) {
            v26 = ((char *)((void *)v20)) + 24;
            for (;;) {
                v24 = ((uint32_t)(((uint64_t)v26 + v24 * 24 - (uint64_t)v20) >> 3) * 0xaaaaaaab) & v23;
                v25 = ((struct s_14020bbd0_32 *)(((char *)((void *)v20)) + v24 * 24));
                if (v25->f0x0_64 == 0) break;
            }
        }
        v25->f0x0_64 = v19;
        v25->f0x8_64 = v18->f0x8_64;
        v25->f0x10_32 = v18->f0x10_32;
        v18->f0x0_64 = 0;
    continue_b16:
        if ((void *)&v18->f0x18_64 != v17) {
            v18 = ((struct s_1414f3540_32 *)(((char *)((void *)v18)) + 24));
        } else {
            break;
        }
    }
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
