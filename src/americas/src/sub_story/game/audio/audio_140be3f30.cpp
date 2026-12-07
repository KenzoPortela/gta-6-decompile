#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be3f30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/network/network_140f64d90.h"
#include "americas/src/sub_story/game/system/system_1420cb510.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/network/network_144976cc0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/network/network_144eb7730.h"

void class_1465e5e40::vf2()
{
    sub_140be3f40(((struct s_14001ae10_0 *)(((char *)((void *)this)) + 2240))); return;
}

void sub_140be3f40(struct s_140be3f40_0 *a1)
{
    struct s_140be3f40_34 *v1;
    float v2;
    struct s_1420cb510_0 *v3;
    uint128_t v4;
    uint128_t local_28;

    if ((uint8_t)sub_144eb7830(((struct s_140dab850_32 *)(*(uint64_u *)(a1->f0x80_64 + 16)))) == 0) {
        return;
    }
    if (*(uint32_u *)(((char *)(sub_144dfd5e0(((void *)(a1->f0x88_64))))) + 180) == 0) {
        sub_14001ae10(a1);
    } else {
        sub_144976cc0(a1);
    }
    v1 = (struct s_140be3f40_34 *)a1->f0x88_64;
    v2 = v1->f0x6380_f32;
    if (v2 > 0.0f) {
        v3 = (struct s_1420cb510_0 *)v1->f0x5788_64;
        if (v3 != NULL) {
            v4 = (uint32_t)sub_1448e2110(v2);
            local_28 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            sub_140f64d90(v3, ((void *)(v1->f0x20_64)), ((uint64_t)(&local_28)));
            sub_1420cb510(v3, ((struct class_146696f80 *)(*(uint64_u *)(a1->f0x88_64 + 32)))); return;
        }
    }
    return;
}
