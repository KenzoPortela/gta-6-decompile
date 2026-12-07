#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e54be0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"

void sub_145e54be0(struct s_145e54be0_0 *a1)
{
    uint64_t v1;
    uint8_t local_2c[4];
    uint8_t local_28[12];

    v1 = sub_140bf52f0(a1->f0x1c_32, a1->f0x20_64);
    if (v1 != 0) {
        if ((uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)v1 + 180)) != 0) {
            *(uint64_u *)local_28 = 0;
            *(uint32_u *)&local_28[8] = 0;
            sub_144dd3330(*(uint32_u *)(*(uint64_u *)v1 + 180), local_2c);
            sub_1458a4db0(a1, local_2c, local_28);
        }
    }
    return;
}
