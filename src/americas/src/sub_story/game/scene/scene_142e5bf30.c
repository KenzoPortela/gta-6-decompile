#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5bf30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e5bf30(struct s_142e5bf30_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142e5bf70(void)
{
    return *(ptr_u *)&g_146a3cd68;
}

struct s_142e5bfd0_0 *sub_142e5bf80(void)
{
    struct s_142e5bfd0_0 *v1;

    v1 = (struct s_142e5bfd0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_142e5bfd0(v1);
    }
    return v1;
}

void sub_142e5bfb0(uint64_t a1, struct s_142e5bfd0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e5bfd0(a2); return;
}

void sub_142e5bfc0(uint64_t a1, struct s_142e5bf30_0 *a2)
{
    sub_142e5bf30(a2); return;
}

struct s_142e5bfd0_0 *sub_142e5bfd0(struct s_142e5bfd0_0 *a1)
{
    a1->f0x18_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    return a1;
}
