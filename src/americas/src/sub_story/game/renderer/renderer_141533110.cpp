#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141533110.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_141533110(uint64_t a1, uint8_t a2)
{
    void *v1;

    if ((a2 & 8) != 0) {
        return;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((*(uint32_u *)(((char *)(v1)) + 232) & 0x3c0000) == 0xc0000), 0)) {
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf98(5);
    }
    sub_141533160(*(uint32_u *)(((char *)(v1)) + 156)); return;
}

void sub_141533160(uint32_t a1)
{
    struct s_141533160_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_141533160_32 *)sub_144e591d0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 8) == 0) {
            v1->f0x10_32 = v2 | 8;
            v3 = atomic_add32((uint64_t)&g_14a210dc4, 1);
        }
    }
    return;
}
