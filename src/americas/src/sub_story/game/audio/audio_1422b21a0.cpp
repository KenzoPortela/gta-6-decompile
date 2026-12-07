#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b21a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/scene/scene_140638690.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/peds/peds_1412d6dd0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/script/script_1422b2140.h"
#include "americas/src/sub_story/game/audio/audio_1422b2610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145882290.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"

int16_t class_14619be70::vf17()
{
    struct s_1422b21a0_32 *v1;
    struct s_1422b21a0_33 *v2, *v4;
    uint64_t v3;
    uint8_t local_39[1];
    uint8_t local_38[32];

    *(ptr_u *)local_38 = local_39;
    *(ptr_u *)&local_38[16] = (void *)sub_145955790;
    *(ptr_u *)&local_38[8] = (void *)sub_1412d6dd0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v1 = (struct s_1422b21a0_32 *)sub_141c86590(local_38, 0x9c13862e, 0);
    v2 = (struct s_1422b21a0_33 *)v1->f0xe8_64;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_1422b21a0_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_1422b2280;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1->f0xe8_64 = (uint64_t)v4;
    this->sub_1422b2290(0, v1);
    return this->sub_1422b2290(1, v1);
}

int8_t sub_1422b2280(void)
{
    return *(uint64_u *)&g_147bc7e60 != 0;
}

int16_t class_14619be70::sub_1422b2290(uint32_t a2, void *a3)
{
    void *v1, *v2, *v4, *v5, *v14, *v16, *v28, *v30;
    uint64_t v3, v8, v10, v15, v17, v18, v20, v22, v24, v29;
    struct s_1422b2290_32 *v6;
    struct s_1422b2290_33 *v7, *v9;
    struct s_1422b2290_34 *v11;
    struct s_1422b2290_36 *v12;
    int16_t v13, v27;
    uint32_t v19;
    struct s_1422b2290_38 *v21, *v23;
    struct s_1422b2290_39 *v25;
    struct s_1422b2290_41 *v26;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[32];
    uint8_t local_60[32];

    local_a0 = (uint64_t)a3;
    v1 = ((char *)((void *)this)) + (uint64_t)a2 * 192;
    v2 = ((char *)(v1)) + 1496;
    v3 = *(uint64_u *)v2;
    v4 = (void *)(((uint64_t)v1 + 1447) & 0xfffffffffffffff0);
    if (v3 != 0) {
        ((fn_t)v3)(v4);
    }
    v5 = ((char *)(v1)) + 1432;
    if (v4 != NULL) {
        *(uint32_u *)v4 = a2;
    }
    *(ptr_u *)(((char *)(v1)) + 1480) = (void *)sub_140936a60;
    *(ptr_u *)(((char *)(v1)) + 1488) = (void *)sub_1413b41f0;
    *(ptr_u *)v2 = (void *)sub_140004380;
    *(uint32_u *)local_90 = a2;
    *(ptr_u *)&local_90[8] = v5;
    *(ptr_u *)local_60 = local_90;
    *(ptr_u *)&local_60[16] = (void *)sub_1459aa0d0;
    *(ptr_u *)&local_60[8] = (void *)sub_1409f5a40;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v6 = (struct s_1422b2290_32 *)sub_141c86590(local_60, 0x559c24d4, 0);
    v7 = (struct s_1422b2290_33 *)v6->f0xe8_64;
    if (v7 != NULL) {
        v8 = v7->f0x60_64;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v7 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 104);
    }
    v9 = (struct s_1422b2290_33 *)sub_144f97130(104);
    if (v9 != NULL) {
        v10 = ((uint64_t)v9 + 15) & 0xfffffffffffffff0;
        if (v10 != 0) {
            *(uint32_u *)v10 = a2;
        }
        v9->f0x50_64 = (uint64_t)sub_1422b2610;
        v9->f0x58_64 = (uint64_t)sub_1413b41f0;
        v9->f0x60_64 = (uint64_t)sub_140004380;
    }
    v6->f0xe8_64 = (uint64_t)v9;
    local_a4 = a2;
    local_98 = (uint64_t)v6;
    v11 = ((struct s_1422b2290_34 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v12 = (struct s_1422b2290_36 *)sub_144f2e340(((void *)(*(uint64_u *)(v11->f0x80_64 + 32))), v11->f0x88_32);
    v13 = v12->f0xf08_16;
    v14 = (void *)v12->f0xf00_64;
    if (__builtin_expect(!!(v13 != v12->f0xf0a_16), 0)) {
        v15 = v13;
        v16 = v14;
    } else {
        v16 = (void *)sub_144d9c140(8, ((uint64_t)v13 << 3) + 32);
        if (v13 != 0) {
            memcpy(v16, v14, (uint32_t)v13 << 3);
        }
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        v12->f0xf0a_16 = v13 + 4;
        v12->f0xf00_64 = (uint64_t)v16;
        v15 = v12->f0xf08_16;
    }
    v17 = local_a0;
    v18 = local_98;
    v12->f0xf08_16 = v15 + 1;
    v19 = local_a4;
    *(uint64_u *)(((char *)(v16)) + ((uint64_t)(uint16_t)v15 << 3)) = v17;
    v11->f0xf6_8 = 1;
    *(ptr_u *)(((char *)(v1)) + 1600) = this;
    *(uint64_u *)(((char *)(v1)) + 1608) = v18;
    *(ptr_u *)local_80 = local_90;
    *(ptr_u *)&local_80[8] = (void *)sub_140638690;
    *(ptr_u *)&local_80[16] = (void *)sub_145882290;
    *(uint32_u *)local_90 = v19;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v20 = ((uint64_t)(sub_141c86590(local_80, 0xf95fc118, 0) + 232));
    v21 = ((struct s_141e20720_36 *)(*(ptr_u *)v20));
    if (v21 != NULL) {
        v22 = v21->f0x60_64;
        if (v22 != 0) {
            ((fn_t)v22)(((uint64_t)v21 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 104);
    }
    v23 = (struct s_1422b2290_38 *)sub_144f97130(104);
    if (v23 != NULL) {
        v24 = ((uint64_t)v23 + 15) & 0xfffffffffffffff0;
        if (v24 != 0) {
            *(uint32_u *)v24 = v19;
        }
        v23->f0x50_64 = (uint64_t)sub_1422b2610;
        v23->f0x58_64 = (uint64_t)sub_1413b41f0;
        v23->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v20 = v23;
    v25 = ((struct s_1422b2290_39 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v26 = (struct s_1422b2290_41 *)sub_144f2e340(((void *)(*(uint64_u *)(v25->f0x80_64 + 32))), v25->f0x88_32);
    v28 = (void *)v26->f0xf00_64;
    v27 = v26->f0xf08_16;
    if (__builtin_expect(!!(v27 != v26->f0xf0a_16), 0)) {
        v29 = v27;
        v30 = v28;
    } else {
        v30 = (void *)sub_144d9c140(8, ((uint64_t)v27 << 3) + 32);
        if (v27 != 0) {
            memcpy(v30, v28, (uint32_t)v27 << 3);
        }
        if (v28 != NULL) {
            sub_144d9c130(((uint64_t)(v28)));
        }
        v26->f0xf0a_16 = v27 + 4;
        v26->f0xf00_64 = (uint64_t)v30;
        v29 = v26->f0xf08_16;
    }
    v26->f0xf08_16 = v29 + 1;
    *(uint64_u *)(((char *)(v30)) + ((uint64_t)(uint16_t)v29 << 3)) = v18;
    v25->f0xf6_8 = 1;
    return v29;
}
