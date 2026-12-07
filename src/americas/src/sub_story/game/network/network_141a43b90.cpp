#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a43b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void class_1465c0e40::sub_141a43b90(void *a2)
{
    void *v1, *v6;
    uint32_t v2, v8, v11;
    uint64_t v3, v4, v5;
    struct s_141a43b90_33 *v7;
    uint8_t v9;
    struct s_141a43b90_34 *v10;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v1)) + v4) == (uint64_t)a2) {
                return;
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    if (v2 == this->f0x8_32) {
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)this)) + 8)), (v2 > 1 ? v2 >> 1 : 1) + v2);
        v5 = this->f0xc_32;
        v1 = (void *)this->f0x10_64;
    } else {
        v5 = v2;
    }
    this->f0xc_32 = (uint32_t)v5 + 1;
    *(ptr_u *)(((char *)(v1)) + (v5 << 3)) = a2;
    v6 = (void *)this->f0x10_64;
    sub_141a43c90(v6, ((char *)(v6)) + ((uint64_t)this->f0xc_32 << 3));
    v7 = ((struct s_14003d350_38 *)(*(ptr_u *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)(this->f0xc_32 - 1) << 3)) + 24)));
    if (v7 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = v7->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    this->f0x38_32 = v8;
    return;
}

void sub_141a43c90(void *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v6, *v8;
    struct s_141a43c90_32 *v4, *v7;
    int32_t v5;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if ((int64_t)v1 > 32) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1030)), v1 - (v1 >> 1));
        sub_1441fcdc0(a1, a2, v1, ((void *)(*(uint64_u *)local_1030)), *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1030)));
        }
    } else {
        v2 = ((char *)(a1)) + 8;
        if (((v2 == a2) | (a1 == a2)) != 0) {
            return;
        }
        v3 = a1;
        for (;;) {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            v5 = v4->f0x8_32;
            if (v5 < *(int32_u *)(*(uint64_u *)a1 + 8)) {
                sub_140301860(a1, v2, ((char *)(v3)) + 16);
                v6 = a1;
            } else {
                v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) - 8)));
                v6 = v2;
                while (v5 < (int32_t)v7->f0x8_32) {
                    *(ptr_u *)v6 = v7;
                    v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v6)) - 16)));
                    v6 = ((char *)(v6)) - 8;
                }
            }
            v8 = ((char *)(v2)) + 8;
            *(ptr_u *)v6 = v4;
            if (v8 == a2) break;
            v3 = v2;
            v2 = v8;
        }
    }
    return;
}
