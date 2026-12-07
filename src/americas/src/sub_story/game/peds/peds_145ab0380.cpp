#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab0380.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_14179e740.h"
#include "americas/src/sub_story/game/renderer/renderer_141ced8e0.h"

void class_1461de510::vf9()
{
    sub_145ab03a0(this->f0x16c_32);
    sub_14179e740(((struct class_146682670 *)(this))); return;
}

void sub_145ab03a0(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14a9f3f7c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9f3f80;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v5)) + 4) == a1), 0)) {
            *(uint8_t *)(((char *)(v5)) + 9) = 1;
        }
        v4 = v4 + 12;
    } while (v3 != v4);
    return;
}
