#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c10420.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/script/script_144c10210.h"

int32_t sub_144c10420(void *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11;
    void *v9;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = sub_144c10210(&local_10);
    if (v5 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = *(uint64_u *)a1;
        v8 = *(uint64_u *)&g_14abce178;
        v9 = *(ptr_u *)&g_14ab5cdf8;
        local_18 = v7;
        if (((v8 + 0x1fffff >= v7) & (v8 <= v7)) == 1) {
            v10 = *(uint64_u *)&g_14abce1e8;
            v11 = (uint64_t)&local_18 - v10;
            if (((v11 > 0xffffff) | ((uint64_t)&local_18 < v10)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                v7 = local_18;
            }
        }
        v6 = sub_14245fc90(v9, v7, v5);
    }
    return v6;
}
