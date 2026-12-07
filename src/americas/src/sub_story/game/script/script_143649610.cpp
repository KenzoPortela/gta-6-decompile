#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647d390 *sub_143649610(void)
{
    struct class_14647d390 *v1;

    v1 = (struct class_14647d390 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14647d390 *)(v1))->ctor();
    }
    return v1;
}

void sub_143649640(uint64_t a1, struct class_14647d390 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647d390 *)(a2))->ctor(); return;
}

struct class_14647d390 *class_14647d390::ctor()
{
    this->vt = ((struct class_14647d390_vtbl *)((void *)&g_14647d390));
    this->f0x8_64 = 0x100000000;
    this->f0x10_32 = 0x8451f94f;
    return this;
}
