#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401f6710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

__regs_t class_14651c380__vf71(struct class_14651c380 *self)
{
    uint64_t rsi;
    uint64_t rdx;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    struct s_1401f6710_32 *v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1401f6710_33 *v5;
    uint64_t local_8;

    local_8 = rsi;
    if ((self->f0x154_8 & 1) != 0) {
        v1 = (struct s_1401f6710_32 *)self->f0x48_64;
        if (v1 != NULL) {
            v2 = (void *)sub_1450bb780(v1->f0x9c_32);
            if (v2 == NULL) {
                return __regs(  0,   xmm0);
            }
            v3 = 208;
            v4 = *(uint64_u *)(*(uint64_u *)v2 + v3);
            __indirect_jump(v4,   v2,   v2,   rdx,   v4,   r10,   r11);
        }
    }
    v5 = (struct s_1401f6710_33 *)((void * (*)(FD_ANYARGS))sub_1450bb7f0)(self,   &xmm0);
    if (v5 == NULL) {
        return __regs(  0,   xmm0);
    }
    v2 = (void *)sub_1450bb780(v5->f0x9c_32);
    if (v2 == NULL) {
        return __regs(  0,   xmm0);
    }
    v3 = 216;
    r10 = __clobbered_r10;
    r11 = __clobbered_r11;
    v4 = *(uint64_u *)(*(uint64_u *)v2 + v3);
    __indirect_jump(v4,   v2,   v2,   rdx,   v4,   r10,   r11);
}
