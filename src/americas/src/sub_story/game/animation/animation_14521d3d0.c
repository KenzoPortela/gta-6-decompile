#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"

struct s_14521d3d0_0 *sub_14521d3d0(struct s_14521d3d0_0 *a1, struct s_144e3f3b0_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x30_32 = 1;
    a1->f0x34_64 = 0;
    a1->f0x3c_16 = 256;
    sub_14521d420(a1, a2, a3, a4, v1);
    return a1;
}
