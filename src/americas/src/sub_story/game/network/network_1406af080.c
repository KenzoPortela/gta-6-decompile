#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406af080.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1406af080(struct class_1463d2470 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_1406af0b0(a1) + 192;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0xfe) | a2;
    return;
}

void *sub_1406af0b0(struct class_1463d2470 *a1)
{
    struct s_1406af0b0_32 *v1;
    void *v2;

    v1 = (struct s_1406af0b0_32 *)a1->f0x6a0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_1406af0b0_32 *)sub_144f97130(208);
        if (v1 != NULL) {
            v2 = (void *)v1 + 32;
            v1->f0x10_64 = (uint64_t)v2;
            v1->f0x0_64 = 2;
            *(uint64_u *)v2 = 0x8080808080808080;
            *(uint64_u *)(v2 + 8) = 0x8080808080808080;
            *(uint64_u *)((void *)v1 + 112) = 0x8080808080808080;
            *(uint64_u *)((void *)v1 + 120) = 0x8080808080808080;
            v1->f0xc0_8 = 0;
        }
        a1->f0x6a0_64 = (uint64_t)v1;
    }
    return (void *)v1;
}
