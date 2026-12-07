#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a9a80.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146559500 *class_146559500::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct class_146694670 *v2;

    this->vt = ((struct class_146559500_vtbl *)((void *)&g_146559500));
    if (this->f0xd2_16 != 0) {
        v1 = this->f0xc8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0x8_64 = (uint64_t)&g_14671a010;
    v2 = (struct class_146694670 *)this->f0x10_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
