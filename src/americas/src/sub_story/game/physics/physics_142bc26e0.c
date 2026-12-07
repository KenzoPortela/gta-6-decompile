#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc26e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"

uint64_t sub_142bc26e0(uint32_t a1)
{
    struct s_142bc26e0_32 *v1;
    uint16_t v2;
    uint64_t v3;
    struct s_142bc26e0_33 *v4;
    void *v5, *v9;
    uint32_t v6, v7, v10;
    struct s_142bc26e0_34 *v8;

    v1 = *(ptr_u *)&g_147bde278;
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142bc26e0_32 *)v1->f0x60_64;
    v3 = (uint64_t)v2 - 1;
    for (;;) {
        v4 = *(ptr_u *)((void *)v1 + (v3 << 3));
        if (v4 == NULL) goto continue_142bc271f;
        v5 = (void *)v4->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = *(uint32_u *)(v5 - 4);
        }
        if (v6 != a1) goto continue_142bc271f;
        v7 = v4->f0x0_32;
        v4->f0x0_32 = v7 - 1;
        if (v7 != 1) {
            return (uint64_t)v1;
        }
        sub_144de8220((void *)v4 + 8);
        sub_144de8220((void *)v4 + 8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
        v8 = *(ptr_u *)&g_147bde278;
        v9 = (void *)v8->f0x60_64;
        v10 = v8->f0x68_32 - 1;
        v8->f0x68_16 = v10;
        v1 = *(ptr_u *)(v9 + ((uint64_t)(v10 & 0xffff) << 3));
        *(ptr_u *)(v9 + ((uint64_t)((uint32_t)v3 & 0xffff) << 3)) = v1;
        return (uint64_t)v1;
    continue_142bc271f:
        if (v3 + 1 > 1) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}
