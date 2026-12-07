#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b680.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"

int8_t sub_14078b680(struct s_14078b680_0 *a1)
{
    uint64_t v1;

    v1 = sub_14078b6b0(*(uint64_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return v1;
}

int8_t sub_14078b6b0(struct s_14078b6b0_0 *a1)
{
    void *v1;

    if (a1 == NULL) {
        return 1;
    }
    if (__builtin_expect(!!((a1->f0x14_8 & 4) != 0), 0)) {
        v1 = (void *)a1->f0x28_64;
    } else {
        v1 = (void *)a1 + 40;
    }
    return *(uint8_t *)v1 == 0;
}
