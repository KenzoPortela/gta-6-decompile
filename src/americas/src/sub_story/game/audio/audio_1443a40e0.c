#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a40e0.h"

uint64_t sub_1443a40e0(float a1, float a2, void *a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v3, v6;
    float v4, v7, v8, v9;
    bool v5;

    v1 = a3 + 4;
    v2 = 1;
    v3 = 0;
    do {
        v4 = *(float_u *)(v1 - 4);
        v5 = v2 != a4;
        v6 = ((v5 ? (uint64_t)(uint32_t)v2 : 0) << 4) + (uint64_t)a3;
        if ((a1 > v4 && a1 > *(float_u *)v6) || (v4 > a1 && *(float_u *)v6 > a1)) goto continue_b13;
        v7 = *(float_u *)v1;
        if (a2 > v7 && a2 > *(float_u *)(v6 + 4)) goto continue_b13;
        v8 = *(float_u *)v6;
        if (v4 == v8) goto continue_b13;
        v9 = *(float_u *)(v6 + 4);
        if ((v7 > a2 && v9 > a2) || (v9 - v7) * (a1 - v4) / (v8 - v4) + v7 > a2) {
            v3 = (uint32_t)v3 + 1;
        }
    continue_b13:
        v1 = v1 + 16;
        v2 = v2 + 1;
    } while (v5);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
