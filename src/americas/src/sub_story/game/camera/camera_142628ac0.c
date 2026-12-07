#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142628ac0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91540.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_142628ac0(void)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct s_142628ac0_32 *v3;
    struct s_144faf600_0 *v4;
    struct s_144faf600_0 *v5;
    struct s_144faf600_0 *v6;

    v1 = *(ptr_u *)&g_1476b4f80;
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_1476b4f80 = 0;
    }
    v2 = *(ptr_u *)&g_1476b4f88;
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_1476b4f88 = 0;
    }
    v3 = *(ptr_u *)&g_1476b4f98;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144faf600_0 *)v3->f0x0_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        v3->f0x0_64 = 0;
    }
    v5 = (struct s_144faf600_0 *)v3->f0x8_64;
    if (v5 != NULL) {
        sub_144faf600(v5);
        v3->f0x8_64 = 0;
    }
    v6 = (struct s_144faf600_0 *)v3->f0x10_64;
    if (v6 != NULL) {
        sub_144faf600(v6);
        v3->f0x10_64 = 0;
    }
    sub_142495980(v3);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
    *(uint64_u *)&g_1476b4f98 = 0;
    return;
}
