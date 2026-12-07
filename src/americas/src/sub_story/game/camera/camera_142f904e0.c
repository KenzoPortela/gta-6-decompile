#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f904e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int32_t class_1463b4f30__vf68(uint64_t a1, struct s_142f904e0_1 *a2, struct s_142f904e0_2 *a3)
{
    int32_t v1;
    struct s_142f904e0_32 *v2;
    uint64_t v3;
    struct s_142f904e0_34 *v4;
    uint8_t local_48[44];

    if (((a2 == NULL) | (a3 == NULL)) != 0) {
        return 0;
    }
    if (a2->f0x30_8 != 3) {
        return 0;
    }
    *(uint64_u *)local_48 = a3->f0x40_64;
    *(uint64_u *)&local_48[8] = 0xffffffff;
    *(uint64_u *)&local_48[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_48[24] = 0;
    *(uint64_u *)&local_48[32] = 0x3f80000000000000;
    *(uint32_u *)&local_48[40] = 0x72c16ffb;
    sub_144dd6e40(local_48);
    v1 = *(uint32_u *)&local_48[8];
    if (v1 >= *(int32_u *)&local_48[16]) {
        v2 = *(ptr_u *)local_48;
        if (v1 < (int32_t)(v2->f0x1c_32 & 0x7fffffff)) {
            v3 = v2->f0x20_64;
            if (((v3 == 0xffffffffffffffe0 - (uint64_t)v2) | (v3 == 1)) != 0) {
                return 0;
            }
            v4 = (struct s_142f904e0_34 *)sub_144f124c0(*(uint64_u *)(sub_144f12500(a2->f0x9c_32) + 48), 0);
            sub_144e4e170((void *)v4 + (uint64_t)v4->f0x10_32 * 48 + 24, 0x7dfbf70c, a3);
            sub_144e4df00((void *)v4 + (uint64_t)v4->f0x10_32 * 48 + 24, 0x48de2758, 1.0f);
            return 2048;
        }
    }
    return 0;
}
