#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/script/script_1400c7110.h"
#include "americas/src/sub_story/game/script/script_144f61ce0.h"
#include "americas/src/sub_story/game/script/script_144f61d10.h"

void sub_1400c70c0(void)
{
    struct s_1400c7110_0 *v1;

    v1 = ((struct class_14639aa60 *)(*(ptr_u *)&g_1492e0468));
    if (v1 != NULL) {
        ((struct class_14639aa60 *)(v1))->sub_1400c70e0(); return;
    }
    return;
}

void class_14639aa60::sub_1400c70e0()
{
    uint64_t v1;

    if ((uint8_t)this->sub_1400c7110(0) == 0) {
        return;
    }
    v1 = sub_144f61ce0();
    this->sub_144f61d10((uint8_t)v1); return;
}
