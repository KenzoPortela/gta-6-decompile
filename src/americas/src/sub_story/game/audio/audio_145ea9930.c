#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea9930.h"

uint64_t sub_145ea9930(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8;
    void *v2;

    if (a1 == 0) {
        return 0;
    }
    if (a3 == 0) {
        return 0;
    }
    if (a4 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = a2 + (uint64_t)(v1 & a4) * 12;
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 0;
    }
    v4 = *(uint32_u *)(v2 + 4);
    if (v4 == 0) {
        return 0;
    }
    v5 = v3;
    v6 = v4;
    do {
        if (__builtin_expect(!!(v5 == a3 && v6 == a4), 1)) {
            return (uint64_t)v2;
        }
        v2 = a2 + (uint64_t)(((uint32_t)(((uint64_t)v2 - (uint64_t)a2 + 12) >> 2) * 0xaaaaaaab) & v1) * 12;
        v7 = *(uint32_u *)v2;
        if (v7 == 0) {
            return 0;
        }
        v8 = *(uint32_u *)(v2 + 4);
        v5 = v7;
        v6 = v8;
    } while (v6 != 0);
    return 0;
}
