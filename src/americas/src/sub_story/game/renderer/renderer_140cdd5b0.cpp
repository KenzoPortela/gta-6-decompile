#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/scene/scene_141172ca0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"

uint64_t class_1462f7170::vf98(uint32_t a2)
{
    return sub_140cdd5c0(this, a2);
}

uint64_t sub_140cdd5c0(struct class_1462f7170 *a1, uint32_t a2)
{
    uint32_t v1, v4, v7;
    struct s_140cdd5c0_32 *v2;
    uint8_t v3;
    struct s_140cdd6a0_0 *v5;
    struct s_140cdd5c0_33 *v6;

    v1 = a1->f0xe8_32;
    if (((v1 >> 18) & 0xf) == a2) {
        return v1;
    }
    a1->f0xe8_32 = ((a2 & 0xf) << 18) | (v1 & 0xfc03ffff) | ((v1 << 4) & 0x3c00000);
    v2 = (struct s_140cdd5c0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144fe4680)(a1, (uint8_t)v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (uint8_t)sub_144e59120(v2->f0x9c_32);
    } else {
        v3 = 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_140cdd6a0_0 *)sub_144e59120(v4);
    if (__builtin_expect(!!(v3 != 0 || (uint8_t)(uint64_t)v5 != 0), 0)) {
        return (uint64_t)v5;
    }
    v6 = (struct s_140cdd5c0_33 *)sub_1404dd490(v4);
    if (v6 != NULL) {
        sub_140cdd680(((void *)(v6->f0x18_64)));
        v7 = a1->f0x9c_32;
    } else {
        v7 = v4;
    }
    v5 = (struct s_140cdd6a0_0 *)sub_140512920(v7);
    if (v5 != NULL) {
        return sub_140cdd6a0(v5);
    }
    return (uint64_t)v5;
}

void sub_140cdd680(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_141172d20(((struct s_141172d20_0 *)(((char *)(a1)) + 400))); return;
}

uint64_t sub_140cdd6a0(struct s_140cdd6a0_0 *a1)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint128_t xmm1;
    uint128_t xmm2;
    uint128_t xmm3;
    uint64_t v1, v2;

    v1 = sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        v2 = (rdx & 0xffffffffffffff00) | 1;
    } else if ((*(uint8_t *)(v1 + 60) & 1) != 0) {
        v2 = 0;
    } else {
        v2 = (rdx & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(v1 + 200) & 1) == 0);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140cdd6f0)(a1, v2, r8, r9, xmm1, xmm2, xmm3);
}

uint64_t sub_140cdd6f0(struct s_1408a04d0_0 *a1)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_1408a04d0)(a1, 10, __noarg, 0);
}
