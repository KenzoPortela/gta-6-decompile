#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144896330.h"
#include "americas/src/sub_story/game/audio/audio_1401784e0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"

struct s_144896330_0 *sub_144896330(struct s_144896330_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x0_64 = 0;
    sub_1401784e0((void *)a1 + 1696);
    a1->f0x768_64 = 5;
    a1->f0x770_32 = 0xffffffff;
    sub_14048fef0(a1, a2, a3);
    return a1;
}
