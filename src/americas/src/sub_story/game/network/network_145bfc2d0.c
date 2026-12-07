#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145bfc2d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141df4b00.h"

int32_t class_14654d870__vf11(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    return sub_145bfc2e0(a6, a2, a3, a4);
}

int32_t sub_145bfc2e0(struct s_141df4b00_1 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbx;
    struct s_141897a70_0 *v1;
    uint32_t v2;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t stack_arg_0[8];

    local_18 = a4;
    local_20 = a3;
    local_2c = a2;
    sub_141df4b00(&local_28, a1, &local_2c, &local_20, &local_18, stack_arg_0);
    v1 = (struct s_141897a70_0 *)local_28;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_141897a40(v1);
    return v2;
}
