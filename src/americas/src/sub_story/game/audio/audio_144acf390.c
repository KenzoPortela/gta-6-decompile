#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144acf390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_144acf390(void *a1, float a2)
{
    struct s_144acf390_32 *v1;

    v1 = (struct s_144acf390_32 *)sub_144acf3c0(a1 + 16);
    if (v1 != NULL) {
        v1->f0x4_32 = as_u32(a2);
    }
    return;
}

void *sub_144acf3c0(struct s_144acf3c0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x0_32 != 0x893ff500) {
        if (a1->f0x8_32 == 0x893ff500) {
            return (void *)a1 + 8;
        }
        if (a1->f0x10_32 == 0x893ff500) {
            return (void *)a1 + 16;
        }
        if (a1->f0x18_32 == 0x893ff500) {
            return (void *)a1 + 24;
        }
        if (a1->f0x20_32 == 0x893ff500) {
            return (void *)a1 + 32;
        }
        if (a1->f0x28_32 == 0x893ff500) {
            return (void *)a1 + 40;
        }
        if (a1->f0x30_32 == 0x893ff500) {
            return (void *)a1 + 48;
        }
        if (a1->f0x38_32 == 0x893ff500) {
            return (void *)a1 + 56;
        }
        if (a1->f0x40_32 == 0x893ff500) {
            return (void *)a1 + 64;
        }
        if (a1->f0x48_32 == 0x893ff500) {
            return (void *)a1 + 72;
        }
        if (a1->f0x50_32 == 0x893ff500) {
            return (void *)a1 + 80;
        }
        if (a1->f0x58_32 == 0x893ff500) {
            return (void *)a1 + 88;
        }
        if (a1->f0x60_32 == 0x893ff500) {
            return (void *)a1 + 96;
        }
        if (a1->f0x68_32 == 0x893ff500) {
            return (void *)a1 + 104;
        }
        if (a1->f0x70_32 == 0x893ff500) {
            return (void *)a1 + 112;
        }
        if (a1->f0x78_32 == 0x893ff500) {
            return (void *)a1 + 120;
        }
        if (a1->f0x80_32 == 0x893ff500) {
            v1 = 128;
        } else if (a1->f0x88_32 == 0x893ff500) {
            v1 = 136;
        } else {
            if (a1->f0x90_32 != 0x893ff500) {
                return NULL;
            }
            v1 = 144;
        }
    } else {
        v1 = 0;
    }
    return (void *)a1 + v1;
}
