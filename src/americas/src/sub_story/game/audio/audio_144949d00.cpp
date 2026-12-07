#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144949d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a1fd0 *sub_144949d00(void)
{
    struct class_1466a1fd0 *v1;

    v1 = (struct class_1466a1fd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466a1fd0_vtbl *)((void *)&g_1466a1fd0));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
    }
    return v1;
}

void sub_144949d40(uint64_t a1, struct class_1466a1fd0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466a1fd0_vtbl *)((void *)&g_1466a1fd0));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
    }
    return;
}

struct class_1466a1fd0 *class_1466a1fd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466a1fd0_vtbl *)((void *)&g_1466a1fd0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
