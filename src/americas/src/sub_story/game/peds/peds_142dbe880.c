#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbe880.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"

void sub_142dbe880(void *a1, uint32_t a2, float a3)
{
    uint64_t v1;
    void *v2, *v3, *v6;
    float v4;
    uint32_t v5, v7;

    if (a2 == 0x4c9ef866) {
        v1 = 0;
    } else if (a2 == 0x2335d2e1) {
        v1 = 2;
    } else {
        if (a2 != 0xcef2385b) {
            return;
        }
        v1 = 1;
    }
    v2 = a1 + (v1 << 2);
    v3 = v2 + 720;
    v4 = *(float_u *)v3;
    v5 = *(uint32_u *)&g_14abbef44;
    v6 = v2 + 732;
    v7 = v5 - *(uint32_u *)v6;
    if (!(v4 > 0.0f)) {
        if (v7 < 10) {
            return;
        }
    } else if (v7 >= 6) {
        return;
    }
    *(float_u *)v3 = v4 + a3;
    *(uint32_u *)v6 = v5;
    return;
}
