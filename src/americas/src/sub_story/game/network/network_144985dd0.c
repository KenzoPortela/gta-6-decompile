#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144985dd0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144985e10_0 *sub_144985dd0(void)
{
    struct s_144985e10_0 *v1;

    v1 = (struct s_144985e10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_144985e10(v1);
    }
    return v1;
}

void sub_144985e00(uint64_t a1, struct s_144985e10_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144985e10(a2); return;
}

struct s_144985e10_0 *sub_144985e10(struct s_144985e10_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    return a1;
}
