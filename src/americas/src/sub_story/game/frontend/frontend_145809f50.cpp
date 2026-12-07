#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145809f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fd110 *sub_145809f50(void)
{
    struct class_1465fd110 *v1;

    v1 = (struct class_1465fd110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465fd110 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fd110 *class_1465fd110::ctor()
{
    this->vt = ((struct class_1465fd110_vtbl *)((void *)&g_1465fd110));
    this->f0x8_32 = 1;
    return this;
}
