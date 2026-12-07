#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a570b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/network/network_141a57130.h"
#include "americas/src/sub_story/game/frontend/frontend_141b24090.h"

int8_t class_146217c00::vf38()
{
    if (__builtin_expect(!!((uint8_t)sub_141b240d0(this->f0xa0_32) != 0), 0)) {
        return 1;
    }
    return sub_141a570e0(this->f0xa0_32);
}

int8_t sub_141a570e0(uint32_t a1)
{
    struct s_141a570e0_32 *v1;
    uint32_t v2, v3;

    if (a1 != 0x1ffff) {
        v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
                return sub_141a57130(((struct s_1400016d0_33 *)(v2 * v1->f0x8_32 + v1->f0x0_64)));
            }
        }
    }
    return sub_141a57130(0);
}
