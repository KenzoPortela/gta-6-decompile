#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599ad30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfb00.h"
#include "americas/src/sub_story/game/camera/camera_1426f7820.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_14622e250 *class_14622e250::vf1()
{
    struct class_14622e250 *v1;
    uint32_t v2, v7, v8;
    void *v3, *v4;
    uint64_t v5;
    struct s_14599ad30_32 *v6;
    struct s_14599ade0_1 *v9;

    v1 = (struct class_14622e250 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0x100_32;
    v3 = ((char *)((void *)this)) + 160;
    v4 = ((char *)((void *)this)) + 272;
    v5 = (uint64_t)v2 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v6 != NULL) {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v9 = (struct s_14599ade0_1 *)((((v2 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
            ((struct class_14622e250 *)(v1))->ctor(v9, ((struct s_1404e9720_34 *)(v4)), v3);
            return v1;
        }
    }
    v9 = NULL;
    ((struct class_14622e250 *)(v1))->ctor(v9, ((struct s_1404e9720_34 *)(v4)), v3);
    return v1;
}

struct class_14622e250 *class_14622e250::ctor(struct s_14003d350_38 *a2, struct s_1404e9720_34 *a3, void *a4)
{
    v256_t v1, v2;
    uint32_t v3, v6;
    uint8_t v4;
    struct s_14599ade0_32 *v5;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_14622e250_vtbl *)((void *)&g_1462bef30));
    v1 = *(v256_u *)(((char *)(a4)) + 32);
    v2 = *(v256_u *)(((char *)(a4)) + 64);
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a4;
    *(v256_u *)(((char *)((void *)this)) + 192) = v1;
    *(v256_u *)(((char *)((void *)this)) + 224) = v2;
    this->f0x10_32 = 446;
    this->vt = ((struct class_14622e250_vtbl *)((void *)&g_14622e250));
    this->f0x100_32 = 0x1ffff;
    if (a2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = a2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    this->f0x100_32 = v3;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 272)), a3);
    return this;
}
