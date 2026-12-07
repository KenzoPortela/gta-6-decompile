#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144617290.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146641890 *sub_144617290(void)
{
    struct class_146641890 *v1;

    v1 = (struct class_146641890 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146641890 *)(v1))->ctor();
    }
    return v1;
}

void sub_1446172c0(uint64_t a1, struct class_146641890 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146641890 *)(a2))->ctor(); return;
}

struct class_146641890 *class_146641890::ctor()
{
    ((struct class_146641260 *)((struct class_146641260 *)this))->ctor();
    this->vt = ((struct class_146641890_vtbl *)((void *)&g_146641890));
    this->f0x10_64 = 0;
    this->f0x18_8 = 0;
    return this;
}
