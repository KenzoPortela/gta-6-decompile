#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b4980.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14667e6e0 *sub_1447b4980(uint64_t a1, uint64_t a2)
{
    struct class_14667e6e0 *v1;

    v1 = (struct class_14667e6e0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_14667e750 *)((struct class_14667e750 *)v1))->ctor(a2);
        v1->vt = ((struct class_14667e6e0_vtbl *)((void *)&g_14667e6e0));
    }
    return v1;
}

int32_t sub_1447b49c0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1447b49c0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_149e4f5b0;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1447b49c0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e4f5a8 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1447b49c0_32 *)v4->f0x18_64;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v4)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_149e4f5b0;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_149e4f5a8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149e4f5a8 = 0;
    *(uint32_u *)&g_149e4f5b8 = 0;
    *(uint32_u *)&g_149e4f5b0 = 0;
    return 0;
}

struct class_14659e650 *sub_1447b4a50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d7eea0));
}

void sub_1447b4a60(uint64_t a1, struct s_1447b4a60_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1447b4a60_32 *v4, *v5;

    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1447b4a60_32 *)(*(ptr_u *)(a2->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1447b4a60_32 *)v4->f0x18_64;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v4)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a2->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a2->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a2->f0x0_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_1447b4ae0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d7edb0));
}

struct class_14667e750 *class_14667e750::ctor(uint64_t a2)
{
    this->vt = ((struct class_14667e750_vtbl *)((void *)&g_14667e750));
    this->f0x8_64 = a2;
    return this;
}
