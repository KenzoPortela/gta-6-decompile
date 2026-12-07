#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c4b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc300.h"
#include "americas/src/sub_story/game/peds/peds_1408dc370.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb760.h"
#include "americas/src/sub_story/game/task/ai_140fbb810.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"

int32_t class_1465d3ff0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420c4b70_32 *v1;
    struct s_1420c4b70_33 *v2;
    uint64_t v3, v5, v7;
    struct s_140066b50_0 *v4;
    uint128_t v6;
    uint32_t v8;
    uint8_t local_88[41];

    v1 = (struct s_1420c4b70_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)((struct class_1465c6a20 *)((struct class_1465c6a20 *)this))->vf4(((struct s_14002dec0_36 *)(a2))) == 0) {
        return 0;
    }
    sub_1450e5730(((struct s_1450e5730_0 *)(local_88)));
    *(ptr_u *)&local_88[16] = v1;
    *(uint32_u *)&local_88[24] = 0x41c80000;
    *(uint8_t *)&local_88[40] = *(uint8_t *)&local_88[40] | 1;
    v2 = (struct s_1420c4b70_33 *)sub_141775ab0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), ((struct s_140219d90_2 *)(local_88)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144e6ea40(v1->f0x9c_32);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v3)));
    v5 = ((uint64_t)(sub_1408dc370(v2, 4)));
    if (v5 != 0) {
        v6 = VCALL(v2, 17)(v2);
        if (*(uint32_u *)v5 <= (uint32_t)f64_to_i64_trunc(as_f64((uint64_t)v6) * 1000.0)) {
            return 1;
        }
    }
    if ((uint8_t)sub_1404af040(v2->f0xcc_32, v2->f0x360_32) != 0) {
        if ((uint8_t)sub_1408dc300(v2) != 0) {
            v7 = sub_140066b50(v4, 0x30779b70d);
            v8 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | (((uint8_t)v7 ^ 1) | (uint8_t)sub_140066b50(v4, 0x3fc00edc3));
            return v8;
        }
    }
    return 0;
}
