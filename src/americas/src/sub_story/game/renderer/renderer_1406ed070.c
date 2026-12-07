#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ed070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

uint64_t sub_1406ed070(struct s_1406ed080_0 *a1)
{
    return sub_1406ed080(a1);
}

uint64_t sub_1406ed080(struct s_1406ed080_0 *a1)
{
    uint64_t rax;
    int8_t v1;
    struct s_1406ed080_32 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5, *v6;
    struct s_1406ed080_33 *v7;

    v1 = a1->f0x2fc_8;
    if (v1 <= -1) {
        return (rax & 0xffffffffffffff00) | (uint8_t)v1;
    }
    v2 = *(ptr_u *)&g_1492e32d8;
    v3 = (uint32_t)(int8_t)a1->f0x2fc_8 & 0x1ffff;
    if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & v2->f0x30_32) != 0) {
        v4 = v3;
    } else {
        v5 = (void *)v2->f0x0_64;
        if (v5 == NULL) {
            v4 = v3;
        } else {
            v6 = v5 + v3 * v2->f0x8_32;
            *(uint64_u *)(v6 + 48) = 3;
            v7 = *(ptr_u *)&g_1492e32d8;
            v4 = sub_1455060a0(v7, v6);
            if (v7->f0x18_64 != 0) {
                v4 = sub_140189080(v7, v6);
            }
        }
    }
    a1->f0x2fc_8 = 255;
    return v4;
}
