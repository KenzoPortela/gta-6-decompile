#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5ce60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_141202150.h"
#include "americas/src/sub_story/game/network/network_141a5cef0.h"

int32_t class_146672cc0::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_141a5ce60_32 *v3;
    void *v6;

    v1 = ((struct class_146214eb0 *)((struct class_146214eb0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = this->f0xc0_32;
    if (v2 == 0x1ffff) {
        return 1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v1 = 1;
    } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        v1 = 1;
    } else {
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            v1 = 1;
        } else {
            v1 = (uint8_t)sub_1412026b0(a2, ((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32))) != 0 ? (uint32_t)1 : 192;
        }
    }
    return v1;
}
