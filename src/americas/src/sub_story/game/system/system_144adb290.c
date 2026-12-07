#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144adb290.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"

struct s_144adb290_1 *sub_144adb290(struct s_144adb290_0 *a1, struct s_144adb290_1 *a2, struct s_144adb290_2 *a3)
{
    struct s_144adb290_34 *v1;
    v256_t v2;
    uint8_t local_48[64];

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(a1->f0x88_64 + 48) + 424) == 1) {
        v1 = (struct s_144adb290_34 *)a3->f0xa60_64;
        if (v1 != NULL && v1->f0x8_32 == 1) {
            sub_140440fb0(v1->f0x10_64, v1->f0x18_16, a2, 0);
            return a2;
        }
    }
    v2 = *(v256_u *)((void *)a3 + 528);
    *(v256_u *)&local_48[32] = *(v256_u *)((void *)a3 + 560);
    *(v256_u *)local_48 = v2;
    sub_144e36710(a1, a2, local_48);
    return a2;
}
