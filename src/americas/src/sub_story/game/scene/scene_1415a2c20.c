#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a2c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"

void sub_1415a2c20(struct s_1415a2c20_0 *a1, struct s_1402c5990_1 *a2, int32_t a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1415a2c20_33 *v3;
    struct s_1415a2c20_35 *v4;
    uint16_t v5, v6;
    uint8_t local_20[8];

    sub_1451986d0(a2, a1);
    if (a3 < 0) {
        return;
    }
    sub_14540c4c0(a2, local_20, (uint32_t)a3);
    v1 = *(uint32_u *)local_20;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = *(ptr_u *)(v3->f0x8_64 + 32);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x10_8 != 6) {
        a1->f0x0_64 = *(uint64_u *)local_20;
        return;
    }
    v5 = *(uint16_u *)&local_20[4];
    if (v5 != 0xfffe) {
        v6 = (uint16_t)sub_1403dc2f0(v3, v5);
        if (v6 == 0xffff || v6 >= v4->f0x9a_16) {
            return;
        }
        if (*(uint64_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3)) == 0) {
            return;
        }
    }
    a1->f0x0_64 = *(uint64_u *)local_20;
    return;
}
