#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3deb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/network/network_141a3dfe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"

void sub_141a3deb0(struct class_1466a8e70 *a1, struct s_141a3deb0_1 *a2, void *a3)
{
    struct s_141a3deb0_32 *v1;
    struct s_141a3deb0_33 *v2;
    struct s_141a3deb0_34 *v3;
    uint64_t v4, v5;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((a1->f0x90e_8 & 2) != 0) {
        local_38 = *(uint128_t *)((void *)a1 + 528);
        sub_1452fe170(a3, &local_38);
    }
    v1 = (struct s_141a3deb0_32 *)sub_144dc4490(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141a3deb0_33 *)v1->f0x3e88_64;
    if (v2 == NULL) {
        return;
    }
    v2->f0x2a280_8 = (v2->f0x2a280_8 & 0xfc) | 2;
    v3 = (struct s_141a3deb0_34 *)sub_140177fa0(a1->f0x1f0_32);
    if (v3 == NULL || ((uint32_t)a1->f0x90e_16 & 2) == 0) {
        local_68 = *(uint128_t *)((void *)a1 + 2128);
        sub_1452fe1d0(a1, local_78);
        v4 = (uint64_t)&local_68;
        v5 = (uint64_t)local_78;
    } else {
        if (v3->f0x30_8 != 2) {
            local_88 = *(uint128_t *)((void *)v3 + 112);
            sub_144dc3790(&local_88, &local_98);
        } else {
            VCALL(v3, 138)(v3, &local_98, 0);
        }
        sub_144fe3470(local_48, v3, 1);
        local_58 = local_98;
        v4 = (uint64_t)local_48;
        v5 = (uint64_t)&local_58;
    }
    sub_141a3dfe0(v2, v5, v4);
    return;
}
