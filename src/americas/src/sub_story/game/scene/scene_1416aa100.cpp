#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1416aa100.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639a690 *class_14639a690::deleting_dtor(uint32_t a2)
{
    struct s_1416aa180_0 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_14639a690_vtbl *)((void *)&g_14639a690));
    v1 = (struct s_1416aa180_0 *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_1416aa180(v1);
            v1 = ((struct s_140594db0_1 *)(((char *)((void *)v1)) + 32));
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (struct s_1416aa180_0 *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void sub_1416aa180(struct s_1416aa180_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 0)(v3, 1); return;
    }
    return;
}
