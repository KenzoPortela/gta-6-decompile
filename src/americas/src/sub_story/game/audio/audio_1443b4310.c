#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b4310.h"
#include "americas/src/sub_story/game/audio/audio_1443b42f0.h"

void *sub_1443b4310(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_1443b42f0(a1, a2, a3);
    return (void *)(v1 != 0 ? v1 + 4 : v1);
}

int8_t sub_1443b4330(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5;
    void *v2, *v7;
    uint64_t v3, v4, v6;

    v1 = a5;
    v2 = (void *)a6;
    v3 = sub_1443b4310(a1, a3, a4);
    v4 = sub_1443b4310(a2, a3, a4);
    if (((v4 == 0) | (v3 == 0)) != 0) {
        return 0;
    }
    v5 = *(uint32_u *)v3;
    v6 = 0;
    for (;;) {
        v7 = v2 + (v6 << 3);
        if (*(uint32_u *)v7 == v5 && *(uint32_u *)(v7 + 4) == *(uint32_u *)v4) break;
        v6 = v6 + 1;
        if (v1 == v6) {
            return 0;
        }
    }
    return 1;
}
