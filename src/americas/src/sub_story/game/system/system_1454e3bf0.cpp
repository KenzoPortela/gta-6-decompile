#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e3bf0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"

uint64_t sub_1454e3bf0(uint32_t a1)
{
    struct s_1454e3bf0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_144edd980_0 *v6;
    uint8_t local_60[56];

    v1 = (struct s_1454e3bf0_32 *)sub_144e681d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x304_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x308_64;
        v4 = ((uint64_t)v2 << 3) - 8;
        v5 = 0;
        for (;;) {
            v6 = ((struct class_1463e2310 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_97();
            v7 = ((uint64_t)(sub_144edd980(v6, ((struct s_1400fcfb0_32 *)(local_60)))));
            if ((uint8_t)v7 != 0) {
                return v7;
            }
            if (v4 == v5) {
                return v7;
            }
            v5 = v5 + 8;
        }
    }
    return 0;
}
