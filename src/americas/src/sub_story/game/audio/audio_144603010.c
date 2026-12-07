#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144603010.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_14664fcd0__vf4(void)
{
    struct s_144603010_32 *v1;
    int32_t v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_144603010_32 *)sub_144ea4d00();
    v2 = v1->f0x98_32;
    if (v2 >= 0) {
        v3 = v1->f0x100_32;
        if (*(uint8_t *)(sub_145073c10() + 3054) == 1) {
            v4 = sub_140b79480(0);
            if ((uint8_t)v4 != 0) {
                return (uint32_t)v2 != v3;
            }
        }
    }
    return 0;
}
