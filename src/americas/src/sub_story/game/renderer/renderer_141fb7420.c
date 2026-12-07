#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7420.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

uint64_t sub_141fb7420(struct s_141fb7420_0 *a1)
{
    uint64_t rdx;
    uint64_t v1;
    struct s_1450bd570_0 *v2;

    v1 = a1->f0x0_64;
    v2 = (struct s_1450bd570_0 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_1450bd570) {
        return ((fn_t)v1)(v2, rdx, sub_1450bd570);
    }
    return sub_1450bd570(v2);
}
