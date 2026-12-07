#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144618f70.h"
#include "americas/src/sub_story/game/script/script_142af84b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144618fb0_0 *sub_144618f70(void)
{
    struct s_144618fb0_0 *v1;

    v1 = (struct s_144618fb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        sub_144618fb0(v1);
    }
    return v1;
}

void sub_144618fa0(uint64_t a1, struct s_144618fb0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144618fb0(a2); return;
}

struct s_144618fb0_0 *sub_144618fb0(struct s_144618fb0_0 *a1)
{
    a1->f0x0_8 = 1;
    a1->f0x4_32 = 0x3dcccccd;
    a1->f0x8_8 = 1;
    a1->f0xc_32 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f800000;
    return a1;
}
