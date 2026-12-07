#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a54a80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4e410.h"

int32_t sub_142a54a80(struct s_142a54ac0_0 *a1, struct s_142a54a80_1 *a2)
{
    uint32_t v1;
    struct s_142a54a80_32 *v2;

    v1 = (uint32_t)sub_142a54ac0(a1, a2->f0x0_32);
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 40);
    return sub_142a54b50(v2->f0x1c_32, v2->f0x20_64, a2->f0x4_32);
}

int32_t sub_142a54ac0(struct s_142a54ac0_0 *a1, uint32_t a2)
{
    struct s_142a54ac0_32 *v1;
    struct s_142a54ac0_33 *v2;
    struct s_142a54ac0_34 *v3;
    struct s_142a54ac0_35 *v4;
    struct s_142a54ac0_36 *v5;
    struct s_142a54ac0_37 *v6;

    v1 = (struct s_142a54ac0_32 *)a1->f0x28_64;
    if (v1 != NULL && v1->f0x1a8_32 == a2) {
        return 0;
    }
    v2 = (struct s_142a54ac0_33 *)a1->f0x30_64;
    if (v2 != NULL) {
        if (v2->f0x1a8_32 == a2) {
            return 1;
        }
    }
    v3 = (struct s_142a54ac0_34 *)a1->f0x38_64;
    if (v3 != NULL) {
        if (v3->f0x1a8_32 == a2) {
            return 2;
        }
    }
    v4 = (struct s_142a54ac0_35 *)a1->f0x40_64;
    if (v4 != NULL) {
        if (v4->f0x1a8_32 == a2) {
            return 3;
        }
    }
    v5 = (struct s_142a54ac0_36 *)a1->f0x48_64;
    if (v5 != NULL) {
        if (v5->f0x1a8_32 == a2) {
            return 4;
        }
    }
    v6 = (struct s_142a54ac0_37 *)a1->f0x50_64;
    if (v6 == NULL) {
        return 0xffffffff;
    }
    return (uint32_t)-(int32_t)(v6->f0x1a8_32 != a2) | 5;
}

int8_t sub_142a54b50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (uint32_t)sub_142a4e510(a1, a2, a3);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 7;
        v2 = *(uint32_u *)(a2 + v3 + 24) != 0;
    }
    return v2;
}
