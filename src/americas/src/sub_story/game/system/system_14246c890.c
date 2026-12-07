#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246c890.h"
#include "americas/src/sub_story/game/audio/audio_1413a7c20.h"

void sub_14246c890(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14246c900(&local_20, a2, a3, a4, a5, a6);
    sub_14246c930(&local_1c, a3);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = local_20;
        if (v2 != 0) {
            sub_1413a7c20(a1, v1, v2); return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}

void sub_14246c900(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    if (v2 != 0) {
        v3 = v2;
    } else if (v1 != 0) {
        v3 = v1;
    } else if (a4 != 0) {
        v3 = a4;
    } else {
        v3 = a2 != 0 ? a2 : a3;
    }
    *(uint32_u *)a1 = v3;
    return;
}

void sub_14246c930(void *a1, int32_t a2)
{
    uint32_t v1;

    if (!(a2 > -20282007)) {
        if (a2 == -1044294104) {
            v1 = 0x14bf3fca;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a2 == -809638226) {
            v1 = 0xf2711b94;
            *(uint32_u *)a1 = v1;
            return;
        }
    } else {
        if (a2 == -20282006) {
            v1 = 0x5bf5e9b4;
            *(uint32_u *)a1 = v1;
            return;
        }
    }
    v1 = 0x624458b7;
    *(uint32_u *)a1 = v1;
    return;
}
