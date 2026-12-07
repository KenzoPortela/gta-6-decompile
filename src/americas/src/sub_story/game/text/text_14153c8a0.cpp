#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14153c8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a20b0 *sub_14153c8a0(void)
{
    struct class_1463a20b0 *v1;

    v1 = (struct class_1463a20b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463a20b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463a20b0 *class_1463a20b0::ctor()
{
    this->vt = ((struct class_1463a20b0_vtbl *)((void *)&g_1463a20b0));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
