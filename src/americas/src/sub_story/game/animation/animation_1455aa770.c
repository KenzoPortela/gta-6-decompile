#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455aa770.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"

int32_t sub_1455aa770(void *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)&g_14618d9e0;
    v2 = 0;
    for (;;) {
        if ((uint32_t)strcmp(a1, *(uint64_u *)v1) != 0) goto continue_1455aa792;
        return (uint32_t)v2 | 0x40;
    continue_1455aa792:
        if (__builtin_expect(!!(v2 == 51), 1)) {
            v2 = 0;
            do {
                if ((uint32_t)strcmp(a1, *(uint64_u *)(g_14618db80 + (v2 << 3))) == 0) {
                    return (uint32_t)v2 | 0x40;
                }
                v2 = v2 + 1;
            } while (v2 != 52);
            v2 = 0;
            do {
                if ((uint32_t)strcmp(a1, *(uint64_u *)(g_14618dd20 + (v2 << 3))) == 0) {
                    return (uint32_t)v2 | 0x40;
                }
                v2 = v2 + 1;
            } while (v2 != 52);
            v3 = 255;
            break;
        }
        v1 = v1 + 8;
        v2 = v2 + 1;
    }
    return v3;
}
