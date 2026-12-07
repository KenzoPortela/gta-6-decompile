#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f42a0.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff700.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

uint64_t class_1466527e0::vf30()
{
    sub_1417f42c0(this);
    return ((struct class_146651560 *)((struct class_146651560 *)this))->vf30();
}

void sub_1417f42c0(struct class_1466527e0 *a1)
{
    struct s_1417f42c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1417f42c0_32 *)a1->f0x6a8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        a1->f0x6a8_64 = 0;
    }
    return;
}

uint64_t class_146651560::vf30()
{
    sub_14020f240(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 808)));
    sub_14020f240(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 1216)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 928)));
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)this)) + 968)));
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 1008)));
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)this)) + 1048)));
    return sub_1408ff770(((struct class_14632f570 *)(this)));
}
