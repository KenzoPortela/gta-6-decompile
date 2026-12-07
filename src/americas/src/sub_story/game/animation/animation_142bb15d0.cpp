#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb15d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d16950.h"
#include "americas/src/sub_story/game/animation/animation_142bb1540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_1463392a8 *class_1463392a8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_14659e650 *class_1463392a8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469bf1a0));
}

void class_1463392a8::dtor()
{
    uint32_t v1, v3, v4, v5, v10, v15;
    void *v2, *v14, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33;
    uint64_t v6, v9, v12, v13, v16, v17, v34;
    struct s_142bb1610_32 *v7;
    struct s_142bb1610_33 *v8;
    bool v11;

    this->vt = ((struct class_1463392a8_vtbl *)((void *)&g_1463392a8));
    v1 = this->f0x30_32;
    v2 = (void *)this->f0x38_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = ((struct s_142bb1610_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = (struct s_142bb1610_33 *)v7->f0x8_64;
            if (v8 != NULL) {
                if (v8->f0xa_16 != 0) {
                    v9 = v8->f0x0_64;
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b20;
            }
            v10 = v4 + 1;
            for (;;) {
                v11 = v10 == v3;
                if (v10 >= v3) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b20;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b20:
            v12 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_142bb1610_32 *)(v12 + 16);
            v4 = v10;
        } while (v12 != (uint64_t)(this->f0x30_32 & 0xfffffff) * 272 + this->f0x38_64);
    }
    if (this->f0x6a_16 != 0) {
        v13 = this->f0x60_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    sub_1457af550(((struct s_1400277e0_0 *)(((char *)((void *)this)) + 64)));
    v14 = (void *)this->f0x38_64;
    v15 = this->f0x30_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 272;
        v17 = 0;
        do {
            v18 = ((char *)(v14)) + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v18)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v18)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v18)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v18)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v18)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v18)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v18)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v18)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v18)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v18)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v18)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v18)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v18)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v18)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v18)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v17 = v17 + 272;
        } while (v16 != v17);
        v14 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 32)));
    v34 = this->f0x28_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    this->f0x28_64 = 0;
    ((struct class_14633c910 *)((struct class_14633c910 *)this))->dtor(); return;
}

void class_14633c910::dtor()
{
    uint32_t v1, v3, v4, v5, v9, v14, v16;
    void *v2, *v8;
    uint64_t v6, v13, v15, v20, v21, v22;
    struct s_142bb18b0_32 *v7;
    bool v10;
    struct s_142bb18b0_3 *v11, *v18, *v19;
    struct s_142bb18b0_33 *v12;
    struct s_142bb18b0_34 *v17;

    this->vt = ((struct class_14633c910_vtbl *)((void *)&g_14633c910));
    v1 = this->f0x10_32;
    v2 = (void *)this->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = ((struct s_140001140_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = (void *)v7->f0x8_64;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1, v6);
            }
            if (v4 == v3) {
                v9 = v3;
                goto continue_b18;
            }
            v9 = v4 + 1;
            for (;;) {
                v10 = v9 == v3;
                if (v9 >= v3) {
                    if (v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b18;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b18:
            v6 = (v9 & 0xf) << 4;
            v11 = ((struct s_141d16950_32 *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + v6));
            v7 = ((struct s_140001140_32 *)(((char *)((void *)v11)) + 16));
            v4 = v9;
        } while ((uint64_t)v11 != (uint64_t)(this->f0x10_32 & 0xfffffff) * 272 + this->f0x18_64);
    }
    v12 = (struct s_142bb18b0_33 *)this->f0x8_64;
    if (*(uint64_u *)&g_147bde280 == (uint64_t)v12) {
        *(uint64_u *)&g_147bde280 = 0;
    }
    if (v12 != NULL) {
        if (v12->f0x7a_16 != 0) {
            v13 = v12->f0x70_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
        v14 = v12->f0x28_32;
        if (v14 != 0) {
            v15 = 0;
            v16 = v14;
            do {
                v17 = (struct s_142bb18b0_34 *)v12->f0x38_64;
                v18 = ((struct s_141d16950_32 *)(*(ptr_u *)(v12->f0x20_64 + (v15 << 3))));
                if (((v17 == NULL) | (v18 == NULL)) != 0) goto continue_b33;
                for (;;) {
                    v19 = (struct s_142bb18b0_3 *)v18->f0x10_64;
                    if (v17 != NULL) {
                        v18->f0x0_64 = v17->f0x10_64;
                        v17->f0x10_64 = (uint64_t)v18;
                        v17->f0x8_32 = v17->f0x8_32 - 1;
                    }
                    if (v19 == NULL) break;
                    v18 = v19;
                    v17 = (struct s_142bb18b0_34 *)v12->f0x38_64;
                }
                v16 = v12->f0x28_32;
            continue_b33:
                v15 = v15 + 1;
            } while (v15 < v16);
        }
        v20 = v12->f0x20_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        v12->f0x20_64 = 0;
        v12->f0x30_32 = 0;
        v12->f0x28_32 = 0;
        v21 = v12->f0x18_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 160);
    }
    this->f0x8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v22 = this->f0x18_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x18_64 = 0;
    return;
}

struct class_14633c910 *class_14633c910::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
