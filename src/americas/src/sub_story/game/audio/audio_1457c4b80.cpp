#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c4b80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"

int32_t class_146208640::vf40(uint64_t a2)
{
    uint64_t v1;
    struct s_1457c4b80_32 *v2;
    int16_t v3;
    uint16_t v4;

    v1 = sub_140193d70(this, a2, 1);
    v2 = (struct s_1457c4b80_32 *)this->f0x1a8_64;
    if ((uint16_t)v1 != 0xffff) {
        v3 = *(uint16_u *)(v2->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v1 * 5) << 4) + 72);
        if (v3 != -1) {
            v4 = *(uint16_u *)(v2->f0x20_64 + (int64_t)v3 * 112 + 40);
            __unknown("unlifted vcvtph2ps",   v4);
            return (uint64_t)v4;
        }
        v1 = v3;
    }
    return v1;
}
