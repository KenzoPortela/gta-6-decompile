#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1b70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14047edd0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b42f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14282f350.h"
#include "americas/src/sub_story/game/audio/audio_142db58e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440f2a40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b10.h"
#include "americas/src/sub_story/game/audio/audio_144eab6d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/vfx/vfx_144efdb00.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/vfx/vfx_145588970.h"

__regs_t sub_141af1b70(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v10, *v15;
    uint32_t v3, v8, v12, v14;
    struct s_141af1b70_35 *v4;
    uint128_t v5;
    struct s_141af1b70_33 *v6;
    bool v7;
    struct s_141af1b70_34 *v9;
    struct s_144e2c5b0_0 *v11;
    struct s_144eab6e0_0 *v13;
    uint128_t local_48;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    local_48 = *(uint64_u *)(sub_144e59150(v3) + 16);
    v4 = (struct s_141af1b70_35 *)((int8_t (*)(FD_ANYARGS))sub_144e591a0)(&local_48,   &v5);
    if ((uint8_t)(uint64_t)v4 != 0) {
        return __regs(  (uint64_t)v4,   v5);
    }
    v6 = (struct s_141af1b70_33 *)sub_144e371c0(v3);
    v7 = v6 == NULL;
    if (v7) {
        v8 = v3;
    } else {
        sub_144f15230(v6);
        v8 = *(uint32_u *)v2;
    }
    v9 = (struct s_141af1b70_34 *)sub_144da10f0(v8);
    v9->f0x30_8 = v9->f0x30_8 | (uint8_t)a2;
    v10 = (void *)(v1 + 233);
    *(uint8_t *)v10 = *(uint8_t *)v10 & 0xf7;
    sub_144efdb00(((struct s_144efdb00_0 *)(v9)));
    v11 = (struct s_144e2c5b0_0 *)sub_144d9f7c0(*(uint32_u *)v2);
    if (v11 == NULL) {
        sub_145588970(((struct s_145588970_0 *)(((char *)((void *)v9)) + 280)), ((struct s_145588970_1 *)(v9)));
        ((struct class_146377e70 *)((struct class_146377e70 *)v9))->vf5(1, (uint64_t)(&v5));
    } else {
        sub_1450a1260(v11);
        sub_145588970(((struct s_145588970_0 *)(((char *)((void *)v9)) + 280)), ((struct s_145588970_1 *)(v9)));
        ((struct class_146377e70 *)((struct class_146377e70 *)v9))->vf5(1);
        ((void (*)(FD_ANYARGS))sub_144e2c5b0)(v11,   &v5);
    }
    v12 = *(uint32_u *)v2;
    v13 = (struct s_144eab6e0_0 *)sub_144ef6280(v12);
    if (v13 == NULL) {
        v14 = v12;
    } else {
        sub_144eab6d0(v13);
        v14 = *(uint32_u *)v2;
    }
    v4 = (struct s_141af1b70_35 *)sub_144da6540(v14);
    if (v4 != NULL) {
        v15 = (void *)v4->f0x1080_64;
        if (v15 != NULL) {
            sub_14282f350(((char *)(v15)) + 256);
            ((void * (*)(FD_ANYARGS))sub_1440f2a40)(((char *)(v15)) + 264,   &v4);
        }
    }
    *(uint8_t *)v10 = *(uint8_t *)v10 | 8;
    v9->f0x30_8 = v9->f0x30_8 & ~(uint8_t)a2;
    if (!v7 && (v6->f0x63_8 & 2) != 0) {
        return __tailcall(sub_144ea5b10(v6, 0.0f));
    }
    return __regs(  (uint64_t)v4,   v5);
}
