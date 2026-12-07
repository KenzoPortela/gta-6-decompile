#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/task/ai_14523fa50.h"

struct class_14633bae0 *class_14633bae0::vf0(uint32_t a2)
{
    sub_1403c8e30(this);
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17b98)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17b98)), this);
        }
    }
    return this;
}

void sub_1403c8e30(struct class_14633bae0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140b0b460_0 *v3;
    struct s_1403c8e30_32 *v4;
    uint32_t v5, v7, v9, v11, v13, v15, v17;
    struct s_1403c8e30_33 *v6;
    struct s_1403c8e30_34 *v8;
    struct s_1403c8e30_35 *v10;
    struct s_1403c8e30_36 *v12;
    struct s_1403c8e30_37 *v14;
    struct s_1403c8e30_38 *v16;

    v1 = sub_144db7870(((void *)(a1->f0x8_64)));
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 != 255) {
        v3 = ((struct class_146560330 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            if ((uint8_t)sub_144ffb390(v3, 0, 0x7dac06da) != 0) {
                sub_140b0b460(v3, 0, 0x7dac06da);
            }
        }
    }
    v4 = (struct s_1403c8e30_32 *)a1->f0xa0_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    v6 = (struct s_1403c8e30_33 *)a1->f0x98_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x30_32, 0xffffffff);
        if (v7 == 1) {
            sub_144e3f350(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
        }
    }
    v8 = (struct s_1403c8e30_34 *)a1->f0x90_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x30_32, 0xffffffff);
        if (v9 == 1) {
            sub_144e3f350(v8);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
        }
    }
    v10 = (struct s_1403c8e30_35 *)a1->f0x88_64;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x30_32, 0xffffffff);
        if (v11 == 1) {
            sub_144e3f350(v10);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 64);
        }
    }
    v12 = (struct s_1403c8e30_36 *)a1->f0x80_64;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x30_32, 0xffffffff);
        if (v13 == 1) {
            sub_144e3f350(v12);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 64);
        }
    }
    v14 = (struct s_1403c8e30_37 *)a1->f0x78_64;
    if (v14 != NULL) {
        v15 = atomic_add32((uint64_t)&v14->f0x20_32, 0xffffffff);
        if (v15 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v14)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 72);
        }
    }
    v16 = (struct s_1403c8e30_38 *)a1->f0x70_64;
    if (v16 != NULL) {
        v17 = atomic_add32((uint64_t)&v16->f0x20_32, 0xffffffff);
        if (v17 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v16)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 72);
        }
    }
    sub_14523fa50(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24))); return;
}
