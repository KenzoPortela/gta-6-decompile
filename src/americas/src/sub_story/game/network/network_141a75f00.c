#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a75f00.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/network/network_141a76020.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"
#include "americas/src/sub_story/game/audio/audio_1458173b0.h"
#include "americas/src/sub_story/game/network/network_1458173c0.h"
#include "americas/src/sub_story/game/network/RichPresence.h"

uint64_t sub_141a75f00(struct s_141a75fa0_0 *a1, void *a2, uint32_t a3, int32_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_30;

    v1 = (void *)a5;
    v2 = sub_141a75fa0(a1);
    local_30 = v2;
    if ((uint8_t)sub_144f136c0(v1) == 0) {
        v3 = sub_141a76020(v1, a2, a3);
        if (v3 != 0) {
            return v3;
        }
    }
    if ((uint8_t)sub_1458173b0((uint8_t)a4) == 0) {
        sub_144dac8f0(a2, &local_30, a3);
    } else {
        sub_144fcb2d0(a2, a3, "%s-%s", sub_1458173e0((uint32_t)a4), v2);
    }
    return (uint64_t)a2;
}

uint64_t sub_141a75fa0(struct s_141a75fa0_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    if (a1->f0x6c_8 != 0) {
        return (uint64_t)&a1->f0x6c_8;
    }
    v1 = sub_1458173c0();
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 364;
        if ((uint8_t)sub_144f136c0(v3) != 0) {
            sub_14550f720((void *)a1 + 108, "%s.ros.rockstargames.com", v1);
        } else {
            sub_14550f720((void *)a1 + 108, "%s-%s.ros.rockstargames.com", v3, v1);
        }
        v2 = (uint64_t)&a1->f0x6c_8;
    }
    return v2;
}
