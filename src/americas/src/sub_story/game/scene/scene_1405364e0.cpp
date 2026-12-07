#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405364e0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_1402a4e60.h"
#include "americas/src/sub_story/game/system/system_140f30ae0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"
#include "americas/src/sub_story/game/physics/physics_144e774a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e774f0.h"

void sub_1405364e0(struct class_1465a20b8 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1465a20b8 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1465a20b8 *class_1465a20b8::ctor(void *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1465a20b8_vtbl *)((void *)&g_1465a20b8));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    sub_1402a4e60(((char *)((void *)this)) + 40);
    sub_144e65220(((char *)((void *)this)) + 48);
    sub_144e65220(((char *)((void *)this)) + 56);
    sub_140f30b10(((char *)((void *)this)) + 64);
    sub_144e65220(((char *)((void *)this)) + 72);
    sub_144e774f0(((char *)((void *)this)) + 80);
    sub_1440a4fe0(((char *)((void *)this)) + 88);
    v1 = this->f0x6c_16;
    v2 = this->f0x28_64;
    if (((v2 == 0) | (v1 == 0)) != 0) {
        return this;
    }
    v3 = 0;
    v4 = v1;
    v5 = 1;
    for (;;) {
        if (v2 != 0) {
            sub_144e774a0(((void *)(v2 + v3)), ((void *)(*(uint64_u *)a2)));
            v4 = this->f0x6c_16;
        }
        if (v5 >= v4) break;
        v2 = this->f0x28_64;
        v3 = v3 + 80;
        v5 = v5 + 1;
    }
    return this;
}
