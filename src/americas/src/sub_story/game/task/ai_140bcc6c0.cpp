#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bcc6c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"
#include "americas/src/sub_story/game/audio/audio_14512c530.h"

int32_t class_1463247f0::vf15(void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)this)) + 32);
    v1 = *(uint128_t *)a2;
    local_28 = v_fsub32x4(*(uint128_t *)a3, v1);
    local_38 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)this)) + 16));
    return sub_14512c530(((struct s_14001b8c0_0 *)(&local_38)), ((struct s_14001b8c0_0 *)(&local_28)), ((struct s_14001b8c0_0 *)(&local_18)), a4, 0);
}
