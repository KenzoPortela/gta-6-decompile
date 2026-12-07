#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14092e930.h"
#include "americas/src/sub_story/game/audio/audio_14087a370.h"

int32_t sub_14092e930(struct s_14092e950_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14092e950(a1) + 704;
    return v1;
}

int32_t sub_14092e950(struct s_14092e950_0 *a1)
{
    uint64_t v1, v4;
    uint16_t v2;
    void *v3;

    v1 = sub_14087a370(a1);
    v2 = a1->f0x170_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x168_64;
        v4 = 0;
        for (;;) {
            v1 = *(uint64_u *)(v3 + (v4 << 3)) == 0 ? (uint32_t)v1 : (uint32_t)(v1 + 80);
            v4 = v4 + 1;
            if (v2 == v4) {
                return v1;
            }
        }
    }
    return (uint64_t)(uint32_t)v1;
}
