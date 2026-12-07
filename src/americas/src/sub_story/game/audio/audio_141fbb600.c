#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbb600.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"
#include "americas/src/sub_story/game/streaming/streaming_141907680.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

void sub_141fbb600(uint32_t a1)
{
    struct s_141fbb600_32 *v1;
    uint64_t v2;
    struct s_141fbb600_33 *v3;
    uint32_t local_2c;
    uint128_t local_28;

    sub_1454bfed0(&local_2c, a1);
    v1 = (struct s_141fbb600_32 *)sub_144f61f30(local_2c);
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1)   == 0) {
        return;
    }
    if (v1->f0x398_8 != 1) {
        return;
    }
    if (*(uint16_u *)&g_149df7860 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(*(uint64_u *)&g_149df7858 + (v2 << 3));
            if ((void *)v3 == v1) goto continue_b10;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3)   == 0) goto continue_b10;
            if ((v3->f0x344_8 != 3 && v3->f0x344_8 != 2 && v3->f0x344_8 != 1) || v3->f0x398_8 != 1 || v3->f0x410_32 != v1->f0x410_32 || v3->f0x414_32 != v1->f0x414_32 || v3->f0x418_32 != v1->f0x418_32) goto continue_b10;
            if (v3->f0x41c_32 == v1->f0x41c_32) {
                return;
            }
        continue_b10:
            v2 = v2 + 1;
        } while (v2 < *(uint16_u *)&g_149df7860);
    }
    local_28 = *(uint128_u *)&v1->f0x410_32;
    sub_141907680(v1->f0x420_32, &local_28, 0);
    return;
}
