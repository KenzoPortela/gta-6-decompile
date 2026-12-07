#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145836830.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_1428a1360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1462fa700::vf1()
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        this->f0x10_16 = 0;
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 24)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    this->f0x10_16 = 0;
    return;
}
