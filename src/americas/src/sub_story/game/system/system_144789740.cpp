#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144789740.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7270.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

__regs_t sub_144789740(struct s_144dc9cb0_0 *a1, struct class_14668b7a0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_c;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    return __tailcall(((struct class_14668b7a0 *)(a2))->vf23(local_c));
}
