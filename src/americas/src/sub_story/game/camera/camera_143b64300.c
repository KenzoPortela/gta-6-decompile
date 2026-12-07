#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b64300.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b64300(uint64_t a1, struct s_143b64300_1 *a2)
{
    uint16_t v1;
    struct s_143b64300_32 *v2, *v4;
    uint64_t v3, v7, v8, v10;
    void *v5, *v9;
    uint32_t v6;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143b64300_32 *)a2->f0x8_64;
    v3 = (uint64_t)v1 * 24 + (uint64_t)v2;
    v4 = v2;
    do {
        v5 = (void *)v4->f0x10_64;
        v6 = v4->f0xc_32;
        if (v6 != 0) {
            v7 = (uint64_t)v6 * 24;
            v8 = 0;
            do {
                v9 = v5 + v8;
                if (*(uint16_u *)(v9 + 18) == 0) goto continue_b7;
                v10 = *(uint64_u *)(v9 + 8);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b7:
                v8 = v8 + 24;
            } while (v7 != v8);
            v5 = (void *)v4->f0x10_64;
        }
        v4->f0xc_32 = 0;
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        v4->f0x8_32 = 0;
        v4->f0x10_64 = 0;
        v4 = (void *)v4 + 24;
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
