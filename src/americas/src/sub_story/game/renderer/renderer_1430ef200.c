#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef200.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"

int8_t sub_1430ef200(struct s_1430ef200_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        v2 = 0;
    } else {
        v2 = 1;
        if (a1->f0xda_8 != 1) {
            return v2 & 1;
        }
        v3 = (void *)a1 + 217;
        v4 = 2;
        for (;;) {
            if (*(uint8_t *)v3 != 1 || *(uint8_t *)(v3 + 2) == 0) {
                return v2 & 1;
            }
            v2 = v4 < v1;
            if (v4 == v1) {
                return v2 & 1;
            }
            if (*(uint8_t *)(v3 + 97) == 1) {
                v3 = v3 + 96;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}
