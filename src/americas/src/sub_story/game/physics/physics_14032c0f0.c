#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14032c0f0.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"

uint64_t sub_14032c0f0(struct s_14032c100_0 *a1, void *a2)
{
    return sub_14032c100(a1, a2);
}

uint64_t sub_14032c100(struct s_14032c100_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    do {
        v1 = *(uint32_u *)a2;
        if (__builtin_expect(!!(v1 >= a1->f0x110_16), 0)) {
            v2 = NULL;
            break;
        }
        *(uint32_u *)a2 = v1 + 1;
        v2 = (void *)(a1->f0x0_64 + *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 8));
        v3 = VCALL(v2, 4)(v2);
    } while ((uint32_t)v3 != *(uint32_u *)&g_149aae9d8);
    return (uint64_t)v2;
}
