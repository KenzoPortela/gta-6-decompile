#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da1920.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/task/ai_142d5e6e0.h"
#include "americas/src/sub_story/game/peds/peds_142da1a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_142da1920(uint32_t a1, uint32_t a2)
{
    struct s_142da19a0_0 *v1;

    v1 = (struct s_142da19a0_0 *)sub_142da1950(a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142da19a0(v1, a1);
}

void *sub_142da1950(uint32_t a1)
{
    uint16_t v1;
    struct s_142da1950_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 66) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x428_64 + v2->f0x420_64);
        }
    }
    return NULL;
}

int32_t sub_142da19a0(struct s_142da19a0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_142da19a0_32 *v3, *v4;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(a1->f0x10_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_142da19a0_32 *)v3->f0x30_64;
            if (v4 == NULL) {
                return 0;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 48;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x30_64;
    sub_142da1a30((void *)v3 + 8);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    a1->f0x20_32 = a1->f0x20_32 - 1;
    return (__clobbered_r9 & 0xffffffffffffff00) | 1;
}
