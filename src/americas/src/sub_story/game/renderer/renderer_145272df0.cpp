#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145272df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void *class_14633c140::vf37(void *a2)
{
    struct s_145272df0_32 *v1;
    struct s_145272df0_33 *v2;
    v256_t v3;
    struct class_1463d1380 *v4;

    v1 = (struct s_145272df0_32 *)sub_144dd0bd0(this->f0x28_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a2)) + 48) = 0;
    } else {
        v2 = (struct s_145272df0_33 *)sub_1450ed6c0(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL || v2->f0x14c_8 == 0), 1)) {
            v3 = *(v256_u *)(((char *)((void *)v1)) + 64);
            *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)v1)) + 96);
            *(v256_u *)a2 = v3;
        } else {
            v4 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
            *(uint64_u *)a2 = 0x3f800000;
            *(uint64_u *)(((char *)(a2)) + 8) = 0;
            *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
            *(uint64_u *)(((char *)(a2)) + 24) = 0;
            *(uint64_u *)(((char *)(a2)) + 32) = 0;
            *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
            *(uint128_t *)(((char *)(a2)) + 48) = 0;
            v4->vt->vf18(v4, a2, v1, 0);
        }
    }
    return a2;
}
