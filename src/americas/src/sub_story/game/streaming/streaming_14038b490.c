#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_1404477a0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/audio/audio_1451e71e0.h"

int32_t sub_14038b490(struct s_14038b490_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v5, v6;
    struct s_14038b490_32 *v3;
    void *v7;
    uint64_t v8, v10, v13;
    struct s_14038b490_33 *v9;
    struct s_14038b490_34 *v11;
    struct s_14038b490_35 *v12;

    v1 = a1->f0x118_32;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14a9ec8f0;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v1 ^ v5) > 0x1ffff) {
        return v2;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return v2;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return v2;
    }
    v8 = v4 * v3->f0x8_32;
    v9 = (struct s_14038b490_33 *)sub_1404477d0(a1->f0x20_64, a1->f0x68_32);
    if (v9 == NULL) {
        return v2;
    }
    v10 = (uint64_t)v7 + v8 + 40;
    v11 = *(ptr_u *)v10;
    v12 = (struct s_14038b490_35 *)sub_1401503e0(v11->f0x48_64);
    if (v12 == NULL || v12->f0x14_8 == 0) {
        if ((uint8_t)sub_14038b570(v9->f0xd0_32, v9->f0x372_8) == 0) {
            if ((uint8_t)sub_144fdeb10(v11->f0x58_64) == 0) {
                v13 = sub_1451e71e0(v11);
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)v13 != *(uint32_u *)(*(uint64_u *)v10 + 16));
            }
        }
    }
    return v2;
}

int8_t sub_14038b570(uint32_t a1, uint8_t a2)
{
    return (((a1 & 0x1f80000) != 0x180000) | ~a2) & 1;
}
