#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9ed90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e810.h"
#include "americas/src/sub_story/game/vfx/vfx_1415060c0.h"
#include "americas/src/sub_story/game/audio/audio_141b9eeb0.h"
#include "americas/src/sub_story/game/audio/audio_141b9f0c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141b9ed90(void *a1, struct s_140a9e810_1 *a2, void *a3, struct s_141b9ed90_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v4, v6;
    void *v3;
    struct s_1406fe1a0_2 *v5;
    uint128_t local_48;

    v1 = a5;
    v2 = a6;
    sub_141b9f0c0();
    *(uint64_u *)((void *)a2 + 64) = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)a4->f0x38_32)));
    *(uint64_u *)((void *)a2 + 72) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_1406fe260(&g_147b974c0, *(uint64_u *)v4, 0xe2184fed, a4);
    v5 = *(ptr_u *)&g_14a958670;
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1406fe1a0(*(uint64_u *)v4, 0xd5b8a0fd, v5);
    v6 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&g_14693ff88;
    local_48 = 0;
    return sub_141b9eeb0(a1, a2, a3, v6, v1, v2, __unset(stack_38), __unset(stack_40));
}
