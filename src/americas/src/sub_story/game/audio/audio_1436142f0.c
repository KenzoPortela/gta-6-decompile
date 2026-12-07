#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436142f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458221d0.h"

struct class_146478f20 *sub_1436142f0(void)
{
    struct class_146478f20 *v1;

    v1 = (struct class_146478f20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146478f20;
        sub_1458221d0((void *)v1 + 16);
    }
    return v1;
}

void sub_143614340(uint64_t a1, struct class_146478f20 *a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146478f20;
        v1 = (void *)a2 + 16;
        sub_1458221d0(v1); return;
    }
    return;
}
