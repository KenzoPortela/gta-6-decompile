#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1458a4870.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/vfx/vfx_141bb4f10.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"

uint64_t sub_1458a4870(struct s_1458a4870_0 *a1)
{
    struct s_1458a4870_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1458a4870_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1458a4870_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1458a4870_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (v2 <= (uint64_t)v3 && v2 + 0x1fffff >= (uint64_t)v3) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_1458a4870_33 *)local_10;
            v1 = (struct s_1458a4870_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_1458a4900(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 40) + 56) + 152))), v1->f0x8_32, v1->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_1458a4900(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v8;
    struct s_1458a4900_34 *v2, *v5;
    uint8_t v4;
    struct s_1458a4900_35 *v6;
    uint32_t v7, v9;
    uint64_t local_58;

    v1 = *(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 136;
    v2 = ((struct s_140075a70_38 *)(*(ptr_u *)v1));
    if (a2 != 0) {
        if (a2 != 0xc68a48f6) {
            v3 = sub_14166ca70(a2, a3);
            if (v3 == 0) {
                v4 = 0;
            } else {
                v5 = (struct s_1458a4900_34 *)sub_144f97130(72);
                if (v5 != NULL) {
                    sub_144f92480(v5);
                }
                ((struct class_14667a880 *)((struct class_14667a880 *)&local_58))->ctor(v2, v3, &g_14abbebc8);
                sub_144db8f30(((struct class_14667a880 *)(&local_58)), v5);
                v2 = v5;
                v4 = 1;
            }
        } else if (a3 != 0x45835226) {
            v4 = 0;
        } else {
            v2 = ((struct s_140075a70_38 *)(*(ptr_u *)&g_149feda18));
            v4 = 0;
        }
    } else {
        v4 = 0;
    }
    v6 = (struct s_1458a4900_35 *)sub_144f97130(64);
    if (v6 != NULL) {
        sub_14521d3d0(v6, v2, 0, 0, 1);
    }
    local_58 = (uint64_t)v6;
    if (v4 != 0) {
        v7 = atomic_add32((uint64_t)&v2->f0x20_32, 0xffffffff);
        if (v7 == 1) {
            sub_14521d280(((struct s_140b0ad20_0 *)(v2)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72);
        }
    }
    v8 = sub_1458a4a30(&local_58);
    v9 = atomic_add32((uint64_t)&v6->f0x30_32, 0xffffffff);
    if (v9 == 1) {
        sub_144e3f350(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
    }
    return v8;
}

uint64_t sub_1458a4a30(void *a1)
{
    uint64_t v1;
    uint8_t local_18[12];

    sub_141bb4f10(((struct s_140004ce0_1 *)(local_18)), a1);
    v1 = *(uint64_u *)local_18;
    if (v1 != 0) {
        sub_145171ef0(*(uint32_u *)&local_18[8]);
    }
    return v1;
}
