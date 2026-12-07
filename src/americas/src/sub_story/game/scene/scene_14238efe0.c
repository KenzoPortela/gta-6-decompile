#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238efe0.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461c18f0 *sub_14238efe0(void)
{
    struct class_1461c18f0 *v1;

    v1 = (struct class_1461c18f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461c18f0;
        v1->f0x8_64 = (uint64_t)&g_1461c1930;
        *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 57) = v256(0, 0, 0, 0);
    }
    return v1;
}
