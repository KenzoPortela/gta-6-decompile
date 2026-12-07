#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14197fbf0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"

void sub_14197fbf0(uint64_t a1, struct s_14197fc00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14197fc00(a2); return;
}

struct s_14197fc00_0 *sub_14197fc00(struct s_14197fc00_0 *a1)
{
    sub_14055fef0(a1);
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x70_8 = 1;
    return a1;
}
