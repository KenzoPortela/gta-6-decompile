#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143602a70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/peds/peds_145991cc0.h"

void sub_143602a70(uint64_t a1, struct s_143602a70_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_143602ae0(*(uint64_u *)v1);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = v1 + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = v1 + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int8_t sub_143602ae0(struct s_143602ae0_0 *a1)
{
    struct s_143602ae0_32 *v1;
    uint8_t v2;
    struct s_145991cc0_0 *v3;

    if (a1->f0x38_8 == 0) {
        v1 = (struct s_143602ae0_32 *)sub_14523f890(a1->f0x10_64);
        v2 = 1;
        if (v1->f0x50_64 == 0) {
            return v2;
        }
        v3 = (struct s_145991cc0_0 *)a1->f0x30_64;
        if (v3 == NULL) {
            return v2;
        }
        sub_145991cc0(v3);
        a1->f0x38_8 = 1;
    }
    return 0;
}
