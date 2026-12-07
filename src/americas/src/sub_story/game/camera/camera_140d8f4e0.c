#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140d8f4e0.h"
#include "americas/src/sub_story/game/network/network_141849450.h"

void sub_140d8f4e0(struct s_140d8f4e0_0 *a1)
{
    uint32_t v1, v2, v3;

    if (a1->f0x34_8 != 0) {
        return;
    }
    v1 = a1->f0x30_32;
    v2 = a1->f0xc_32;
    if ((a1->f0x20_64 | a1->f0x10_64) == 0) {
        v3 = a1->f0x8_32;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)a1->f0x28_64))((void *)a1 + 16);
    }
    a1->f0x30_32 = (uint32_t)sub_141849450(v3 + v2, v1);
    return;
}
