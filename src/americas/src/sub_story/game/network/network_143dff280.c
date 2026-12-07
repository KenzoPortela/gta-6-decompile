#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dff280.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"

uint64_t sub_143dff280(struct s_143dff280_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0x14_8 & 4) != 0) {
        return atoll(a1->f0x28_64);
    }
    return atoll((void *)a1 + 40);
}

uint64_t sub_143dff2b0(struct s_143dff2b0_0 *a1)
{
    uint64_t v1;

    v1 = sub_143dff280(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}
