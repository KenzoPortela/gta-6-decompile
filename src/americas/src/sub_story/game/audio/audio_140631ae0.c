#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140631ae0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140631ae0(struct s_140631ae0_0 *a1)
{
    uint32_t v1, v5, v12;
    uint64_t v2, v7, v10;
    struct s_140631ae0_32 *v3;
    void *v4, *v6, *v8, *v9;
    struct s_140631ae0_33 *v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x0_64 = 4;
        return;
    }
    v2 = (uint64_t)a1 + ((uint64_t)v1 << 6) + 8;
    v3 = (void *)a1 + 8;
    do {
        v4 = (void *)v3->f0x28_64;
        v5 = v3->f0x24_32;
        if (v5 != 0) {
            v6 = v4 + 16;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
            do {
                *(uint32_u *)(v6 - 12) = 0;
                v8 = v6 - 8;
                v9 = *(ptr_u *)v8;
                if (((v9 == NULL) | (v6 == v9)) == 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v6 - 16) = 3;
                *(uint64_u *)v8 = 0;
                v6 = v6 + 48;
                v7 = v7 - 48;
            } while (v7 != 0);
            v4 = (void *)v3->f0x28_64;
        }
        v3->f0x24_32 = 0;
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        v3->f0x20_32 = 0;
        v3->f0x28_64 = 0;
        sub_140c10c20((void *)v3 + 16);
        v10 = v3->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v3->f0x18_64 = 0;
        v11 = (struct s_140631ae0_33 *)v3->f0x8_64;
        if (v11 == NULL) goto continue_b7;
        v12 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
    continue_b7:
        v3 = (void *)v3 + 64;
    } while ((uint64_t)v3 != v2);
    a1->f0x0_64 = 4;
    return;
}
