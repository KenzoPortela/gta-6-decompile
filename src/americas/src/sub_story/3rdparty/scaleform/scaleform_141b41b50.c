#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b41b50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/camera/camera_144a62550.h"
#include "americas/src/sub_story/game/camera/camera_144a62590.h"

void sub_141b41b50(struct s_141b41b50_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint32_t local_34;
    uint8_t local_30[32];

    v1 = a1->f0x70_32;
    *(ptr_u *)local_30 = &local_34;
    *(ptr_u *)&local_30[8] = (void *)sub_144a62550;
    *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    local_34 = v1;
    sub_1402e5b80(4, local_30);
    if (a2 != 0 && (a1->f0x54_32 & 0xfffffffe) == 2 && a1->f0x7b_8 == 0) {
        sub_144a62590(a1->f0x0_32, a1->f0x8_64);
    }
    a1->f0x0_32 = 0x1ffff;
    a1->f0x8_64 = 0;
    a1->f0x58_8 = 0;
    a1->f0x50_64 = 0xffffffff;
    a1->f0x70_32 = *(uint32_u *)&g_14ab3cd80;
    a1->f0x74_64 = 0;
    a1->f0x6c_32 = 3;
    *(uint64_u *)((void *)a1 + 92) = 0xc06000003f800000;
    *(uint64_u *)((void *)a1 + 100) = 0x7f7fffff40600000;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    return;
}
