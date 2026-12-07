#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d5bd0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_1452477a0.h"

uint64_t sub_1403d5bd0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_1452477a0(a1, a2, a3);
    if (v1 != -1) {
        v2 = *(ptr_u *)(*(uint64_u *)(sub_144db7a10(a1) + 960) + ((uint64_t)v1 << 3));
        if (v2 != NULL) {
            return VCALL(v2, 6)(v2);
        }
    }
    return 0;
}
