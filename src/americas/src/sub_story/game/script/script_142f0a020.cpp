#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f0a020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a1640 *sub_142f0a020(void)
{
    struct class_1463a1640 *v1;

    v1 = (struct class_1463a1640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463a1640 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f0a050(uint64_t a1, struct class_1463a1640 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463a1640 *)(a2))->ctor(); return;
}

struct class_1463a1640 *class_1463a1640::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1463a1640_vtbl *)((void *)&g_1463a1640));
    this->f0x10_8 = 0;
    return this;
}
