#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0140.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/audio/audio_144abeb70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void sub_1419b0030(struct s_1419b0030_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1419b0030_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    uint8_t local_94[4];
    uint8_t local_90[15];
    uint8_t local_81[41];
    uint8_t local_58[15];
    uint8_t local_49[41];

    if (sub_1450ab0d0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000;
    v4 = (uint64_t)local_81 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(uint32_u *)v4 = a4;
    }
    *(ptr_u *)&local_81[17] = (void *)sub_144abeb70;
    *(ptr_u *)&local_81[25] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_81[33] = (void *)sub_140004380;
    v5 = (uint64_t)local_49 & 0xfffffffffffffff0;
    if (v5 != 0) {
        *(uint32_u *)v5 = a4;
        *(uint32_u *)((void *)v5 + 4) = a3;
        *(uint32_u *)(v5 + 8) = v3 | v2;
    }
    *(ptr_u *)&local_49[17] = (void *)sub_1404dd870;
    *(ptr_u *)&local_49[25] = (void *)sub_1423b0af0;
    *(ptr_u *)&local_49[33] = (void *)sub_140004380;
    sub_1419b0140(local_94, a1, a2, 0x66532dd, a3 == 3, local_58, local_90);
    return;
}
