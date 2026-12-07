#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c1d5b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_140a0f600.h"
#include "americas/src/sub_story/game/scene/scene_140a82490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145237d80.h"
#include "americas/src/sub_story/game/task/ai_1452f8660.h"
#include "americas/src/sub_story/game/streaming/streaming_14544c9f0.h"

void class_14646f650::dtor()
{
    struct class_14646f650 *self = this;
    uint32_t v1;
    void *v2, *v7, *v8, *v10;
    uint64_t v3, v4, v6, v9;
    struct s_140c1d5b0_32 *v5;

    self->vt = ((struct class_14646f650_vtbl *)((void *)&g_14646f650));
    sub_1452f8660(self);
    v1 = self->f0x854_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x858_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_140096f50_136 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                sub_140a0f600(((struct s_140a0f600_0 *)(v5)));
                sub_14544c9f0(((void *)(v5->f0xb8_64)), ((uint64_t)(v5)), 192);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    self->f0x854_32 = 0;
    self->f0xb14_16 = 2048;
    v6 = self->f0xb20_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    self->f0x854_32 = 0;
    *(uint128_t *)&self->f0xb20_64 = 0;
    v7 = (void *)self->f0x858_64;
    if ((uint64_t)self + 2144 != (uint64_t)v7 && v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    self->f0x850_32 = 48;
    self->f0x858_64 = 0;
    self->vt = ((struct class_14646f650_vtbl *)((void *)&g_14646f330));
    self->f0x384_32 = 0;
    v8 = (void *)self->f0x388_64;
    if ((uint64_t)self + 912 != (uint64_t)v8 && v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    self->f0x380_32 = 48;
    self->f0x388_64 = 0;
    self->vt = ((struct class_14646f650_vtbl *)((void *)&g_14646d210));
    v9 = self->f0x328_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint128_u *)&self->f0x328_64 = 0;
    v10 = (void *)self->f0x320_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)self))->dtor(); return;
}
