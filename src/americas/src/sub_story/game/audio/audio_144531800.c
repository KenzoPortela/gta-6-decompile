#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144531800.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/audio/audio_1448624f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t sub_144531800(struct class_146627820 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v5;
    void *v3, *v8;
    struct s_144531800_32 *v6;
    uint32_t v7;
    uint64_t local_40;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_140194450(sub_144ddb100(2), a2, local_38) == 0) {
        return 0xffffffff;
    }
    v1 = *(uint64_u *)a3;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (void *)a1 + 9744;
    local_40 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = local_40;
        }
    }
    v6 = (struct s_144531800_32 *)sub_1448625d0(v3, 7, v1, a4);
    if (v6 == NULL) {
        v7 = 0xffffffff;
    } else {
        v8 = *(ptr_u *)local_38;
        sub_14067b3e0(v6, (uint8_t)sub_144dd33e0(v8, *(uint64_u *)&local_38[8], 96, 2) != 0 ? (uint64_t)v8 : 0);
        v7 = v6->f0x14_32;
    }
    return v7;
}
