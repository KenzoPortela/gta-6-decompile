#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/peds/peds_14023c620.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140862600(struct s_140862600_0 *a1, struct s_140862600_1 *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    uint64_t v2, v4, v6, v7;
    struct s_140862600_36 *v3;
    struct s_140862600_34 *v5;
    uint32_t v8;
    uint32_t local_34;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 0;
            *(uint128_t *)&a1->f0x10_64 = 0;
            *(uint128_u *)((void *)a1 + 28) = 0;
            if (v3->f0x8_8 != 0) goto L_b3;
            sub_1455db994();
            goto L_b3;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint128_t *)&a1->f0x10_64 = 0;
    *(uint128_u *)((void *)a1 + 28) = 0;
L_b3:
    if (*(uint64_u *)v2 == 0) {
        a1->f0x2c_32 = 0;
    }
    a1->f0x44_32 = 0;
    a1->f0x40_8 = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    v4 = sub_1450f80c0(a2->f0x264_32);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140862600_34 *)sub_1401a3430(a4);
    if (v5 == NULL) {
        v6 = (uint64_t)&local_34;
        v7 = a3;
        v5 = NULL;
        v8 = 0;
    } else {
        v6 = (uint64_t)&local_34;
        v7 = a3;
        v8 = v5->f0x90_32;
    }
    sub_14023c620(v6, a2, v7, v5);
    a1->f0x0_32 = local_34;
    a1->f0x4_32 = *(uint32_u *)v4;
    a1->f0x8_32 = v8;
    a1->f0x10_64 = a2->f0x60_64;
    return;
}
