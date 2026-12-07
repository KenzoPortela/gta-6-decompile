#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a85e70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"

void *sub_145a85e70(struct s_145a85e70_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_145a85e70_33 *v3;
    void *v4, *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 58) << 1));
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = *(ptr_u *)&g_14abbeee8;
        v4 = (void *)v3->f0x3a0_64;
        if (v4 != NULL) {
            return v4 + v2 * v3->f0x3a8_64;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 464);
    return VCALL(v5, 1)(v5, a1, v1, 0);
}
