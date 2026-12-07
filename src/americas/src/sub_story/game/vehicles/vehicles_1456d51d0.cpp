#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d51d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/audio/audio_1443a23f0.h"
#include "americas/src/sub_story/game/audio/audio_14583aff0.h"
#include "americas/src/sub_story/game/audio/audio_145a36760.h"

void sub_1456d51d0(struct s_1456d5280_1 *a1, float a2, struct class_1465f0b70 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        ((struct class_1465f0b70 *)(a3))->ctor_2(); return;
    }
    if (!(a2 > 0.0f)) {
        ((struct class_1465f0b70 *)(a3))->ctor(a1); return;
    }
    ((struct class_1465f0b70 *)(a3))->ctor_2();
    v1 = f32_to_i32_trunc(f32_fma(a2, 10.0f, 0.5f));
    if (v1 <= 9) {
        v2 = (void *)sub_14073b020(a1);
        v3 = v1;
        do {
            sub_1443a23f0(a3, (uint32_t)v3, *(uint8_t *)v2);
            v3 = v3 + 1;
            v2 = ((char *)(v2)) + 1;
        } while ((uint32_t)v3 != 10);
    }
    return;
}

struct class_1465f0b70 *class_1465f0b70::ctor(struct s_14063af60_36 *a2)
{
    ((struct class_1465f0a70 *)((struct class_1465f0a70 *)this))->ctor_3(a2->f0x8_32);
    this->vt = ((struct class_1465f0b70_vtbl *)((void *)&g_1465f0b70));
    this->f0x10_64 = a2->f0x10_64;
    this->f0x18_16 = a2->f0x18_16;
    return this;
}
