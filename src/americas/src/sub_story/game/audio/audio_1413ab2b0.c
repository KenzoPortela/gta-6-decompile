#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413ab2b0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/system/system_140c9b5b0.h"

void sub_1413ab2b0(struct s_1413ab2b0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1413ab300_0 *v3;

    if (__builtin_expect(!!((uint16_t)a1->f0x14_32 == 0), 1)) {
        return;
    }
    v1 = 8;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x30_64 + v1);
        if (v3 != NULL) {
            sub_1413ab300(v3);
        }
        v2 = v2 + 1;
        v1 = v1 + 32;
    } while (v2 < (uint16_t)a1->f0x14_32);
    return;
}

void sub_1413ab300(struct s_1413ab300_0 *a1)
{
    a1->f0x360_32 = 3;
    sub_140c9b5b0(a1); return;
}
