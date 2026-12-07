#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d1ca0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668dba8 *sub_1448d1ca0(void)
{
    struct class_14668dba8 *v1;

    v1 = (struct class_14668dba8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14668dba8 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d1cd0(uint64_t a1, struct class_14668dba8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668dba8 *)(a2))->ctor(); return;
}

struct class_14668dba8 *class_14668dba8::ctor()
{
    this->vt = ((struct class_14668dba8_vtbl *)((void *)&g_14668dba8));
    this->f0x8_32 = 0;
    this->f0x10_64 = (uint64_t)&g_146720420;
    this->f0x18_32 = 0;
    this->f0x20_8 = 0;
    return this;
}

struct class_14668dba8 *class_14668dba8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668dba8_vtbl *)((void *)&g_14668dba8));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
