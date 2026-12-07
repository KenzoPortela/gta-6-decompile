#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458132c0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"

uint64_t sub_1458132c0(uint64_t a1, struct s_1458132d0_0 *a2)
{
    return sub_1458132d0(a2);
}

uint64_t sub_1458132d0(struct s_1458132d0_0 *a1)
{
    a1->f0x14_8 = 0;
    return sub_1458132e0((void *)a1 + 8);
}

void *sub_1458132e0(void *a1)
{
    sub_145813300(a1);
    return a1;
}

void sub_145813300(void *a1)
{
    struct s_140d07710_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_140d07710(v1);
    }
    *(uint64_u *)a1 = 0;
    return;
}
