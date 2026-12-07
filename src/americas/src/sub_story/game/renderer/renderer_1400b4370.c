#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b4370.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa9f90.h"

void sub_1400b4370(struct s_1400b4370_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    void *v5, *v7;
    struct s_1400b4370_32 *v6;
    uint8_t v8, v9;

    v1 = a1->f0x260_32;
    v2 = a2;
    v3 = v1 != 1 ? (a2 != 3 ? v2 : (v1 == 2 ? v2 : 2)) : 0;
    if ((uint8_t)v3 == a1->f0x228_8) {
        return;
    }
    if (a1->f0x8c_32 == 0) {
        a1->f0x228_8 = v3;
        return;
    }
    v4 = 0;
    do {
        v5 = (void *)a1->f0x238_64;
        v6 = *(ptr_u *)(a1->f0x90_64 + (v4 << 3));
        if ((uint8_t)v3 == 2) {
            if (v6->f0x468_32 == 0) {
                v6->f0x468_32 = *(uint32_u *)&g_14abbef44;
            }
        } else if (v3 == 1) {
            if (v6->f0x46c_32 == 0) {
                v6->f0x46c_32 = *(uint32_u *)&g_14abbef44;
            }
        } else if (v3 == 0) {
            if (v6->f0x470_32 == 0) {
                v6->f0x470_32 = *(uint32_u *)&g_14abbef44;
            }
        }
        v7 = v5 + v4;
        if (*(uint8_t *)v7 == (uint8_t)v3) {
            v8 = v3;
        } else {
            sub_141fa9f90(v6, (uint8_t)v3);
            v8 = *(uint8_t *)v7;
        }
        v9 = a1->f0x228_8;
        if (v8 != v9) {
            sub_140cfb740(v6, v9);
        }
        v4 = v4 + 1;
    } while (v4 < a1->f0x8c_32);
    a1->f0x228_8 = v3;
    return;
}
