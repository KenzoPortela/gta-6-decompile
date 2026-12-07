#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451d3a70.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/camera/camera_1451d3ae0.h"

int8_t sub_1451d3a70(struct s_1451d3a70_0 *a1)
{
    struct s_1451d3a70_32 *v1;
    struct s_1451d3ae0_0 *v2;
    uint32_t v3, v5;
    void *v4;
    uint64_t v6, v7;
    uint8_t local_60[44];

    v1 = (struct s_1451d3a70_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1451d3ae0_0 *)v1->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_60[32] = 0;
    *(uint32_u *)&local_60[40] = 0;
    sub_1451d3ae0(v2, local_60);
    v3 = *(uint32_u *)&local_60[40];
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)&local_60[32];
    v5 = a1->f0xc_32;
    v6 = (uint64_t)v3 << 3;
    v7 = 0;
    while (*(uint32_u *)(v4 + v7) > v5) {
        v7 = v7 + 8;
        if (__builtin_expect(!!(v6 == v7), 0)) {
            return 0;
        }
    }
    return 1;
}
