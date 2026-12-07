#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2320.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

int8_t sub_140cb2320(struct s_140cb2320_0 *a1, uint16_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else if (a1->f0x1c_32 == a3) {
        v1 = 1;
    } else {
        v2 = a2;
        v3 = v2 - 1;
        v4 = 0;
        v5 = (void *)a1 + 92;
        for (;;) {
            if (v3 == v4) {
                v4 = v2;
                break;
            }
            v4 = v4 + 1;
            if (*(uint32_u *)v5 == a3) break;
            v5 = v5 + 64;
        }
        v1 = v4 < v2;
    }
    return v1;
}
