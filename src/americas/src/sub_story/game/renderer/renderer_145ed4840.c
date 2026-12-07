#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4840.h"
#include "americas/src/sub_story/game/audio/audio_14105d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"

int8_t sub_145ed4840(uint64_t a1)
{
    uint64_t rax;
    uint64_t v1, v3;
    uint32_t v2, v4, v6;
    void *v5;

    v2 = *(uint32_u *)&g_14a4acae0;
    v1 = *(uint32_u *)&g_14a4acae4;
    v3 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 >= (uint32_t)(v1 + a1)), 1)) {
        return v3;
    }
    if (v2 == 0) {
        v4 = 0;
    } else {
        v3 = 0;
        v5 = (void *)&g_14a4acafc;
        v4 = 0;
        do {
            if (v3 >= v1 || (*(uint8_t *)v5 & 1) == 0) {
                v6 = v4 + 1;
                if (v6 >= (uint32_t)a1) {
                    v4 = v6;
                    return (v3 & 0xffffffffffffff00) | (uint8_t)(v4 >= (uint32_t)a1);
                }
                v4 = v6;
            }
            v3 = v3 + 1;
            v5 = v5 + 704;
        } while (v2 != v3);
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)(v4 >= (uint32_t)a1);
}
