#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee9ae0.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9b80.h"
#include "americas/src/sub_story/game/audio/audio_1456a3d00.h"

void sub_144ee9ae0(struct s_144ee9ae0_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9;
    bool v2;
    void *v4, *v10;

    v1 = a5;
    a1->f0x51_8 = a4;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_32 = a3;
    v2 = v1 == 0;
    a1->f0xc_32 = a3 / (v1 + v2);
    ((uint64_t (*)(FD_ANYARGS))sub_144ee9b80)(a1, __noarg);
    if (a1->f0x30_32 < v1) {
        sub_1456a3d00((void *)a1 + 48, v1);
    } else if (v2) {
        return;
    }
    v3 = a1->f0x34_32;
    v4 = (void *)a1->f0x38_64;
    if (v4 == NULL) {
        a1->f0x34_32 = v3 + v1;
        return;
    }
    v5 = a1->f0xc_32;
    v6 = v3;
    v7 = 0;
    v8 = v1;
    for (;;) {
        v9 = v6 + 1;
        a1->f0x34_32 = v9;
        v10 = v4 + ((uint64_t)v6 << 4);
        *(uint32_u *)v10 = v7;
        *(uint32_u *)(v10 + 4) = v7;
        *(uint32_u *)(v10 + 8) = 0;
        *(uint32_u *)(v10 + 12) = v7;
        if (v8 == 1) {
            return;
        }
        v6 = v9;
        v7 = v7 + v5;
        v8 = v8 - 1;
    }
}
