#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cc2890.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2280.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/streaming/streaming_141b164c0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"

int32_t sub_141cc2890(void *a1, struct class_14659e650 *a2, uint64_t a3)
{
    struct s_141cc2890_32 *v1;
    struct s_141cc2890_33 *v2;
    uint64_t v3, v7, v8, v9, v10;
    bool v4;
    void *v5;
    struct s_141cc2890_34 *v6;
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)&local_68[24] = a3;
    v3 = v1->f0x20_64;
    v4 = (v3 & 0xffffffffffffff) == 0;
    if (v4) {
        v5 = (void *)&g_1499a6b88;
    } else {
        sub_144e95640(v1, local_68, *(uint32_u *)(v1->f0x38_64 + (((uint32_t)v3 & 0xfffff) << 4) - 16));
        v5 = *(ptr_u *)local_68;
    }
    v6 = (struct s_141cc2890_34 *)sub_144e95f70(v2->f0x48_32, v2->f0x50_64, *(uint32_u *)v5);
    if (v6 != NULL && (int8_t)v6->f0x78_8 <= -1) {
        __trap("bp");
    }
    *(ptr_u *)local_68 = (void *)&g_1499a6b88;
    *(uint64_u *)&local_68[8] = 0;
    *(ptr_u *)&local_68[16] = a1;
    if (!v4) {
        v7 = v1->f0x38_64 + (((uint32_t)v3 & 0xfffff) << 4);
        sub_144e95640(v1, &local_48, *(uint32_u *)(v7 - 16));
        v8 = local_48;
        *(uint64_u *)local_68 = v8;
        v9 = *(uint64_u *)(v7 - 8);
        *(uint64_u *)&local_68[8] = ((v3 >> 20) & 0xfffffffff) + v9;
        if (((v8 != (uint64_t)&g_1499a6b88) | (v9 == 0)) != 1) {
            return 0;
        }
    }
    v10 = sub_1400f2280(local_68, a2, *(uint64_u *)&local_68[24], 1);
    return v10;
}
