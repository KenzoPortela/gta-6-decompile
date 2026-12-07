#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2a560.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/task/ai_142d2a440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *class_14636b0e0::vf25(void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_142d2a5f0(((void *)(this->f0x8_64))))) + 16);
    return a2;
}

struct class_146371140 *class_14636b0e0::vf54()
{
    struct s_142d2a580_32 *v1;
    struct class_146371140 *v2;
    uint32_t v3, v4;

    v1 = (struct s_142d2a580_32 *)sub_142d2a5f0(((void *)(this->f0x8_64)));
    v2 = (struct class_146371140 *)sub_144f97130(96);
    if (v2 != NULL) {
        *(v256_u *)&v2->f0x40_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
        v2->vt = ((struct class_146371140_vtbl *)((void *)&g_146371140));
        v2->f0x58_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 72) = 0;
    }
    v3 = v1->f0x8_32;
    if (v3 != 0) {
        v2->f0x40_32 = v3;
    }
    v4 = v1->f0x10_32;
    if (v4 != 0) {
        v2->f0x58_32 = v4;
    }
    return v2;
}

void *sub_142d2a5f0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x95157e19)   != 0 ? a1 : NULL;
}
