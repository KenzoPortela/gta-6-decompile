#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455b4100.h"

void *sub_1455b4100(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a2 + v2);
            if (v3 != NULL) {
                VCALL(v3, 1)(v3);
            }
            v4 = VCALL(v3, 7)(v3, a3);
            VCALL(v3, 2)(v3);
            if ((uint8_t)v4 != 0) {
                return v3;
            }
            v2 = v2 + 8;
            if (v1 == v2) {
                return NULL;
            }
        }
    }
    return NULL;
}
