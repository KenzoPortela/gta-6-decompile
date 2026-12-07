#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414db7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

int8_t sub_1414db7b0(struct s_1414db7b0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_1414db840(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int8_t sub_1414db840(struct s_1414db840_0 *a1)
{
    struct s_1414db840_32 *v1, *v2;
    struct class_1463ce850 *v3;
    uint64_t v4;
    bool v5;

    v1 = (struct s_1414db840_32 *)a1->f0x8_64;
    VCALL(v1, 1)(v1);
    v2 = (struct s_1414db840_32 *)a1->f0x8_64;
    v3 = *(ptr_u *)&g_14a9b1b48;
    v4 = (int32_t)v2->f0xc_32;
    v5 = ((uint32_t (*)(FD_ANYARGS))v3->vt->vf32)(v3, *(uint64_u *)((void *)v2 + (v4 << 3) + 40), v4)   == 0;
    return v5;
}
