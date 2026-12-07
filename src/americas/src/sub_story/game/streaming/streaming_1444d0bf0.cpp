#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444d0bf0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/network/network_14230a430.h"
#include "americas/src/sub_story/game/network/network_14230a490.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/animation/animation_145f183a0.h"

int8_t sub_1444d0bf0(uint32_t a1)
{
    struct s_141b15010_0 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_28[17];

    v1 = (struct s_141b15010_0 *)sub_145f183a0();
    if (v1 != NULL) {
        ((struct class_1461a9aa0 *)((struct class_1461a9aa0 *)local_28))->ctor(a1);
        v2 = sub_14583f040(v1, ((struct s_14131c280_1 *)(local_28)));
        v3 = (uint8_t)v2 & *(uint8_t *)&local_28[16];
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_1444d0c30(struct s_1444d0c30_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_1444d0c30_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_1444d0c30_32 *)local_10;
        }
    }
    v5 = sub_1444d0bf0(v2->f0x10_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}
