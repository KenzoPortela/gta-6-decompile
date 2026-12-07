#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448bbce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146692938 *sub_1448bbce0(void)
{
    struct class_146692938 *v1;

    v1 = (struct class_146692938 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146692938 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448bbd10(uint64_t a1, struct class_146692938 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692938 *)(a2))->ctor(); return;
}

struct class_146692938 *class_146692938::ctor()
{
    this->vt = ((struct class_146692938_vtbl *)((void *)&g_146692938));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}
