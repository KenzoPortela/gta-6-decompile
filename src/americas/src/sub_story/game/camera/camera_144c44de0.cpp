#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c44de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/camera/camera_144c44d20.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_1467081e0::vf7()
{
    struct s_145100c00_0 *v1;
    void *v2;
    uint128_t v3;
    uint32_t v4, v5;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_145100c00_0 *)this->f0x48_64;
    sub_145100c00(v1, &local_20);
    if (local_20 != 0) {
        sub_145100c00(v1, &local_28);
        v2 = (void *)local_28;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2, &local_28)   == 133) {
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v3);
            if (1e-5f > as_f32((uint32_t)v3)) {
                v4 = 8;
                v5 = v4 | this->f0x90_32 | 0x40000;
                this->f0x90_32 = v5;
                return v5;
            }
        }
    }
    v4 = 2;
    v5 = v4 | this->f0x90_32 | 0x40000;
    this->f0x90_32 = v5;
    return v5;
}
