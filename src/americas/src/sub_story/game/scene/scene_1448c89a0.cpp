#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1448c89a0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146690288 *sub_1448c89a0(void)
{
    struct class_146690288 *v1;

    v1 = (struct class_146690288 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146690288 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c89d0(uint64_t a1, struct class_146690288 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690288 *)(a2))->ctor(); return;
}

struct class_146690288 *class_146690288::ctor()
{
    this->vt = ((struct class_146690288_vtbl *)((void *)&g_146690288));
    this->f0x8_64 = (uint64_t)&g_146720420;
    this->f0x10_32 = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_146690288 *class_146690288::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146690288_vtbl *)((void *)&g_146690288));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
