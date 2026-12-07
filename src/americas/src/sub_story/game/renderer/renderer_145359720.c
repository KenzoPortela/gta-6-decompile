#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

void *sub_145359720(struct s_145359720_0 *a1, struct s_145359720_1 *a2, uint32_t a3)
{
    uint32_t v1, v4;
    void *v2;
    struct s_145359720_32 *v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    v1 = ((uint32_t)1 << ((uint8_t)a3 & 0x1f)) & a1->f0x5c_32;
    v2 = (void *)(uint64_t)(v1 != 0);
    if (a2 == NULL) {
        return v2;
    }
    v3 = (struct s_145359720_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL && a3 == 3 && v3->f0x148_32 < 5), 0)) {
        v4 = (v3->f0x158_32 & 1) | v1;
        v2 = (void *)(((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 != 0));
    }
    return v2;
}
