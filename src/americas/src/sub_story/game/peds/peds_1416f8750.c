#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416f8750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

uint64_t sub_1416f8750(struct s_1416f8750_0 *a1)
{
    struct s_1416f8750_32 *v1;
    struct s_1453588a0_0 *v2;
    struct s_1416f8750_35 *v3;
    uint32_t v4, v5, v6;
    uint64_t v7;
    uint8_t local_48[9];
    uint64_t local_38;

    v1 = (struct s_1416f8750_32 *)VCALL(a1, 49)(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1416f8750_32 *)sub_1416f8d90(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1453588a0_0 *)a1->f0x48_64;
    sub_1453588a0(v2, local_48);
    if (*(uint32_u *)(*(uint64_u *)local_48 + 1084) != 8) {
        sub_1453588a0(v2, &local_38);
        if (*(int8_t *)(local_38 + 1174) >= 0) {
            v1 = (struct s_1416f8750_32 *)VCALL(a1, 53)(a1, v1);
            return (uint64_t)v1;
        }
    }
    v3 = (struct s_1416f8750_35 *)sub_144d9fa40(v1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x42c_32 = *(uint32_u *)&g_14abbef44;
        v4 = v3->f0x430_32;
        v5 = *(uint32_u *)&g_14ab5d014;
        *(uint8_t *)&local_48[8] = 2;
        *(uint64_u *)local_48 = v4 != v5;
        v6 = v3->f0x190_32;
        if (v6 == 0) {
            v1 = (struct s_1416f8750_32 *)VCALL(a1, 53)(a1, v1);
            return (uint64_t)v1;
        }
        v7 = 0;
        do {
            if ((*(uint8_t *)((void *)v3 + (v7 << 2) + 446) & 1) != 0) {
                sub_144e74b90(*(uint64_u *)((void *)v3 + (v7 << 3) + 160), (__clobbered_rdx & 0xffffffffffffff00) | 16, (__clobbered_r8 & 0xffffffffffffff00) | 255);
            }
            v7 = v7 + 1;
        } while (v6 != v7);
    }
    v1 = (struct s_1416f8750_32 *)VCALL(a1, 53)(a1, v1);
    return (uint64_t)v1;
}
