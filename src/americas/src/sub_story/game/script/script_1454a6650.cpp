#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454a6650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145401540.h"

uint64_t class_14651e490::vf15()
{
    struct class_14651e490 *self = this;
    uint64_t v1, v4;
    struct s_1454a6650_32 *v2;
    uint32_t v3, v6, v7, v9;
    void *v5, *v8;

    v1 = self->f0x8_64;
    self->f0x878_64 = (uint64_t)&g_14651fa80;
    self->f0x918_64 = (uint64_t)&g_14651faa0;
    self->f0x940_64 = (uint64_t)&g_14655e4b0;
    v2 = (struct s_1454a6650_32 *)self->f0x948_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1, &g_14651faa0);
        }
    }
    self->f0x924_32 = 0;
    v4 = self->f0x928_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    self->f0x920_32 = 0;
    self->f0x928_64 = 0;
    self->f0x878_64 = (uint64_t)&g_146546000;
    self->f0x8e8_64 = (uint64_t)&g_146546020;
    v5 = (void *)self->f0x908_64;
    v6 = self->f0x904_32;
    if (v6 != 0) {
        v7 = v6;
        do {
            if (*(uint64_u *)v5 == 0) goto continue_b7;
            *(uint64_u *)v5 = 0;
            v8 = *(ptr_u *)(((char *)(v5)) + 8);
            if (v8 != NULL) {
                VCALL(v8, 2)(v8);
                v7 = self->f0x904_32;
            }
            v9 = v7 - 1;
            self->f0x904_32 = v9;
            v7 = v9;
        continue_b7:
            v5 = ((char *)(v5)) + 16;
        } while (v7 != 0);
        v5 = (void *)self->f0x908_64;
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    self->f0x900_32 = 0;
    self->f0x908_64 = 0;
    return ((uint64_t)(((struct class_14651fa80 *)((struct class_14651fa80 *)&self->f0x878_64))->ctor(((struct s_14000a690_32 *)(v1 & 0xfffffffffffffff0)))));
}
