#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183c900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639f170 *sub_14183c900(void)
{
    struct class_14639f170 *v1;

    v1 = (struct class_14639f170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14639f170 *)(v1))->ctor();
    }
    return v1;
}

struct class_14639f170 *class_14639f170::ctor()
{
    this->vt = ((struct class_14639f170_vtbl *)((void *)&g_14639f170));
    this->f0x8_64 = 0;
    return this;
}
