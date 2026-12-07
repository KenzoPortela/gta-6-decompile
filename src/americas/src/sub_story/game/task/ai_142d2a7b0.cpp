#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2a7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1409765d0.h"
#include "americas/src/sub_story/game/task/ai_142d2a6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t class_14636aee0::vf24()
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_142d2a840(((void *)(this->f0x8_64))))) + 16);
    return v1;
}

struct class_1463710f8 *class_14636aee0::vf54()
{
    struct s_142d2a7d0_32 *v1;
    struct class_1463710f8 *v2;
    uint32_t v3;

    v1 = (struct s_142d2a7d0_32 *)sub_142d2a840(((void *)(this->f0x8_64)));
    v2 = (struct class_1463710f8 *)sub_144f97130(96);
    if (v2 != NULL) {
        *(v256_u *)&v2->f0x40_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
        v2->vt = ((struct class_1463710f8_vtbl *)((void *)&g_1463710f8));
        v2->f0x58_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 72) = 0;
    }
    v3 = v1->f0x8_32;
    if (v3 != 0) {
        v2->f0x40_32 = v3;
    }
    if (v1->f0x10_8 != 0) {
        v2->f0x58_8 = 1;
    }
    return v2;
}

void *sub_142d2a840(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xb448ae25)   != 0 ? a1 : NULL;
}
