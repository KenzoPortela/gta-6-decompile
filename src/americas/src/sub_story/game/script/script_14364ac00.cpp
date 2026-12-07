#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14364ac00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14579bcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46db0.h"

struct class_14647d150 *sub_14364ac00(void)
{
    struct class_14647d150 *v1;

    v1 = (struct class_14647d150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14647d130 *)((struct class_14647d130 *)v1))->ctor();
        v1->vt = ((struct class_14647d150_vtbl *)((void *)&g_14647d150));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_14364ac50(uint64_t a1, struct class_14647d150 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647d130 *)((struct class_14647d130 *)a2))->ctor();
        a2->vt = ((struct class_14647d150_vtbl *)((void *)&g_14647d150));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

struct class_14647d150 *class_14647d150::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_14647d150__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b692d0));
}

void class_14647d150::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14647d150_vtbl *)((void *)&g_14647d150));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x18_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (this->f0x1a_16 != 0) {
        v5 = this->f0x10_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_14647d130 *)((struct class_14647d130 *)this))->dtor(); return;
}
