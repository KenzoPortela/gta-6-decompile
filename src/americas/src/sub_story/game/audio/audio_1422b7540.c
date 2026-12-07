#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b7540.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/audio/audio_141561b30.h"
#include "americas/src/sub_story/game/audio/audio_1422b7670.h"
#include "americas/src/sub_story/game/audio/audio_142316fd0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"

uint64_t class_1461a2c90__vf2_off344(struct s_1422b7540_0 *a1, uint64_t a2, void *a3)
{
    void *v1;
    uint8_t v2, v5;
    struct s_1422b7540_32 *v3;
    uint64_t v4, v6, v7;
    uint64_t local_80;
    uint8_t local_78[64];

    local_80 = 0;
    v1 = (void *)a1 - 344;
    v2 = *(uint8_t *)((void *)a1 - 3);
    v3 = (struct s_1422b7540_32 *)sub_144ded1e0(v1);
    v4 = sub_141561e30(v1);
    v5 = (v4 != 0) | a1->f0x87_8;
    if (v5 == 1) {
        if (v2 != 0) {
            if ((uint8_t)sub_14530d6f0(v3) != 0) {
                *(ptr_u *)local_78 = v1;
                *(ptr_u *)&local_78[32] = local_78;
                *(ptr_u *)&local_78[40] = (void *)sub_1422b7670;
                *(uint64_u *)&local_78[8] = a2;
                *(ptr_u *)&local_78[48] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_78[16] = &local_80;
                *(ptr_u *)&local_78[24] = a3;
                *(ptr_u *)&local_78[56] = (void *)sub_140004380;
                sub_142317210(v3->f0x8_64);
                return local_80;
            }
        }
    }
    if (v5 != 0) {
        return 0;
    }
    v6 = a1->f0x58_64;
    if (v6 == 0) {
        v7 = sub_140b853b0(v1, a1->f0x84_8);
        *(uint64_u *)local_78 = v7;
        if (v7 == 0) {
            *(uint8_t *)a3 = 0;
            return 0;
        }
    } else {
        *(uint64_u *)local_78 = v6;
    }
    sub_144dac8f0(a3, local_78, 1024);
    sub_1454f9210(a3);
    return 0;
}

uint64_t class_1461a2c90__vf4_off344(struct s_1422b7540_0 *a1, void *a2)
{
    return class_1461a2c90__vf2_off344(a1, 0, a2);
}
