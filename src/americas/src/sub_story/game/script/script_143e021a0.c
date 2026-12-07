#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143e021a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/physics/physics_140de8440.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

uint64_t sub_143e021a0(struct s_143e021a0_0 *a1)
{
    uint8_t v1;
    struct s_143e021a0_32 *v2;
    uint64_t v3, v5;
    struct s_14088a560_0 *v4;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a1->f0x8_64;
    if ((v1 & 2) != 0) {
        sub_144f61f00(&local_14);
        v2 = (struct s_143e021a0_32 *)sub_144f61f30(local_14);
        v3 = a1->f0x8_64;
        v4 = (struct s_14088a560_0 *)v2->f0x2a8_64;
        v5 = ((uint32_t)v3 & 3) == 1;
    } else {
        if ((v1 & 1) == 0) {
            return 0;
        }
        sub_144f61f00(&local_18);
        v4 = *(ptr_u *)(sub_144f61f30(local_18) + 680);
        v3 = a1->f0x8_64;
        v5 = 0;
    }
    return sub_14088a550(v4, v3 & 0xfffffffffffffff8, v5);
}

uint64_t sub_143e02220(struct s_143e02220_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143e021a0(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}
