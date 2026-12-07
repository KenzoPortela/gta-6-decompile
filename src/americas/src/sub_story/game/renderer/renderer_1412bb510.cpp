#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bb510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400be720.h"
#include "americas/src/sub_story/game/system/system_14011e390.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/network/network_1455db7e0.h"
#include "americas/src/sub_story/game/network/network_1455db800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1412bb510(struct class_14646d210 *a1, struct s_1435a74b0_1 *a2)
{
    uint8_t local_28[16];

    sub_1412bb5a0(((struct s_140007210_32 *)(local_28)), *(uint64_u *)(((char *)(sub_144fcc530())) + 0x3520));
    ((struct class_14646d210 *)(a1))->vf6(a2);
    return sub_1400be720(((struct s_140007b80_0 *)(local_28)));
}

uint64_t class_14646d210::vf6(struct s_14011e390_2 *a2)
{
    this->vt->vf15(this, a2);
    sub_1435a74b0(this, a2);
    return this->vt->vf16(this, a2);
}

struct s_1412bb5a0_0 *sub_1412bb5a0(struct s_1412bb5a0_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    void *v1, *v5, *v9;
    struct s_1412bb5a0_34 *v2, *v7;
    uint8_t v3, v4, v6, v8, v10;

    *(uint128_u *)a1 = 0;
    if (a2 == 0) {
        sub_1455db800();
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v1 = (void *)*(uint64_t __seg_gs *)0x58;
            v2 = ((struct s_1412bb5a0_34 *)(*(ptr_u *)v1));
            v3 = v2->f0x1294_8;
            v4 = v3;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v5 = (void *)*(uint64_t __seg_gs *)0x58;
                rbx = v3 + (uint32_t)*(uint8_t *)(*(uint64_u *)v5 + 4368);
                v6 = *(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)(g_14908f690 + (rbx << 3)) = a2;
                if (v6 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint64_u *)(g_14908f690 + ((uint64_t)(v4 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 3)) = a2;
            }
        } else {
            v7 = ((struct s_1412bb5a0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v8 = v7->f0x1294_8;
            *(uint64_u *)(g_14908f690 + ((uint64_t)(v8 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 3)) = a2;
        }
        a1->f0x8_64 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4376);
        sub_1455db7e0();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = *(uint8_t *)(*(uint64_u *)v9 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v10 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    *(uint64_u *)(g_14908f660 + ((uint64_t)(v10 + (uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368)) << 3)) = 0;
    return a1;
}
