#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144cad860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1467202b8 *sub_144cad860(void)
{
    struct class_1467202b8 *v1;

    v1 = (struct class_1467202b8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1467202b8 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cad890(uint64_t a1, struct class_1467202b8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1467202b8 *)(a2))->ctor(); return;
}

struct class_1467202b8 *class_1467202b8::ctor()
{
    this->vt = ((struct class_1467202b8_vtbl *)((void *)&g_1467202b8));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    this->f0x10_32 = 0;
    return this;
}
