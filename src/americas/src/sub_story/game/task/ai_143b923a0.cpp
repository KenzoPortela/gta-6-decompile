#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b923a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/scene/scene_141551c20.h"
#include "americas/src/sub_story/game/system/system_141b58600.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14652eee0 *class_14652f270__vf1(uint64_t a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct class_14652eee0 *v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_78;
    uint8_t local_68[72];

    v1 = (struct class_14652eee0 *)sub_144f97130(256);
    if (v1 == NULL) {
        return v1;
    }
    local_78 = *(uint128_t *)a3;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), &local_78);
    ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
    v1->vt = ((struct class_14652eee0_vtbl *)((void *)&g_14652e540));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a5;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x10_32 = 0;
    }
    v1->f0x14_8 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v1)) + 32)), ((struct s_1404e9720_34 *)(local_68)));
    v1->vt = ((struct class_14652eee0_vtbl *)((void *)&g_14652e5e0));
    v1->f0x60_8 = 0;
    *(uint128_t *)(((char *)((void *)v1)) + 112) = 0;
    v1->f0x80_16 = 0xffff;
    ((struct s_145071840_0 * (*)(FD_ANYARGS))sub_145071840)(((char *)((void *)v1)) + 144,   &v3);
    v1->f0xd0_32 = a2;
    *(uint128_u *)(((char *)((void *)v1)) + 212) = v_eq32x4(v3, v3);
    v1->f0xe4_8 = 0;
    v1->f0xe8_32 = 0;
    v1->f0xec_8 = 0;
    v1->f0xf0_64 = v2;
    v1->vt = ((struct class_14652eee0_vtbl *)((void *)&g_14652eee0));
    return v1;
}
