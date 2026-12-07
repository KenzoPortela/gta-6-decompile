#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416a74b0.h"
#include "americas/src/sub_story/game/script/script_1416a7590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639a620 *class_14639a620::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_14639a620::dtor()
{
    void *v1;
    struct s_1416a74e0_32 *v2;
    uint64_t v3, v4, v5;

    this->vt = ((struct class_14639a620_vtbl *)((void *)&g_14639a620));
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (struct s_1416a74e0_32 *)this->f0x88_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_1416a7590(((struct s_1416a7590_0 *)(((char *)((void *)this)) + 80))); return;
    }
    v2->f0x34_32 = 0;
    v3 = v2->f0x38_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    v2->f0x30_32 = 0;
    v2->f0x38_64 = 0;
    v2->f0x24_32 = 0;
    v4 = v2->f0x28_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    v2->f0x20_32 = 0;
    v2->f0x28_64 = 0;
    v2->f0x14_32 = 0;
    v5 = v2->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
    sub_1416a7590(((struct s_1416a7590_0 *)(((char *)((void *)this)) + 80))); return;
}
