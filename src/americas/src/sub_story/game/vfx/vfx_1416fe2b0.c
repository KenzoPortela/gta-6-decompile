#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1416fe2b0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/physics/physics_14525b6e0.h"

int32_t sub_1416fe2b0(struct s_1416fe2b0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1416fe2b0_32 *v2;
    uint32_t v3, v5, v6;
    struct s_1435fc7b0_0 *v4;
    void *v7;
    uint8_t local_48[8];

    v1 = sub_1416fe370(a2);
    v2 = *(ptr_u *)&g_14a9b3db8;
    v3 = a1->f0xfc_32;
    v4 = (struct s_1435fc7b0_0 *)sub_14041b2a0(v2->f0x18_64, v2->f0x20_32, v3);
    if (v4 != NULL) {
        sub_14525b6e0(local_48);
        *(uint32_u *)&local_48[4] = v3;
        v5 = (uint32_t)sub_1435fc7b0(v4, a2, (uint32_t)v1, 0, 63, local_48);
        v2 = *(ptr_u *)&g_14a9b3db8;
        v6 = a1->f0xfc_32;
    } else {
        v6 = v3;
        v5 = 0;
    }
    v7 = (void *)sub_14041b2e0(v2, v6);
    if (v7 != NULL) {
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, a2, (uint32_t)v1, 0, 63);
    }
    return v5;
}

int32_t sub_1416fe370(uint32_t a1)
{
    struct s_1416fe370_32 *v1;
    struct s_1416fe370_33 *v2;
    uint32_t v3, v4;

    v1 = *(ptr_u *)&g_149dc5c20;
    v2 = (struct s_1416fe370_33 *)sub_14041b490(v1->f0x0_64, v1->f0x8_32, a1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x14_32 - 6;
        if (v4 > 39) {
            v3 = 10;
        } else {
            v3 = *(uint32_u *)(g_146475788 + ((uint64_t)v4 << 2));
        }
    }
    return v3;
}
