#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458226f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/stats/stats_141aa9050.h"
#include "americas/src/sub_story/game/stats/stats_141aa9060.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d60c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6170.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6230.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d62c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6330.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d63d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d63e0.h"
#include "americas/src/sub_story/game/audio/audio_144c94970.h"
#include "americas/src/sub_story/game/network/network_144c94c60.h"
#include "americas/src/sub_story/game/audio/audio_144c94ec0.h"
#include "americas/src/sub_story/game/peds/peds_144c95130.h"
#include "americas/src/sub_story/game/physics/physics_144c953f0.h"
#include "americas/src/sub_story/game/physics/physics_144c95770.h"
#include "americas/src/sub_story/game/peds/peds_144c95c60.h"
#include "americas/src/sub_story/game/network/network_144c95ff0.h"
#include "americas/src/sub_story/game/physics/physics_144c96130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_1466fe7f0::vf15(struct s_14023cbc0_0 *a2)
{
    void *v1;
    uint32_t v2, v4;
    struct s_1458226f0_32 *v3;
    struct s_1458226f0_34 *v5;
    struct s_1458226f0_35 *v6;
    uint64_t v7, v8, v10, v12, v14, v16, v18, v20, v22, v24, v25, v27, v29, v30;
    struct s_1458226f0_36 *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v26, *v28;
    bool v31;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        v2 = 5;
        return (uint64_t)v2;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_30);
    v3 = (struct s_1458226f0_32 *)local_30;
    if (v3 == NULL) {
        v2 = 5;
        return (uint64_t)v2;
    }
    if (*(uint64_u *)(this->f0x8_64 + 56) == 0) {
        v2 = 5;
        return (uint64_t)v2;
    }
    v4 = (uint32_t)sub_14023f610(v3, ((struct s_140069d60_32 *)(this)), 0);
    if (v4 != 0) {
        v2 = v4;
    } else {
        v5 = (struct s_1458226f0_34 *)sub_1450fb340(v3->f0x110_32);
        v6 = (struct s_1458226f0_35 *)sub_1450a16e0(v5->f0x9c_32);
        if (v6 == NULL) {
            v2 = 5;
            return (uint64_t)v2;
        }
        if (v6->f0x154_32 == 0) {
            v2 = 1;
        } else {
            v7 = sub_140abf950(v6);
            v8 = (uint32_t)v7;
            v9 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            v10 = VCALL(v9, 1)(v9);
            if (v10 == *(uint64_u *)&g_146dd5da0) {
                return sub_144c94970(this, v5, (uint8_t)v7, a2);
            }
            v11 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            v12 = VCALL(v11, 1)(v11);
            if (v12 == *(uint64_u *)&g_146dd5dc8) {
                return sub_144c94c60(this, (uint32_t)v7, a2);
            }
            v13 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            v14 = VCALL(v13, 1)(v13);
            if (v14 == *(uint64_u *)&g_146dd5de8) {
                return sub_144c94ec0(this, (uint8_t)v7, a2);
            }
            v15 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            v16 = VCALL(v15, 1)(v15);
            if (v16 == *(uint64_u *)&g_146dd5e08) {
                return sub_144c95130(this, v5, (uint8_t)v7, a2);
            }
            v17 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            v18 = VCALL(v17, 1)(v17);
            if (v18 == *(uint64_u *)&g_146dd5e28) {
                return sub_144c953f0(this, ((uint64_t)(v5)), (uint8_t)v7, a2);
            }
            v19 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            v20 = VCALL(v19, 1)(v19);
            if (v20 == *(uint64_u *)&g_146dd5e48) {
                return sub_144c95770(this, v5, v8, a2);
            }
            v21 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            v22 = VCALL(v21, 1)(v21);
            v23 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            if (v22 == *(uint64_u *)&g_146dd5e68) {
                v24 = sub_141aa9060(this, (uint8_t)v7, ((void *)(v23->f0x10_64)), v23->f0xc_32, 1, ((uint64_t)(a2)));
                return v24;
            }
            v25 = VCALL(v23, 1)(v23);
            if (v25 == *(uint64_u *)&g_146dd5e88) {
                return sub_144c95c60(this, v5, (uint8_t)v7, a2);
            }
            v26 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            v27 = VCALL(v26, 1)(v26);
            if (v27 == *(uint64_u *)&g_146dd5ea8) {
                return sub_144c95ff0(this, (uint8_t)v7, a2);
            }
            v28 = ((struct s_140187c20_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
            v29 = VCALL(v28, 1)(v28);
            v30 = *(uint64_u *)&g_146dd5ec8;
            v31 = v29 == v30;
            if (((uint8_t)v7 | (v29 != v30)) == 0) {
                return sub_144c96130(this, v5);
            }
            v2 = (uint64_t)v31 * 5;
        }
    }
    return (uint64_t)v2;
}
