#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf5830.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14185a690.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"

void sub_145bf5830(uint32_t a1, void *a2, struct s_145bf5830_2 *a3)
{
    uint32_t v1, v6, v9, v10;
    uint64_t v2, v3;
    void *v4, *v7;
    struct s_145bf5830_32 *v5;
    struct s_145bf5830_33 *v8;
    uint64_t local_18;

    v1 = (uint32_t)sub_14185a690(a1, a2, *(uint32_u *)a3->f0x0_64);
    v2 = (uint64_t)(v1 >> 4) * 400 + (uint64_t)a2 + (uint64_t)(v1 & 0xf) * 24;
    v3 = v1 != -1 ? v2 + 16 : 0;
    if (v1 == -1) {
        return;
    }
    v4 = (void *)(v2 + 32);
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return;
    }
    if ((int32_t)v5->f0x8_32 < 1) {
        return;
    }
    v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
    v7 = *(ptr_u *)(v3 + 8);
    v8 = *(ptr_u *)v4;
    if (v7 != NULL) {
        local_18 = a3->f0x1b8_64;
        sub_145bf58e0(v7, a3, &local_18);
    }
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    return;
}

void sub_145bf58e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1422f4300;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1415404e0(a1, a2, local_20, 0);
    return;
}
