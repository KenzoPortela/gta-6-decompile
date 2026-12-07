#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2720.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140fc2720(struct s_140fc2720_0 *a1)
{
    uint64_t rdx;
    void *v1, *v2, *v3, *v5, *v6, *v7;
    uint64_t v4;
    struct s_140fc2720_32 *v8, *v9;
    uint32_t v10;
    struct s_140fc2720_33 *v11;

    if (a1->f0xfc_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x100_64;
    for (;;) {
        v2 = (void *)a1->f0x20_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 14))(v2, rdx, *(uint64_u *)v1)   != 0) {
            v3 = (void *)a1->f0x100_64;
            v4 = a1->f0xfc_32;
            v5 = v1 + 8;
            v6 = v3 + (v4 << 3);
            if (v5 != v6) {
                do {
                    v7 = v5 - 8;
                    v8 = *(ptr_u *)v7;
                    v9 = *(ptr_u *)v5;
                    if (v8 == v9) goto continue_b10;
                    *(uint64_u *)v5 = 0;
                    *(ptr_u *)v7 = v9;
                    if (v8 != NULL) {
                        v8->f0x1608_64 = 123;
                        sub_1404b6840(v8);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 48);
                    }
                continue_b10:
                    v5 = v5 + 8;
                } while (v5 != v6);
                v4 = a1->f0xfc_32;
                v3 = (void *)a1->f0x100_64;
            }
            v10 = (uint32_t)v4 - 1;
            a1->f0xfc_32 = v10;
            v11 = *(ptr_u *)(v3 + ((uint64_t)v10 << 3));
            if (v11 != NULL) {
                v11->f0x1608_64 = 123;
                sub_1404b6840(v11);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 48);
            }
        } else {
            v1 = v1 + 8;
        }
        if ((uint64_t)v1 == ((uint64_t)a1->f0xfc_32 << 3) + a1->f0x100_64) break;
    }
    return;
}
