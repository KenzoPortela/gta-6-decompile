#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1446040c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_14594d020.h"
#include "americas/src/sub_story/game/script/script_14594d050.h"

struct class_146645ba8 *sub_1446040c0(void)
{
    struct class_146645ba8 *v1;

    v1 = (struct class_146645ba8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (v1 != NULL) {
        ((struct class_146645ba8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1446040f0(uint64_t a1, struct class_146645ba8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645ba8 *)(a2))->ctor(); return;
}

struct class_146645ba8 *class_146645ba8::ctor()
{
    ((struct class_146645b98 *)((struct class_146645b98 *)this))->ctor();
    this->vt = ((struct class_146645ba8_vtbl *)((void *)&g_146645ba8));
    this->f0x50_64 = 0;
    sub_14594d020(((struct s_14594d020_0 *)(((char *)((void *)this)) + 96)));
    return this;
}
