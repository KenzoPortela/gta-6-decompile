#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141834870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/camera/camera_141492ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/script/script_14506cdc0.h"

void sub_141834870(struct s_141834870_0 *a1, int32_t a2, uint8_t a3, struct s_141492e00_2 *a4)
{
    struct s_141834870_32 *v1;
    int32_t v2;
    struct s_1414933a0_0 *v3;

    if (a2 < 0) {
        return;
    }
    v1 = (struct s_141834870_32 *)sub_144f855e0(a1->f0x9c_32);
    v2 = v1->f0x24_32;
    if (v2 >= 0) {
        v3 = (struct s_1414933a0_0 *)sub_1418348f0((uint32_t)v2, *(uint32_u *)(a1->f0x20_64 + 92), v1->f0x28_32, (uint32_t)a2);
        if (v3 != NULL) {
            sub_1414933a0(v3, a3, a4); return;
        }
    }
    sub_141492e00(a1, (uint32_t)a2, a4); return;
}

void *sub_1418348f0(uint32_t a1, uint32_t a2, int32_t a3, uint32_t a4)
{
    struct s_1418348f0_33 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint64_t local_20;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)a1 << 3));
    if (a3 >= 0) {
        local_20 = 0;
        sub_14506cdc0(v1, a2, (uint32_t)a3, &local_20);
        v2 = (void *)local_20;
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xf6787c97)   != 0) {
                v3 = *(uint32_u *)(local_20 + (a4 != 0 ? ((uint64_t)(a4 != 1) << 2) + 132 : 128));
                if (v3 != 0) {
                    v4 = v3;
                    return (void *)sub_1406dfd70(v4);
                }
            }
        }
    }
    if (a4 == 0) {
        v4 = v1->f0x50_32;
        return (void *)sub_1406dfd70(v4);
    }
    if (a4 != 1) {
        v4 = v1->f0x58_32;
        return (void *)sub_1406dfd70(v4);
    }
    v4 = v1->f0x54_32;
    return (void *)sub_1406dfd70(v4);
}
