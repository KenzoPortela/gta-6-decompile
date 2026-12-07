#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d04740.h"

int32_t sub_141d04740(void *a1, void *a2)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 80);
    v2 = *(uint32_u *)(*(uint64_u *)a1 + 80);
    if (v2 > v1) {
        v3 = 1;
    } else {
        if (v2 >= v1) {
            return sub_141d04770(a1, a2);
        }
        v3 = 0xffffffff;
    }
    return v3;
}

int32_t sub_141d04770(void *a1, void *a2)
{
    float v1, v2;

    v1 = *(float_u *)(*(uint64_u *)a1 + 100);
    v2 = *(float_u *)(*(uint64_u *)a2 + 100);
    return !(v1 > v2) ? (int32_t)-(int32_t)(v2 > v1) : 1;
}
