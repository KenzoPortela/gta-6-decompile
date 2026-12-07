#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428ad390.h"
#include "americas/src/sub_story/game/script/script_1428a0300.h"
#include "americas/src/sub_story/game/script/script_1428a1360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145836830.h"

void class_1462fa760::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1462fa760_vtbl *)((void *)&g_1462fa760));
    ((struct class_1462fa700 *)((struct class_1462fa700 *)this))->vf1();
    this->vt = ((struct class_1462fa760_vtbl *)((void *)&g_1462fa700));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
