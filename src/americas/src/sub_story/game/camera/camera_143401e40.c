#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143401e40.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"

struct s_143401e40_0 *sub_143401e40(struct s_143401e40_0 *a1, float a2, float a3, float a4)
{
    a1->f0x0_32 = 8;
    a1->f0x4_32 = as_u32(a2);
    a1->f0x8_32 = as_u32(a3);
    a1->f0xc_32 = as_u32(a4);
    a1->f0x10_8 = 1;
    if ((int32_t)(as_u32(a2) & 0x7fffffff) > 2139095039) {
        __trap("bp");
    }
    if ((int32_t)(as_u32(a3) & 0x7fffffff) > 2139095039) {
        __trap("bp");
    }
    if ((int32_t)(a1->f0xc_32 & 0x7fffffff) > 2139095039) {
        __trap("bp");
    }
    return a1;
}
