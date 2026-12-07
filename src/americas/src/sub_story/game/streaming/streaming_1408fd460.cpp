#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd460.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd640.h"
#include "americas/src/sub_story/game/peds/peds_140b9cc10.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/physics/physics_145416810.h"
#include "americas/src/sub_story/game/streaming/streaming_145416890.h"

void sub_1408fd460(struct s_1408fd460_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint16_t v3;
    struct s_1408fd460_32 *v4, *v5;
    uint8_t v6;
    uint32_t v7;
    uint64_t local_100;
    uint8_t local_f8[64];
    uint8_t local_b8[134];

    v1 = (uint64_t)a1 + 896;
    if ((uint8_t)sub_145416890(((struct s_1408fd100_0 *)(v1))) != 0) {
        memcpy(((void *)(a2)), ((void *)(v1)), 144); return;
    }
    if (a1->f0x4e0_32 <= 1) {
        if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) == 0) {
            sub_145416810(((struct s_1408fd100_0 *)(local_b8)));
            v1 = a2;
            a2 = (uint64_t)local_b8;
            v2 = 144;
            memcpy(((void *)(v1)), ((void *)(a2)), v2);
            return;
        }
    }
    sub_1408fd640(a1, ((struct s_1408fd640_1 *)(local_f8)), ((void *)(a1->f0x10_64)));
    sub_1408fda20(((struct s_1408fd100_0 *)(local_b8)), ((struct s_1404f8150_0 *)(local_f8)));
    v3 = *(uint16_u *)&local_b8[132];
    if (v3 == 1) {
        memcpy(((void *)(a2)), local_b8, 144);
        if ((int8_t)a1->f0xb72_8 > -1) {
            return;
        }
        a2 = (uint64_t)local_b8;
        v2 = 144;
        memcpy(((void *)(v1)), ((void *)(a2)), v2);
        return;
    }
    if (v3 != 0) {
        return;
    }
    v4 = (struct s_1408fd460_32 *)a1->f0x740_64;
    if (v4 == NULL) {
        sub_14525fbb0(&local_100);
    } else {
        if ((uint8_t)sub_140e2ec10(v4, ((struct s_1408fd100_0 *)(a2))) != 0) {
            if ((int32_t)(a1->f0xd0_32 << 7) < 33554432) {
                return;
            }
            v2 = 144;
            memcpy(((void *)(v1)), ((void *)(a2)), v2);
            return;
        }
        v5 = (struct s_1408fd460_32 *)a1->f0x740_64;
        sub_14525fbb0(&local_100);
        if (v5 != NULL) {
            if ((uint8_t)sub_140e213a0(v5->f0x90_32, v5->f0x94_32) != 0) {
                local_100 = *(uint64_u *)(a1->f0x740_64 + 144);
            }
        }
    }
    v6 = (uint8_t)sub_140e52f10(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_140b9cc10(((struct s_1408fd100_0 *)(a2)), (__clobbered_rdx & 0xffffffffffff0000) | 1, ((struct s_1404f8150_0 *)(local_f8)), local_100, v6);
    v7 = a1->f0xd0_32;
    if ((int32_t)(v7 << 7) < 33554432) {
        return;
    }
    if ((v7 & 0x1fc0000) == 0x4c0000 || a1->f0x740_64 != 0) {
        return;
    }
    v2 = 144;
    memcpy(((void *)(v1)), ((void *)(a2)), v2);
    return;
}
