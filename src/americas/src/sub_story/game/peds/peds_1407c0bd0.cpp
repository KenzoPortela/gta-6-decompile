#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c0bd0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/script/script_1400c7110.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2df0.h"

void sub_1407c0bd0(void)
{
    struct s_1400c7110_0 *v1;

    v1 = ((struct class_14639aa60 *)(*(ptr_u *)&g_1492e0468));
    if (v1 != NULL) {
        ((struct class_14639aa60 *)(v1))->sub_1407c0bf0(); return;
    }
    return;
}

void class_14639aa60::sub_1407c0bf0()
{
    uint64_t v1;

    v1 = this->sub_1400c7110(1);
    this->sub_1453d2df0((uint8_t)v1); return;
}
