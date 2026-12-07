#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458de780.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/physics/physics_144892330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466857a0 *class_1466857a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void class_1466857a0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v7;
    struct s_1458de7b0_32 *v4;
    void *v5, *v6, *v8;

    this->vt = ((struct class_1466857a0_vtbl *)((void *)&g_1466857a0));
    v1 = this->f0x414_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_140108a20_32 *)(*(ptr_u *)(this->f0x418_64 + (v2 << 3))));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, (v4->f0x10_8 & 2) == 0);
                v3 = this->f0x414_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x414_32 = 0;
    v5 = ((char *)((void *)this)) + 1056;
    v6 = (void *)this->f0x418_64;
    if (__builtin_expect(!!(v5 != v6 && v6 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x418_64 = (uint64_t)v5;
    this->f0x410_32 = 2;
    this->f0x454_32 = 0;
    v7 = this->f0x458_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
        v8 = (void *)this->f0x418_64;
        this->f0x450_32 = 0;
        this->f0x458_64 = 0;
        this->f0x414_32 = 0;
        if (((v8 == NULL) | (v5 == v8)) == 0) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    } else {
        this->f0x450_32 = 0;
        this->f0x414_32 = 0;
    }
    this->f0x410_32 = 2;
    this->f0x418_64 = 0;
    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->dtor(); return;
}
