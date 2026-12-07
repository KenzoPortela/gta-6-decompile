#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f74260.h"
#include "americas/src/sub_story/game/camera/camera_140117a30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140a32700.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

uint64_t class_1461da2d0::vf3()
{
    struct s_144dd3550_0 *v1;
    uint64_t v2;
    int32_t v3;
    uint32_t local_1c;

    v1 = (struct s_144dd3550_0 *)sub_144ddb100(5);
    sub_144dd3330(((void *)(*(uint32_u *)(this->f0xa8_64 + 16))), &local_1c);
    v2 = ((uint64_t)(sub_144dd3550(v1, local_1c, 13)));
    if (v2 != 0) {
        v3 = *(uint32_u *)(*(uint64_u *)this->f0x78_64 + 1564);
        if (v3 != -1) {
            return sub_140a32800(((struct s_140838910_0 *)(((char *)((void *)this)) + 216)), v2, (uint32_t)*(int16_u *)(g_14aa341b8 + ((int64_t)v3 << 1)), 0);
        }
    }
    return v2;
}
