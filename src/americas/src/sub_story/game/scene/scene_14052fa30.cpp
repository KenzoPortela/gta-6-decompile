#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140447870.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f31d0.h"

int8_t class_1461ac2c0::vf5(struct s_140014c20_0 *a2)
{
    return sub_14052fa60(((struct class_1461ac310 *)(this->f0x8_64)), a2->f0x8_32);
}

struct class_1461ad280 *class_1461ad280::ctor(uint32_t a2)
{
    ((struct class_1461ad040 *)((struct class_1461ad040 *)this))->ctor(a2);
    this->vt = ((struct class_1461ad280_vtbl *)((void *)&g_1461ad280));
    return this;
}

int8_t sub_14052fa60(struct class_1461ac310 *a1, uint32_t a2)
{
    struct s_140447880_1 *v1;

    v1 = (struct s_140447880_1 *)sub_144eba870(a1->f0x58_32, ((void *)(a1->f0x60_64)), a2);
    if (v1 != NULL) {
        sub_140447870(a1, v1);
    }
    return v1 != NULL;
}
