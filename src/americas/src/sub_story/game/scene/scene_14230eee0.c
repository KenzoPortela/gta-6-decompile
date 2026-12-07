#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14230eee0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_141a984e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"

void sub_14230eee0(struct s_14230eee0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    struct s_14230eee0_32 *v5;
    uint8_t local_40[32];

    v1 = a1->f0x48_32;
    v2 = a1->f0x4c_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        *(ptr_u *)local_40 = (void *)&g_146315970;
        *(uint32_u *)&local_40[24] = v1;
        *(uint32_u *)&local_40[28] = v2;
        *(uint32_u *)&local_40[8] = 6;
        *(uint32_u *)&local_40[12] = a2;
        *(uint32_u *)&local_40[16] = 1;
        sub_141b19ec0((void *)a1 + 48, local_40);
    }
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1);
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    do {
        if (v4 >= ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)) goto continue_b7;
        v5 = *(ptr_u *)(a1->f0x20_64 + (v4 << 3));
        if (v5 != NULL) {
            v5->f0x28_8 = a2 == v4;
        }
    continue_b7:
        v4 = v4 + 1;
    } while (v3 != v4);
    return;
}
