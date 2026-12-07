#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407aec50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1407aeca0.h"

void *sub_1407aec50(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1407aec50_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;

    v1 = (struct s_1407aec50_32 *)sub_1407aeca0(a1, a3, a4);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    v4 = (void *)v1 + 8;
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)((void *)v1 + v5 + 40) == a2) break;
        v5 = v5 + 40;
        if (v3 == v5) {
            return NULL;
        }
    }
    return v4 + v5;
}
