#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a56e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_1416f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_142cd7df0.h"

void class_14634f6c0::vf19(struct s_140afadc0_1 *a2)
{
    sub_141a56ed0(*(uint32_u *)a2->f0x108_64);
    if (this->f0x8_8 != 1) {
        return;
    }
    sub_1416f7e30(((struct s_1402112f0_0 *)(a2->f0x108_64)), 0); return;
}

void sub_141a56ed0(uint32_t a1)
{
    uint64_t v1;
    struct s_141a56ed0_33 *v2;
    uint32_t v3, v5, v6, v7;
    void *v4;
    uint32_t local_24;
    uint8_t local_20[32];

    if (a1 == 0x1ffff) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = a1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
        if ((~v5 & v2->f0x30_32) != 0) {
            v1 = 0x1ffff;
        } else if ((v5 & 0x7fe0000) != (a1 & 0xfffe0000) || v2->f0x0_64 == 0) {
            v1 = 0x1ffff;
        } else {
            v6 = v2->f0x8_32;
            v7 = (v3 * v6 / v6) & 0x1ffff;
            v1 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
    }
    local_24 = v1;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) != 1) {
        sub_142cd7e00(v1); return;
    }
    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_142cd7df0;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}
