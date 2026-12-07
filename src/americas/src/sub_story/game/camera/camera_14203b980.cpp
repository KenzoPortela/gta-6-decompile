#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203b980.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb1210.h"

int32_t class_14647f460::vf27()
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    struct s_14203b980_32 *v3;
    uint8_t local_28[16];

    if ((uint8_t)((struct class_14647f600 *)((struct class_14647f600 *)this))->vf27() == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0xd0_64 == 0) {
        return v1;
    }
    v2 = ((uint64_t)(sub_141bb1210(((struct s_140212fd0_33 *)(this->f0x20_64)))));
    if (v2 != 0) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_28)), 0, 0);
        v3 = (struct s_14203b980_32 *)this->f0xd0_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3, v2)   != 0) {
            *(uint8_t *)(this->f0xd0_64 + 16) = 1;
            sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
            return v1;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
    }
    return 0;
}
