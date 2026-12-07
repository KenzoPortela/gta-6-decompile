#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559f990.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_14007a940.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"

struct class_14667b850 *class_14667b850::ctor_2(void *a2)
{
    ((struct class_14667af70 *)((struct class_14667af70 *)this))->ctor();
    this->vt = ((struct class_14667b850_vtbl *)((void *)&g_14667b850));
    this->f0x81_8 = 0;
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 136);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 120);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 176);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 184);
    if (this->f0xc0_64 != 0) {
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 192);
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 200);
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((void *)(this->f0xc8_64)));
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((void *)(this->f0xc8_64 + 8)));
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((void *)(this->f0xc8_64 + 16)));
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((void *)(this->f0xc8_64 + 24)));
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((void *)(this->f0xc8_64 + 32)));
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((void *)(this->f0xc8_64 + 40)));
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((void *)(this->f0xc8_64 + 48)));
        sub_144da62a0(((void *)(*(uint64_u *)a2)), ((void *)(this->f0xc8_64 + 56)));
    }
    return this;
}
