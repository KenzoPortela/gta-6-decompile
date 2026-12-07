#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fce340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"

int8_t sub_144fce340(struct s_144fce340_0 *a1)
{
    return sub_144fce350(a1->f0x9c_32);
}

int8_t sub_144fce350(uint32_t a1)
{
    uint8_t v1;
    struct s_144fce350_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 13) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbeee8;
        v1 = v2->f0xd0_64 != 0;
    }
    return v1;
}
