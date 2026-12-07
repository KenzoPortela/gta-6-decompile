#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140997860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ab900.h"
#include "americas/src/sub_story/game/camera/camera_14080b750.h"
#include "americas/src/sub_story/game/frontend/frontend_140dae390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114d600.h"
#include "americas/src/sub_story/game/audio/audio_141545c40.h"
#include "americas/src/sub_story/game/renderer/renderer_141755d40.h"
#include "americas/src/sub_story/game/scene/scene_14213aca0.h"
#include "americas/src/sub_story/game/audio/audio_14213ad40.h"
#include "americas/src/sub_story/game/animation/animation_1435f1e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_14532f100.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140088aa0_34 *class_146544240::vf4()
{
    void *v1, *v5;
    struct s_140997860_35 *v2;
    struct s_1435f1e10_0 *v3;
    struct s_1435f1e10_0 *v4;
    struct s_1435f1e10_0 *v6;
    uint32_t v7;
    struct s_140997860_16 *v8;
    uint32_t local_1c;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144a6f770(((struct s_1400016d0_33 *)(v1))) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = ((struct s_14002dec0_36 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072)));
        if (v2 != NULL && v2->f0x80_64 == *(uint64_u *)(*(uint64_u *)&g_1499aad30 + 0x3960)) {
            sub_14213aca0(v1, ((struct s_14000e2a0_36 *)(((char *)((void *)this)) + 0x2e20)));
            goto L_b7;
        }
        sub_144a77780(((struct s_140001440_32 *)(v1)), __noarg);
    }
    sub_14532f100(&local_1c, v1);
    sub_1404acd30(local_1c);
L_b7:
    sub_14213ad40(((struct s_140001440_32 *)(v1)));
    sub_1402fe2a0(((struct s_14012eab0_0 *)(((char *)((void *)this)) + 4896)));
    sub_144eb1910(((struct s_144a5fd60_0 *)(((char *)((void *)this)) + 96)));
    sub_14114d600(((struct s_14000af30_32 *)(((char *)((void *)this)) + 304)), ((struct class_1463cd390 *)(this->f0x700_64)));
    if (this->f0x72c_16 != 0xffff) {
        if (3.4028235e38f > this->f0x7bc_f32) goto L_140997975;
    }
    if (this->f0x7fc_16 != 0xffff) {
        if (3.4028235e38f > this->f0x88c_f32) goto L_140997975;
    }
    if (this->f0x8cc_16 != 0xffff) {
        if (!(3.4028235e38f > this->f0x95c_f32)) goto L_b20;
    L_140997975:
        v3 = (struct s_1435f1e10_0 *)sub_141545c40(this->f0x72c_32);
        if (v3 != NULL) {
            sub_1435f1e10(v3, v1);
        }
        v4 = (struct s_1435f1e10_0 *)sub_141545c40(this->f0x7fc_32);
        if (v4 != NULL) {
            sub_1435f1e10(v4, v1);
        }
        v5 = ((char *)((void *)this)) + 1808;
        v6 = (struct s_1435f1e10_0 *)sub_141545c40(this->f0x8cc_32);
        if (v6 != NULL) {
            sub_1435f1e10(v6, v1);
        }
        sub_14080b750(((struct s_1402f5410_3 *)(v5)));
    }
L_b20:
    v7 = this->f0x10_32;
    v8 = (struct s_140997860_16 *)sub_141755d40(*(uint32_u *)(((char *)(v1)) + 156));
    v8->f0xc_8 = (uint8_t)(v7 >> 9) & 1;
    this->f0x8_8 = this->f0x8_8 | 1;
    return v8;
}
