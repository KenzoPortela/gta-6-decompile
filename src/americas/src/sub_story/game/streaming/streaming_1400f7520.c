#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7520.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"

uint64_t sub_1400f7520(uint8_t a1, struct s_1400f7520_1 *a2)
{
    uint8_t v1;
    uint64_t v2;

    v1 = (a1 >> 2) & 3;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v1 != 1), 0)) {
            if (v1 != 2) {
                return 0;
            }
            v2 = 0x200000000;
        } else {
            v2 = 0x100000000;
        }
        if (a2 != NULL) {
            v2 = v2 | a2->f0x30_32;
        }
        return v2;
    }
    if (a2 != NULL) {
        return *(uint32_u *)((void *)a2 - 4);
    }
    return 0;
}
