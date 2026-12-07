#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140343840.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/text/text_140d07580.h"

struct s_140343840_16 *sub_140343840(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3;
    void *v2;
    struct s_140343840_16 *v4;

    v1 = a5;
    v2 = (void *)a6;
    v3 = a7;
    v4 = (struct s_140343840_16 *)sub_140d07580(a1, a2, a3);
    if (v1 != 4) {
        if (v1 != 0) {
            memcpy((void *)v4 + 12, a4, v1);
        }
    } else {
        v4->f0xc_32 = *(uint32_u *)a4;
    }
    memcpy((void *)v4 + 12 + v1, v2, v3);
    return v4;
}
