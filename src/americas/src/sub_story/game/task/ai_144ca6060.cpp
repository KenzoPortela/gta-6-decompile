#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ca6060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671cf68 *sub_144ca6060(void)
{
    struct class_14671cf68 *v1;

    v1 = (struct class_14671cf68 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14671cf68 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca6090(uint64_t a1, struct class_14671cf68 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cf68 *)(a2))->ctor(); return;
}

struct class_14671cf68 *class_14671cf68::ctor()
{
    this->vt = ((struct class_14671cf68_vtbl *)((void *)&g_14671cf68));
    this->f0x8_64 = 0x300007530;
    this->f0x10_32 = 0;
    return this;
}
