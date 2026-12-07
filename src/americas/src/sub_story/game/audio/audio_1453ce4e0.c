#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453ce4e0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aedb0.h"
#include "americas/src/sub_story/game/audio/audio_1407af130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407afae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b00b0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_144f87a90.h"
#include "americas/src/sub_story/game/audio/audio_144fc44c0.h"

void sub_1453ce4e0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_1453ce4e0_32 *v1;
    int32_t v2, v3, v4, v5;
    void *v6, *v9, *v10;
    uint32_t v7;
    uint8_t v8;
    uint64_t v11, v12;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_149e58318;
    local_44 = 0;
    local_48 = 0;
    sub_144fc44c0(&local_44, &local_48, v1->f0xc_32);
    v2 = local_48;
    v3 = local_44;
    v4 = v2;
    while (v4 > v3) {
        v5 = v4 - 1;
        v6 = (void *)v1->f0x0_64;
        v7 = (uint32_t)v5 & 0x1ffff;
        v8 = (v6 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0);
        if (v8 != 0) goto continue_b3;
        v9 = v6 + v7 * v1->f0x8_32;
        v10 = *(ptr_u *)v9;
        v11 = *(uint64_u *)(v10 + 64);
        if (v11 != (uint64_t)sub_1453ce610) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v11))(v9, v8)   != 0) {
                a4 = __clobbered_xmm3;
                goto L_b15;
            }
            v10 = *(ptr_u *)v9;
        } else if ((uint8_t)sub_1453ce610(v9) != 0) goto L_b15;
        v12 = *(uint64_u *)(v10 + 80);
        if (v12 == (uint64_t)class_1461de510__vf10) {
            class_1461de510__vf10((struct class_1461de510 *)v9);
            a4 = __clobbered_xmm3;
            goto continue_b3;
        }
        if (v12 == (uint64_t)sub_1407ab050) {
            sub_1407ab050(v9);
            a4 = __clobbered_xmm3;
            goto continue_b3;
        }
        ((fn_t)v12)(v9);
        a4 = __clobbered_xmm3;
        goto continue_b3;
    L_b15:
        sub_1407b17d0(v9, __noarg, __noarg, a4);
        VCALL(v9, 4)(v9);
        VCALL(v9, 0)(v9, 1);
        a4 = __clobbered_xmm3;
    continue_b3:
        v4 = v5;
    }
    sub_1407ad470();
    sub_1407ab0b0();
    sub_1407ae260();
    sub_1407ad690();
    sub_1407af130();
    sub_1407b00b0();
    sub_1407afae0();
    sub_1407aedb0(); return;
}

int8_t sub_1453ce610(struct s_1453ce610_0 *a1)
{
    struct s_1407ab350_0 *v1;
    uint64_t v2;

    if ((a1->f0x31_8 != 0 || a1->f0x30_8 == 1) && a1->f0xcc_8 == 0) {
        v1 = (struct s_1407ab350_0 *)a1->f0x8_64;
        if ((uint8_t)sub_1407ab350(v1, a1->f0xa8_32) == 0) {
            v2 = sub_144f87a90(v1);
            return (uint32_t)v2 >= a1->f0x9c_32;
        }
    }
    return 0;
}
