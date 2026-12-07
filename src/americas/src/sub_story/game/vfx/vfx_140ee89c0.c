#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee89c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

void sub_140ee89c0(struct class_1465f49e0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v8;
    uint64_t v3;
    bool v6;
    void *v7;

    v1 = a1->f0x64_32;
    v2 = a1->f0x70_32 % v1;
    v3 = a1->f0x68_64;
    v4 = v1 - v2;
    v5 = a3 < v4 ? a3 : v4;
    v6 = v4 >= a3;
    v7 = (void *)(v6 ? 0 : v3);
    v8 = v6 ? 0 : a3 - v5;
    memcpy(a2, v2 + v3, v5);
    if (__builtin_expect(!!(((v8 == 0) | (v7 == NULL)) == 0), 0)) {
        memcpy(a2 + (v5 & 0xfffffffe), v7, v8); return;
    }
    return;
}
