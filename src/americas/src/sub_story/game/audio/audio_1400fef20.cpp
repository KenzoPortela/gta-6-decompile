#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_144d9fbb0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"

struct class_1465a3000 *class_1465a3000::ctor(void *a2)
{
    int32_t v1;
    uint64_t v2, v4;
    struct class_1465a3018 *v3;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1465a3000_vtbl *)((void *)&g_14669ee78));
    sub_144e65220(((char *)((void *)this)) + 16);
    this->vt = ((struct class_1465a3000_vtbl *)((void *)&g_1465a3000));
    v1 = this->f0x1c_32;
    if (v1 >= 0) {
        v2 = this->f0x20_64;
        v3 = (struct class_1465a3018 *)(v2 != 1 ? v2 + (uint64_t)this + 32 : 0);
        if (v1 != 0) {
            v4 = ((int64_t)v1 << 4) + ((int64_t)v1 << 6);
            do {
                sub_144d9fbb0(v3, a2);
                v3 = ((struct class_1465a3018 *)(((char *)((void *)v3)) + 80));
                v4 = v4 - 80;
            } while (v4 != 0);
        }
    }
    return this;
}
