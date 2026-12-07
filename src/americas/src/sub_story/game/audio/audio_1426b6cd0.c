#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426b6cd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"

int32_t sub_1426b6cd0(struct class_14625f770 *a1, struct s_1426b6cd0_1 *a2, uint32_t a3, void *a4)
{
    uint64_t rbp;
    uint32_t v1, v2;

    v1 = ((a3 & 0xfffffffe) ^ 0x8c) | ((a2->f0x10_32 & 0xfffffffe) ^ 0x8c);
    v2 = (rbp & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
    if (v1 == 0) {
        sub_14123c620(a2, 0);
        sub_140872380(a2, a1, 0);
        *(uint8_t *)a4 = 1;
    }
    return v2;
}
