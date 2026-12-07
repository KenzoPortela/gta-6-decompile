#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b99df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140456e60.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140b99df0(struct s_140b99df0_0 *a1)
{
    struct s_140b99e20_0 *v1;

    v1 = (struct s_140b99e20_0 *)sub_14074ba60(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140b99e20(v1);
}

int8_t sub_140b99e20(struct s_140b99e20_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;
    int32_t v4;

    v1 = sub_140b99e80(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), *(uint16_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 194));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 1;
    } else {
        v3 = (void *)a1 + 24;
        sub_140004b40(v3);
        v4 = a1->f0x48_32;
        sub_144d9dab0(v3);
        if (__builtin_expect(!!(v4 < 1), 0)) {
            v2 = a1->f0x50_32 == 0;
        } else {
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_140b99e80(struct s_140b99eb0_0 *a1, uint16_t a2)
{
    return sub_140b99e90(a1, a2);
}

int8_t sub_140b99e90(struct s_140b99eb0_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = (uint8_t)sub_140b99eb0(a1, a2) != 2;
    return v1;
}

int8_t sub_140b99eb0(struct s_140b99eb0_0 *a1, uint16_t a2)
{
    uint32_t v1;

    v1 = a1->f0x3e_16;
    return *(uint8_t *)(a1->f0x0_64 + (a2 + v1 + (v1 << 4) - a1->f0x3c_16));
}
