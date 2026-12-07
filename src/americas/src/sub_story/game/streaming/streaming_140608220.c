#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140608220.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

void sub_140608220(struct s_140608220_0 *a1, float a2, float a3, void *a4)
{
    struct s_140608220_32 *v1;
    uint8_t v2, v3;
    float v4, v5;
    void *v6;

    v1 = (struct s_140608220_32 *)a1->f0x8_64;
    if ((int8_t)v1->f0x1e_8 >= 0) {
        return;
    }
    v2 = a1->f0x26c_8;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        *(uint8_t *)(a4 + 16) = 1;
        a1->f0x26c_8 = v2 - 1;
        v3 = v2 != 1;
    } else {
        v4 = *(float_u *)&g_14a95de70;
        if (v4 * v4 > a2) {
            v5 = *(float_u *)&g_14a95de74;
            if (v5 * v5 > a3) {
                a1->f0x26c_8 = 2;
                v3 = 1;
                v6 = a4 + 17;
                *(uint8_t *)v6 = *(uint8_t *)v6 | v3;
                return;
            }
        }
        v3 = 0;
    }
    v6 = a4 + 17;
    *(uint8_t *)v6 = *(uint8_t *)v6 | v3;
    return;
}
