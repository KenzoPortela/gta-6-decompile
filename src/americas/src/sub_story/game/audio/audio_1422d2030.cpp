#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422d2030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14619c660 *sub_1422d2030(void)
{
    struct class_14619c660 *v1;

    v1 = (struct class_14619c660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14619c660 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422d2060(uint64_t a1, struct class_14619c660 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14619c660 *)(a2))->ctor(); return;
}

struct class_14619c660 *class_14619c660::ctor()
{
    this->vt = ((struct class_14619c660_vtbl *)((void *)&g_14619c660));
    this->f0x8_32 = 0x3cf08fea;
    return this;
}
