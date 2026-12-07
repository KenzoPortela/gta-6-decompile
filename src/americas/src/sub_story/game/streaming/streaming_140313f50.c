#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140313f50.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"

int32_t sub_140313f50(uint64_t a1, uint32_t a2, void *a3, int32_t a4)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    int32_t v5, v6, v7;

    if ((a2 & 0xffffffc0) != 0) {
        v1 = 0xffffffff;
    } else {
        v2 = (uint64_t)(a2 & 0x3f) * 24;
        v3 = *(ptr_u *)(g_1478f6280 + v2);
        if (v3 == NULL) {
            v1 = 0xffffffff;
        } else {
            v4 = v2 + (uint64_t)g_1478f628c;
            v5 = *(uint32_u *)v4;
            v6 = *(uint32_u *)(g_1478f6288 + v2) - v5;
            v7 = v6 >= a4 ? a4 : v6;
            memcpy(a3, v3 + v5, (int64_t)v7);
            *(uint32_u *)v4 = v7 + v5;
            v1 = v7;
        }
    }
    return v1;
}
