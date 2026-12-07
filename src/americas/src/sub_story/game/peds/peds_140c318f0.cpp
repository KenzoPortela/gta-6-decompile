#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c318f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_140c31800.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

uint64_t class_1463d6040::vf2()
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    struct s_140066b50_0 *v6;
    uint8_t v7;
    int32_t v8;
    uint16_t v9;
    uint8_t local_2a;
    uint8_t local_29;
    uint128_t local_28;

    sub_144e71130(this->f0xa8_32);
    this->f0xae_16 = 0;
    this->f0xb0_32 = 0;
    v1 = (void *)this->f0x90_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)this->f0xac_16 << 6);
        if (this->f0xac_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = this->f0x90_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < this->f0xac_16);
        }
    }
    v5 = sub_1409c7420(*(uint32_u *)(this->f0x10_64 + 156), 0x2000c);
    if ((uint8_t)v5 != 0) {
        return v5;
    }
    v5 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v5 == 0) {
        return v5;
    }
    v6 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v5)));
    v7 = (uint8_t)sub_140066b50(v6, 0xaae03544);
    local_2a = v7;
    sub_1404dccd0(v6, &local_28, 0x1e9d0df4);
    if (v7 != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7) != 0) {
            v8 = *(uint32_u *)&g_14abbef50;
            if (v8 < 1) {
                v9 = 18;
            } else {
                v9 = 3000 / (uint64_t)(uint32_t)v8;
            }
            sub_140264ac0(v6, 0xaae03544, &local_2a, v9);
            local_29 = (uint8_t)sub_140066b50(v6, 0x624cc3e3);
            sub_140264ac0(v6, 0x624cc3e3, &local_29, v9);
            v5 = sub_1404b52b0(v6, 0x1e9d0df4, &local_28, v9);
            return v5;
        }
    }
    sub_1402191e0(v6, 0xaae03544);
    sub_1402191e0(v6, 0x624cc3e3);
    v5 = sub_140d7dd50(v6, 0x1e9d0df4);
    return v5;
}
