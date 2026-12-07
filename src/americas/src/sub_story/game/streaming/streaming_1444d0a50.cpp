#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444d0a50.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f880.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/streaming/streaming_14230a3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/animation/animation_145f183a0.h"

int8_t sub_1444d0a50(uint32_t a1, uint32_t a2)
{
    struct s_141b15010_0 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_30[21];

    v1 = (struct s_141b15010_0 *)sub_145f183a0();
    if (v1 != NULL) {
        ((struct class_1461a9a50 *)((struct class_1461a9a50 *)local_30))->ctor(a1, a2);
        v2 = sub_14583f040(v1, ((struct s_14131c280_1 *)(local_30)));
        v3 = (uint8_t)v2 & *(uint8_t *)&local_30[20];
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_1444d0aa0(struct s_1444d0aa0_0 *a1)
{
    struct s_1444d0aa0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1444d0aa0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1444d0aa0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1444d0aa0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1444d0aa0_32 *)a1->f0x0_64;
            v3 = (struct s_1444d0aa0_33 *)local_10;
        }
    }
    v6 = sub_1444d0a50(v3->f0x10_32, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
