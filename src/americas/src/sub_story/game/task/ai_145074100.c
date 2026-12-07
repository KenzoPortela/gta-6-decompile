#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145074100.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"

void sub_145074100(void)
{
    uint32_t v1, v3;
    uint8_t v2;
    void *v4, *v8;
    uint64_t v5, v6, v7, v9;

    v1 = *(uint32_u *)&g_14abbef44;
    if (v1 == *(uint32_u *)&g_1498cc2b4) {
        return;
    }
    v2 = *(uint8_t *)&g_1498cc222;
    *(uint32_u *)&g_1498cc2b4 = v1;
    v3 = *(uint32_u *)&g_1498cc22c;
    if (v3 == 0) {
        sub_1401b2ba0(); return;
    }
    v4 = *(ptr_u *)&g_1498cc230;
    v5 = v2 == 0 ? (uint64_t)0xffffffffffffff : 0xff00ffffffffffff;
    v6 = (uint64_t)v3 << 3;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v4 + v7);
        v7 = v7 + 8;
        v9 = atomic_and64((uint64_t)v8, v5);
    } while (v6 != v7);
    sub_1401b2ba0(); return;
}
