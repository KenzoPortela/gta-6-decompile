#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2a2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_142d2a180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *class_14636b2e0::vf27(void *a2)
{
    *(uint64_u *)a2 = *(uint64_u *)(((char *)(sub_142d2a370(((void *)(this->f0x8_64))))) + 16);
    return a2;
}

struct class_146371180 *class_14636b2e0::vf54()
{
    struct s_142d2a300_32 *v1;
    struct class_146371180 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_142d2a300_32 *)sub_142d2a370(((void *)(this->f0x8_64)));
    v2 = (struct class_146371180 *)sub_144f97130(96);
    if (v2 != NULL) {
        *(v256_u *)(((char *)((void *)v2)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
        v2->vt = ((struct class_146371180_vtbl *)((void *)&g_146371180));
        v2->f0x58_64 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 72) = 0;
    }
    v3 = v1->f0x8_32;
    if (v3 != 0) {
        v2->f0x40_32 = v3;
    }
    v4 = v1->f0x10_64;
    if (v4 != 0) {
        v2->f0x58_64 = v4;
    }
    return v2;
}

void *sub_142d2a370(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xe9c21c99)   != 0 ? a1 : NULL;
}
