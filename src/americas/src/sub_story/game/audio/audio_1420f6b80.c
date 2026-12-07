#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f6b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2350.h"

int8_t sub_1420f6b80(struct s_1420f6b80_0 *a1)
{
    uint64_t rax;
    struct s_1420f6b80_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_1420f6b80_33 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1420f6b80_32 *)a1->f0x48_64;
    v2 = (a1->f0x154_8 & 1) == 0;
    if (((v1 == NULL) | v2) != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
        return 1;
    }
    if (v1->f0x30_8 == 2) {
        return 0;
    }
    v4 = (struct s_1420f6b80_33 *)v1->f0x20_64;
    if (v4 != NULL && (v4->f0x52_8 & 1) != 0) {
        return 0;
    }
    v3 = sub_1406e2350(a1, v1);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    return 0;
}
