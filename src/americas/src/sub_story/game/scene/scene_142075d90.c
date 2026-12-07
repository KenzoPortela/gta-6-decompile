#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142075d90.h"
#include "americas/src/sub_story/game/renderer/renderer_14032ad40.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"

void sub_142075d90(uint64_t a1)
{
    void *v1;
    struct s_142075d90_32 *v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1452ca400(7, v1) == 0) {
        v2 = *(ptr_u *)(v1 + 128);
        if (v2 != NULL) {
            *(uint16_u *)(v1 + 136) = v2->f0x88_16;
            VCALL(v1, 52)(v1);
            sub_14509c650(7, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0); return;
        }
    }
    return;
}
