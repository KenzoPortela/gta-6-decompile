#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a56310.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_141a44080.h"
#include "americas/src/sub_story/game/weapons/weapons_141cf35c0.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t class_14670b970::vf16(struct s_14023cbc0_0 *a2)
{
    struct s_145100c20_0 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_145100c20_0 *)this->f0x48_64;
    sub_145227d40(v1, &local_28);
    if (local_28 != 0) {
        sub_145227d40(v1, &local_30);
        if ((*(uint8_t *)(local_30 + 104) & 1) != 0) {
            sub_145227d40(v1, &local_38);
            if ((*(uint32_u *)(local_38 + 104) >> 9) & 1) {
                sub_142446590(a2->f0x5c_32, this->f0xa4_32, 1);
            }
        }
    }
    return sub_141cf35c0(((struct class_146707380 *)(this)), a2, 0, 0);
}
