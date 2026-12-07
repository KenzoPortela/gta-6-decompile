#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aa3b0.h"

int8_t sub_1455aa3b0(void *a1, uint8_t a2)
{
    uint64_t rax;
    uint64_t v1, v3;
    uint32_t v2, v6;
    uint8_t v4;
    bool v5;

    v1 = (uint64_t)a1 + a2 + 1016;
    v2 = (rax & 0xffffffffffffff00) | *(uint8_t *)v1;
    for (;;) {
        v3 = v2;
        if ((int8_t)v2 < 0) break;
        v4 = atomic_cas8(v1, (uint8_t)v2, (uint8_t)(v2 + 1));
        v5 = (uint8_t)v2 == v4;
        v6 = v5 ? v3 : (v3 & 0xffffffffffffff00) | v4;
        if ((uint8_t)v2 != (uint8_t)v6) {
            v2 = v6;
        } else {
            break;
        }
    }
    return (uint8_t)~(uint8_t)v2 >> 7;
}
