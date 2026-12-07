#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143730c00.h"
#include "americas/src/sub_story/game/scene/scene_141e49b40.h"
#include "americas/src/sub_story/game/scene/scene_14372ef40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ef190 *sub_143730c00(void)
{
    struct class_1464ef190 *v1;

    v1 = (struct class_1464ef190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)v1))->ctor();
        v1->vt = ((struct class_1464ef190_vtbl *)((void *)&g_1464ef190));
        v1->f0x18_64 = 0;
    }
    return v1;
}

void sub_143730c40(uint64_t a1, struct class_1464ef190 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecba0 *)((struct class_1464ecba0 *)a2))->ctor();
        a2->vt = ((struct class_1464ef190_vtbl *)((void *)&g_1464ef190));
        a2->f0x18_64 = 0;
    }
    return;
}

struct class_1464ef190 *class_1464ef190::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1464ef190_vtbl *)((void *)&g_1464ef190));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1464ecba0 *)((struct class_1464ecba0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
