#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5c860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_142d466a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t class_146601370::vf4(struct s_140a5c860_1 *a2)
{
    struct s_140a5c860_32 *v1;
    uint32_t v2, v5, v6, v7;
    struct s_140a5c860_33 *v3;
    struct s_140a5c860_34 *v4;
    struct s_140a5c9d0_0 *v8;

    v1 = (struct s_140a5c860_32 *)a2->f0x98_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
    } else {
        v2 = 0;
    }
    v3 = (struct s_140a5c860_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140a5c860_34 *)sub_145453850(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (v4->f0x1d8_8 == 0) {
            v5 = this->f0x14_32;
            if (v5 == 0xbafeacd4 || v5 == 0) {
                if (v4->f0x1e8_16 == 0 || *(uint8_t *)(v4->f0x1e0_64 + 638) == 0) {
                    return 0;
                }
                return ((uint64_t)this & 0xffffffffffffff00) | 1;
            }
            if (v2 >= v4->f0x1e8_16) {
                v6 = 0;
            } else {
                v6 = *(uint32_u *)(v4->f0x1e0_64 + (uint64_t)v2 * 656);
            }
            v7 = ((uint64_t)this & 0xffffffffffffff00) | 1;
            if (v6 == v5) {
                return v7;
            }
            if ((uint8_t)sub_142d466a0(((void *)(v4->f0x20_64)), v4->f0x28_16, v5) == 0) {
                return 0;
            }
            return v7;
        }
    }
    v8 = (struct s_140a5c9d0_0 *)sub_140de5ee0(v3->f0x9c_32);
    if (v8 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140a5c9d0(v8, this->f0x14_32) != 0), 0)) {
            return ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_140a5c950(void *a1, uint16_t a2, void *a3)
{
    struct s_140a5c950_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v6;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = (uint64_t)((uint32_t)a2 << 3) * 3;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)(a1)) + v3 + 16);
        if (v4 == 0x1ffff) goto continue_140a5c9b2;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v1->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5 * v1->f0x8_32 + v1->f0x0_64 == (uint64_t)a3) {
            return 1;
        }
    continue_140a5c9b2:
        v3 = v3 + 24;
    } while (v2 != v3);
    return 0;
}

int8_t sub_140a5c9d0(struct s_140a5c9d0_0 *a1, uint32_t a2)
{
    uint16_t v1, v5, v9, v13;
    void *v2, *v6, *v10, *v14;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16;
    bool v17;

    v1 = a1->f0x4a8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x4a0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + v4) + 8) + 16) == a2) {
                return 1;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = a1->f0xa18_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0xa10_64;
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v6)) + v8) + 8) + 16) == a2) {
                return 1;
            }
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    v9 = a1->f0xf88_16;
    if (v9 != 0) {
        v10 = (void *)a1->f0xf80_64;
        v11 = (uint32_t)v9 << 3;
        v12 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v10)) + v12) + 8) + 16) == a2) {
                return 1;
            }
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    v13 = a1->f0x14f8_16;
    if (v13 == 0) {
        return 0;
    }
    v15 = ((uint64_t)v13 << 3) - 8;
    v14 = (void *)a1->f0x14f0_64;
    v16 = 0;
    for (;;) {
        v17 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v14)) + v16) + 8) + 16) == a2;
        if (v17) break;
        if (v15 != v16) {
            v16 = v16 + 8;
        } else {
            break;
        }
    }
    return v17;
}
