#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143e50d60.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e50da0_0 *sub_143e50d60(void)
{
    struct s_143e50da0_0 *v1;

    v1 = (struct s_143e50da0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (v1 != NULL) {
        sub_143e50da0(v1);
    }
    return v1;
}

void sub_143e50d90(uint64_t a1, struct s_143e50da0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e50da0(a2); return;
}

struct s_143e50da0_0 *sub_143e50da0(struct s_143e50da0_0 *a1)
{
    sub_14055fef0(a1);
    sub_14055fef0((void *)a1 + 12);
    sub_14055fef0((void *)a1 + 24);
    a1->f0x24_32 = 0;
    return a1;
}
