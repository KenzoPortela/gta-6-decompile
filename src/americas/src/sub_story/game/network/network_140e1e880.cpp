#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e1e880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/task/ai_1405e5ed0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/network/network_140e1eb90.h"
#include "americas/src/sub_story/game/network/network_140e1ec10.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"

int32_t class_1466cad90::vf28()
{
    struct s_140e1e880_32 *v1;
    uint8_t v2, v3, v9, v10, v14, v16;
    uint64_t v4;
    uint32_t v5, v18;
    void *v6, *v7, *v8;
    struct s_140e1e880_33 *v11;
    struct s_140e1e880_34 *v12;
    struct s_140e1e880_36 *v13;
    struct s_140e1e880_38 *v15;
    struct s_140e1e880_39 *v17;
    struct s_140e1e880_37 *v19;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140e1e880_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    v2 = v1->f0x30_8;
    if (__builtin_expect(!!(v2 == 2), 0)) {
        if ((this->f0x224_8 & 0x40) == 0) goto L_b5;
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        v3 = v1->f0x30_8;
    } else {
        v3 = v2;
    }
    if (__builtin_expect(!!(v3 != 4), 0)) {
        if (__builtin_expect(!!(v3 == 3), 1)) {
            v4 = sub_144fa1860(v1->f0x9c_32);
            v5 = this->f0x224_32;
            if (__builtin_expect(!!(((uint8_t)v5 & 0x10) != 0), 0)) {
                v6 = (void *)(v4 + 3675);
                *(uint8_t *)v6 = *(uint8_t *)v6 | 2;
                v7 = (void *)(v4 + 3689);
                *(uint8_t *)v7 = *(uint8_t *)v7 | 0x40;
            }
            v8 = (void *)(v4 + 3683);
            *(uint8_t *)v8 = *(uint8_t *)v8 | 0x40;
            if (this->f0x257_8 != 1) {
                v9 = v5;
            } else {
                v10 = movemask32x4(v_eq32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0) & u128(0x80000000400, 0x20000000100), u128(0x80000000400, 0x20000000100)));
                sub_140e1eb90(v1, v10 & 1, (v10 & 2) >> 1, (v10 & 4) >> 2, v10 >> 3);
                v9 = this->f0x224_32;
            }
            if ((v9 & 1) == 0) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
                    sub_140e1ec10(v1, 0);
                }
            }
        }
    } else {
        v11 = (struct s_140e1e880_33 *)sub_1405e5f00(v1->f0x9c_32);
        if (v11 != NULL) {
            v11->f0x1da_8 = v11->f0x1da_8 | 0x10;
        }
    }
L_b5:
    v12 = (struct s_140e1e880_34 *)sub_140e1eaa0(this->f0x1a0_32, this->f0x274_32);
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v13 = (struct s_140e1e880_36 *)v12->f0x10_64;
        if (v13 == NULL) {
            sub_144ecf9b0();
            return 0;
        }
        v14 = v13->f0x30_8;
        if (v14 == 4) {
            v15 = (struct s_140e1e880_38 *)sub_1452feab0(v13->f0x9c_32);
            if (v15 != NULL) {
                v16 = v1->f0x30_8;
                v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
                v18 = (uint32_t)(((uint64_t)v1 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v15->f0x158_32 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
            }
        } else if (v14 == 3) {
            v19 = (struct s_140e1e880_37 *)sub_144da10f0(v13->f0x9c_32);
            if (v19 != NULL) {
                if ((uint64_t)v1 != (v19->f0x8_64 & 0xfffffffffffffff0)) {
                    v19->f0xdb2_8 = v19->f0xdb2_8 | 1;
                    sub_1413bbbb0(((struct s_140019720_0 *)(((char *)((void *)v19)) + 3480)), v1);
                }
            }
        }
    } else {
        sub_140e1eb00(this, 0);
    }
    sub_144ecf9b0();
    return 0;
}

void *sub_140e1eaa0(uint32_t a1, uint32_t a2)
{
    struct s_140e1eaa0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (__builtin_expect(!!(a2 == 0x1ffff), 1)) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a2 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
            if (*(uint32_u *)(((char *)(v6)) + 416) == a1) {
                return v6;
            }
        }
    }
    return NULL;
}

void sub_140e1eb00(struct s_140e1eb00_0 *a1, struct class_1466cad90 *a2)
{
    struct s_140e1eb00_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0x274_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        ((void (*)(FD_ANYARGS))sub_1416f9500)(a2, a1->f0x248_32, __noarg);
        sub_1416f9540(((struct class_1466cb1e0 *)(a2)), a1->f0x24c_32, 28); return;
    }
    a1->f0x274_32 = 0x1ffff;
    return;
}
