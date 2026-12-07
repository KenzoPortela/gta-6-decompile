#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140637c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145350d10.h"

void sub_140637c00(struct s_140637c40_0 *a1, uint8_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 0x3988;
    v2 = atomic_add32(v1, 0xffffffff);
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v3 = sub_140637c40(a1);
        if ((uint8_t)v3 != 2) {
            sub_145350d10(a1, (uint8_t)v3); return;
        }
    }
    return;
}

int32_t sub_140637c40(struct s_140637c40_0 *a1)
{
    int32_t v1, v2, v3;

    v1 = a1->f0x3990_32;
    if (v1 == 2) {
        if (a1->f0x3988_32 != 0) {
            v2 = 0;
            a1->f0x3990_32 = v2;
            return v2;
        }
    } else {
        v3 = v1 + 1;
        if (v3 > 1) {
            v2 = 2;
            a1->f0x3990_32 = v2;
            return v2;
        }
        if (*(uint32_u *)((void *)a1 + ((uint64_t)v3 << 2) + 0x3988) != 0) {
            v2 = v3;
            a1->f0x3990_32 = v2;
            return v2;
        }
        if (v1 != -1) {
            v2 = 2;
            a1->f0x3990_32 = v2;
            return v2;
        }
    }
    if (a1->f0x398c_32 != 0) {
        v2 = 1;
        a1->f0x3990_32 = v2;
        return v2;
    }
    v2 = 2;
    a1->f0x3990_32 = v2;
    return v2;
}
