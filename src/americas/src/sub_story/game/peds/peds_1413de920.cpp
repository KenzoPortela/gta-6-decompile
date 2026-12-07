#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1413de920.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dea60.h"
#include "americas/src/sub_story/game/network/network_1413deb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/physics/physics_145515b40.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

struct class_14639df50 *class_14651c7e0::vf14(void *a2)
{
    uint16_t v1, v2;
    struct s_14067b3e0_0 *v3;
    void *v4, *v10;
    uint32_t v5, v6, v7;
    uint64_t v8, v9, v11, v12;
    struct s_1413de920_32 *v13;
    uint8_t local_a8[104];

    v1 = this->f0x390_16;
    v2 = v1 + 1;
    this->f0x390_16 = v2;
    v3 = (struct s_14067b3e0_0 *)(((uint32_t)((uint64_t)v1 * 9) << 4) + this->f0x388_64);
    this->f0x18_32 = v2;
    sub_145515b40(local_a8, a2, 100);
    v4 = (void *)sub_144fb5bf0(local_a8, 0xffffffff);
    v5 = this->f0x378_32;
    if (v5 == 0) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 880)));
        v6 = this->f0x378_32;
    } else {
        v6 = v5;
    }
    v7 = this->f0x380_32 + 1;
    this->f0x380_32 = v7;
    if (v7 == v6 && this->f0x387_8 != 0) {
        v8 = sub_1400f6200(v6);
        sub_1413dea60(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 880)), (uint32_t)v8);
        v6 = this->f0x378_32;
    }
    v9 = sub_1413deb10(v4);
    v10 = (void *)this->f0x370_64;
    v11 = (uint64_t)((uint32_t)v9 % v6) << 3;
    v12 = *(uint64_u *)(((char *)(v10)) + v11);
    v13 = (struct s_1413de920_32 *)sub_144f97130(24);
    if (v13 != NULL) {
        v13->f0x0_64 = sub_144fb5bf0(v4, 0xffffffff);
        v13->f0x8_64 = (uint64_t)v3;
        v13->f0x10_64 = v12;
        v10 = (void *)this->f0x370_64;
    }
    *(ptr_u *)(((char *)(v10)) + v11) = v13;
    sub_14067b3e0(v3, ((void *)(*(uint64_u *)*(uint64_u *)(this->f0x370_64 + v11))));
    sub_144fb0750(v4);
    return v3;
}
