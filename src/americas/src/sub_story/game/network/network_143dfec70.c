#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfec70.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"

double sub_143dfec70(struct s_143dfec70_0 *a1)
{
    if (a1 == NULL) {
        return 0.0;
    }
    if ((a1->f0x14_8 & 4) != 0) {
        return atof(a1->f0x28_64);
    }
    return atof((void *)a1 + 40);
}

void *sub_143dfeca0(struct s_143dfeca0_0 *a1)
{
    uint128_t v1;
    void *v2;

    v1 = sub_143dfec70(*(uint64_u *)a1->f0x0_64);
    v2 = (void *)a1->f0x8_64;
    *(uint64_u *)v2 = v1;
    return v2;
}
