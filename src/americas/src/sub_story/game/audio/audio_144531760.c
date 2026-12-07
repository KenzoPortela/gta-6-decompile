#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144531760.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/audio/audio_1448624f0.h"

int32_t sub_144531760(struct class_146627820 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    void *v2;
    struct s_144531760_32 *v5;
    uint32_t v6;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = (void *)a1 + 9744;
    local_10 = a3;
    if (((v1 + 0x1fffff >= a3) & (v1 <= a3)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            a3 = local_10;
        }
    }
    v5 = (struct s_144531760_32 *)sub_1448625d0(v2, 6, a3, a4);
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        sub_140864100(v5, a2);
        v6 = v5->f0x14_32;
    }
    return v6;
}
