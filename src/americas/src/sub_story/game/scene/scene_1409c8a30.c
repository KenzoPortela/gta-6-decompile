#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c8a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"

int32_t sub_1409c8a30(struct s_1409c8a30_0 *a1)
{
    struct s_1409c8a30_32 *v1;

    v1 = (struct s_1409c8a30_32 *)sub_1409c8a90(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1409c8a60(v1->f0x8_64, v1->f0x28d_8);
}

int8_t sub_1409c8a60(uint64_t a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_144e71070(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) | ((a2 & 2) >> 1);
    return v1;
}

void *sub_1409c8a90(uint32_t a1)
{
    uint16_t v1;
    struct s_1409c8a90_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 53) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x358_64 + v2->f0x350_64);
        }
    }
    return NULL;
}
