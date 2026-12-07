#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4700 *sub_1418ff460(void)
{
    struct class_1463b4700 *v1;

    v1 = (struct class_1463b4700 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_1463b4700 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463b4700 *class_1463b4700::ctor()
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146169d20;
    v2 = *(v256_t *)&g_146169d40;
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463b4700_vtbl *)((void *)&g_1463b4700));
    *(v256_u *)(((char *)((void *)this)) + 16) = v1;
    *(v256_u *)(((char *)((void *)this)) + 48) = v2;
    this->f0x50_32 = 0;
    return this;
}
