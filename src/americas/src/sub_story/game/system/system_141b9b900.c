#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b9b900.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a840.h"

int32_t sub_141b9b900(struct s_141b7a840_0 *a1, uint16_t a2)
{
    uint64_t rbp;
    uint64_t v1, v2;

    if (a2 == 0) {
        rbp = 0;
        return rbp;
    }
    v1 = (uint32_t)a2 << 4;
    do {
        v2 = sub_141b7a840(a1, "coverregions", 0xffffffff);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((int32_t)v2 > -1) {
            return rbp;
        }
        if ((int32_t)sub_141b7a840(a1, "coverlayers", 0xffffffff) > -1) {
            return rbp;
        }
        a1 = (void *)a1 + 16;
        v1 = v1 - 16;
    } while (v1 != 0);
    rbp = 0;
    return rbp;
}
