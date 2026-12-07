#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457a4360.h"
#include "americas/src/sub_story/game/script/script_1416a4c20.h"
#include "americas/src/sub_story/game/script/script_1416a5140.h"
#include "americas/src/sub_story/game/camera/camera_143211870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146510a80 *class_146510a80::deleting_dtor(uint64_t a2)
{
    struct class_1465109c0 *v1;

    this->vt = ((struct class_146510a80_vtbl *)((void *)&g_146510a80));
    v1 = (struct class_1465109c0 *)this->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
