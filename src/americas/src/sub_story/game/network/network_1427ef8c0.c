#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1427ef8c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406aeab0.h"
#include "americas/src/sub_story/game/network/network_1427ef770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_1427ef8c0(uint64_t a1, struct s_1427ef8c0_1 *a2)
{
    return sub_1427ef8e0(*(uint64_u *)&g_1478aeed0, a2->f0xb8_64);
}

int8_t sub_1427ef8e0(struct s_1427ef8e0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1427ef8e0_32 *v3;

    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)((void *)a1 + (v1 << 3) + 32);
        if (v3 == NULL) {
            v2 = v2 | (a2 == 0);
        } else if (v3->f0x30_64 == a2) {
            sub_1427ef770(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
            v2 = 1;
            if (v1 != 124) {
                v1 = v1 + 1;
                continue;
            }
            a1->f0x408_32 = a1->f0x408_32 + 1;
            return v2;
        }
        if (__builtin_expect(!!(v1 == 124), 1)) {
            if ((v2 & 1) == 0) break;
            a1->f0x408_32 = a1->f0x408_32 + 1;
            return v2;
        }
        v1 = v1 + 1;
    }
    return v2;
}
