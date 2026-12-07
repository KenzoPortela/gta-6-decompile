#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14179e740.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_144f87a90.h"

void sub_14179e740(struct class_146682670 *a1)
{
    struct s_14179e740_32 *v1;
    uint64_t v2;
    void *v3;

    if (a1->f0xcc_8 == 1) {
        v1 = (struct s_14179e740_32 *)a1->f0x8_64;
        if (v1 != NULL) {
            v2 = sub_144f87a90(v1);
            a1->f0x78_32 = a1->f0x74_32;
            a1->f0xa8_32 = v2;
            a1->f0x30_8 = 1;
            a1->f0xcc_8 = 0;
            a1->f0x98_32 = 0;
            a1->f0x9c_32 = a1->f0xca_16 + (uint64_t)(v1->f0x11_32 + (uint32_t)v2) + 250;
            a1->f0xa4_32 = v2;
            v3 = (void *)a1->f0xc0_64;
            if (v3 != NULL) {
                *(uint64_u *)v3 = 0;
                a1->f0xc0_64 = 0;
            }
        }
    }
    return;
}
