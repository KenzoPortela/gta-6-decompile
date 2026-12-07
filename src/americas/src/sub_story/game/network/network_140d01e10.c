#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"

void *sub_140d01e10(uint32_t a1)
{
    uint16_t v1;
    struct s_140d01e10_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 74) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x4a8_64 + v2->f0x4a0_64);
        }
    }
    return NULL;
}
