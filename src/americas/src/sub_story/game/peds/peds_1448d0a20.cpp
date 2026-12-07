#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448d0a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668e190 *sub_1448d0a20(void)
{
    struct class_14668e190 *v1;

    v1 = (struct class_14668e190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14668e190 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d0a50(uint64_t a1, struct class_14668e190 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668e190 *)(a2))->ctor(); return;
}

struct class_14668e190 *class_14668e190::ctor()
{
    this->vt = ((struct class_14668e190_vtbl *)((void *)&g_14668e190));
    this->f0x8_16 = 0;
    this->f0xa_8 = 0;
    this->f0xc_32 = 0xbf800000;
    return this;
}
