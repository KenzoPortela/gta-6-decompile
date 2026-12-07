#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43f00.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146333820 *sub_142b43f00(void)
{
    struct class_146333820 *v1;

    v1 = (struct class_146333820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(200, 8);
    if (v1 != NULL) {
        ((struct class_146333820 *)(v1))->ctor();
    }
    return v1;
}

void sub_142b43f30(uint64_t a1, struct class_146333820 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146333820 *)(a2))->ctor(); return;
}

struct class_146333820 *class_146333820::ctor()
{
    ((struct class_1463337e0 *)((struct class_1463337e0 *)this))->ctor();
    this->vt = ((struct class_146333820_vtbl *)((void *)&g_146333820));
    this->f0xb0_32 = 0;
    this->f0xb4_8 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    return this;
}

struct class_146333820 *class_146333820::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146333820_vtbl *)((void *)&g_146333820));
    if (this->f0xc2_16 != 0) {
        v1 = this->f0xb8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1463337e0 *)((struct class_1463337e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}
