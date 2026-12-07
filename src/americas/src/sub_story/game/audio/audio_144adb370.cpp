#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144adb370.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"

struct s_140118050_0 *class_1466d0d20::vf12(struct s_140118050_0 *a2, struct s_144adb370_2 *a3)
{
    struct s_144adb370_32 *v1;
    v256_t v2;
    uint8_t local_48[64];

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a2)) + 32) = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    v1 = (struct s_144adb370_32 *)a3->f0xa60_64;
    if (v1 == NULL || v1->f0x8_32 != 1 || *(uint8_t *)(*(uint64_u *)(this->f0x88_64 + 48) + 424) == 0) {
        v2 = *(v256_u *)(((char *)((void *)a3)) + 528);
        *(v256_u *)&local_48[32] = *(v256_u *)(((char *)((void *)a3)) + 560);
        *(v256_u *)local_48 = v2;
        sub_144e36710(this, a2, local_48);
    } else {
        sub_140440fb0(((void *)(v1->f0x10_64)), v1->f0x18_16, a2, this->f0x5e80_32);
    }
    return a2;
}
