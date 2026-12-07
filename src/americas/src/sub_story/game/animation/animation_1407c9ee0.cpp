#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407c9ee0.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140311260.h"
#include "americas/src/sub_story/game/animation/animation_1403d3c40.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/animation/animation_140471910.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/audio/audio_140631ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/frontend/frontend_140789b50.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c7b0.h"
#include "americas/src/sub_story/game/audio/audio_1414bf880.h"
#include "americas/src/sub_story/game/renderer/renderer_141646fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfbf50.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6df70.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/animation/animation_1431a51b0.h"

int8_t sub_1407c9ee0(void)
{
    ((struct class_1463cf6a0 *)(*(uint64_u *)&g_14983c0e8))->sub_1407c9f80();
    sub_1407c9f10(&g_1493f3668);
    ((struct class_1461d0fe0 *)((struct class_1461d0fe0 *)&g_14a955178))->vf35();
    return 1;
}

void sub_1407c9f10(void *a1)
{
    sub_1407ca090(((char *)(a1)) + 0x30f8, a1);
    sub_1407ca120(((char *)(a1)) + 0x3158, a1); return;
}

void class_1461d0fe0::vf35()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 0x30e8;
    sub_1407ca000(v1, this, this->vt->vf40__purecall(this)); return;
}

uint64_t class_1463099f0__vf12(void)
{
    return (uint64_t)&g_14ab3cdf8;
}

void class_1463cf6a0::sub_1407c9f80()
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_1407c9f80_32 *v4;
    int64_t v8;

    v1 = this->f0x10_32;
    if (v1 <= 0) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1407c9f80_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return;
        }
    }
    for (;;) {
        sub_1431a5920(((struct class_1463cf6f0 *)(v4->f0x8_64)), 0);
        v4 = (struct s_1407c9f80_32 *)v4->f0x10_64;
        if (v4 == NULL) {
            v5 = this->f0x10_32;
            v6 = v3 + 1;
            if (v6 < v5) {
                v7 = (void *)this->f0x8_64;
                v8 = (int64_t)v6 + 1;
                for (;;) {
                    v4 = ((struct s_1407c9f80_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
                    if (v4 != NULL) break;
                    if (v8 < v5) {
                        v8 = v8 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v8 - 1;
            }
        }
        if (v4 == NULL) break;
    }
    return;
}

void sub_1407ca000(void *a1, struct class_1461d0fe0 *a2, uint64_t a3)
{
    uint64_t local_28;

    local_28 = (uint64_t)a2;
    sub_141bfbf50(a1, ((struct s_140187f80_1 *)(((char *)(a1)) + 80)), &local_28);
    local_28 = (uint64_t)a2;
    sub_140789b50(a1, ((struct s_140187f80_1 *)(((char *)(a1)) + 64)), &local_28);
    local_28 = a3;
    sub_140311260(a1, ((struct s_140187f80_1 *)(((char *)(a1)) + 16)), &local_28);
    local_28 = a3;
    sub_140631ee0(a1, ((struct s_140187f80_1 *)(((char *)(a1)) + 32)), &local_28);
    local_28 = (uint64_t)a2;
    sub_140471910(a1, ((struct s_140187f80_1 *)(((char *)(a1)) + 48)), &local_28);
    return;
}

void sub_1407ca090(void *a1, void *a2)
{
    uint64_t local_28;

    local_28 = (uint64_t)a2;
    sub_141f6df70(a1, ((struct s_140187f80_1 *)(((char *)(a1)) + 80)), &local_28);
    local_28 = (uint64_t)a2;
    sub_140187f80(a1, ((struct s_140187f80_1 *)(((char *)(a1)) + 64)), &local_28);
    local_28 = (uint64_t)&g_14ab3cdf8;
    sub_141646fa0(a1, ((struct s_140187f80_1 *)(((char *)(a1)) + 16)), &local_28);
    local_28 = (uint64_t)&g_14ab3cdf8;
    sub_1414bf880(a1, ((struct s_140187f80_1 *)(((char *)(a1)) + 32)), &local_28);
    local_28 = (uint64_t)a2;
    sub_14142c7b0(a1, ((struct s_140187f80_1 *)(((char *)(a1)) + 48)), &local_28);
    return;
}

void sub_1407ca120(void *a1, void *a2)
{
    uint64_t local_28;

    local_28 = (uint64_t)a2;
    sub_1423c8220(a1, ((struct s_140004ce0_1 *)(((char *)(a1)) + 80)), &local_28);
    local_28 = (uint64_t)a2;
    sub_1423c82c0(a1, ((struct s_140004ce0_1 *)(((char *)(a1)) + 64)), &local_28);
    local_28 = (uint64_t)&g_14a955178;
    sub_1423c8360(a1, ((struct s_140004ce0_1 *)(((char *)(a1)) + 16)), &local_28);
    local_28 = (uint64_t)&g_14a955178;
    sub_1423c8400(a1, ((struct s_140004ce0_1 *)(((char *)(a1)) + 32)), &local_28);
    local_28 = (uint64_t)a2;
    sub_1423c8490(a1, ((struct s_140004ce0_1 *)(((char *)(a1)) + 48)), &local_28);
    return;
}
