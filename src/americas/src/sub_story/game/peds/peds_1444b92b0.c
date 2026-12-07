#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444b92b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1444b92b0(uint64_t a1, struct s_1444b92b0_1 *a2)
{
    struct s_1444b92b0_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9;
    void *v4, *v6;

    v1 = (struct s_1444b92b0_32 *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (v1->f0x0_32 == 0) goto continue_b10;
            v1->f0x0_32 = 0;
            v4 = (void *)v1->f0x10_64;
            v5 = v1->f0xc_32;
            v6 = v4;
            v7 = v5;
            while (v7 != 0) {
                if (*(uint32_u *)v6 != 0) {
                    *(uint32_u *)v6 = 0;
                    v8 = v1->f0xc_32 - 1;
                    v1->f0xc_32 = v8;
                    v7 = v8;
                }
                v6 = v6 + 8;
            }
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v9 = a2->f0x14_32 - 1;
            a2->f0x14_32 = v9;
            v3 = v9;
        continue_b10:
            v1 = (void *)v1 + 24;
        } while (v3 != 0);
        v1 = (struct s_1444b92b0_32 *)a2->f0x18_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return sub_1403c9020(a2);
}
