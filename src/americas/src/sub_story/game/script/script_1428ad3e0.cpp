#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428ad3e0.h"
#include "americas/src/sub_story/game/renderer/PlayerCrossSlot.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/script_1428a0300.h"
#include "americas/src/sub_story/game/audio/audio_1458366d0.h"

uint64_t class_1462fa930::dtor()
{
    struct class_1462fa730 *v1;
    struct class_1462fb390 *v2;
    struct class_1462fb3d0 *v3;

    this->vt = ((struct class_1462fa930_vtbl *)((void *)&g_1462fa930));
    sub_1458366d0(this);
    v1 = (struct class_1462fa730 *)this->f0x10_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    this->f0x10_64 = 0;
    v2 = (struct class_1462fb390 *)this->f0x58_64;
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    this->f0x58_64 = 0;
    v3 = (struct class_1462fb3d0 *)this->f0x60_64;
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1);
    }
    this->f0x60_64 = 0;
    sub_142899e80(((struct s_141af2a80_0 *)(((char *)((void *)this)) + 48)));
    return ((struct class_1462fa870 *)((struct class_1462fa870 *)this))->ctor();
}
