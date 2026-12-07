#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142eb0660.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/system/system_14032aa20.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/scene/scene_142e7fdd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142eb0750_0 *sub_142eb0660(struct s_142eb0660_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v11;
    struct s_140a4a230_0 *v3, *v6, *v8, *v9;
    struct s_142eb0750_0 *v12;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_140a4a230_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_140a4a230_0 *)sub_144d9c140(8, (uint64_t)v4 * 56);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_140a4a230_0 *)a1->f0x8_64;
            v7 = (uint64_t)v5 * 56;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    sub_140a4a1c0(v8, v9);
                }
                v8 = ((struct s_14003d350_38 *)(((char *)((void *)v8)) + 56));
                v9 = ((struct s_14003d350_38 *)(((char *)((void *)v9)) + 56));
                v10 = v10 - 56;
            } while (v10 != 0);
            do {
                sub_140a4a1a0(v6);
                v6 = ((struct s_14003d350_38 *)(((char *)((void *)v6)) + 56));
                v7 = v7 - 56;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v12 = ((struct s_14003d350_38 *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 56));
    if (v3 != NULL) {
        sub_142eb0740(v12);
    }
    return v12;
}

void sub_142eb0740(struct s_142eb0750_0 *a1)
{
    sub_142eb0750(a1); return;
}

void sub_142eb0750(struct s_142eb0750_0 *a1)
{
    a1->f0x30_8 = 3;
    ((struct class_1463937b0 *)((struct class_1463937b0 *)a1))->ctor_2(); return;
}

struct class_1463937b0 *class_1463937b0::ctor_2()
{
    this->vt = ((struct class_1463937b0_vtbl *)((void *)&g_1463936f0));
    sub_140a4a330(((char *)((void *)this)) + 8);
    this->vt = ((struct class_1463937b0_vtbl *)((void *)&g_1463937b0));
    return this;
}
