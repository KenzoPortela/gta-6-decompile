#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1bb0.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/renderer/renderer_143780b00.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146505a00::vf6()
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6;
    struct s_1437a1bb0_32 *v3;

    ((struct class_1465065a0 *)((struct class_1465065a0 *)this))->vf6();
    v1 = this->f0x58_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_143780b50_0 *)(*(ptr_u *)(this->f0x50_64 + (v2 << 3))));
        if (v3 == NULL) goto continue_b13;
        if (v3->f0x32_16 != 0) {
            v4 = v3->f0x28_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (v3->f0x22_16 != 0) {
            v5 = v3->f0x18_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (v3->f0xa_16 != 0) {
            v6 = v3->f0x0_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    continue_b13:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}
