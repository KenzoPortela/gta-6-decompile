#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14067b7d0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/script/script_1400c7110.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/network/network_142f62d90.h"
#include "americas/src/sub_story/game/network/network_142f62e00.h"

int8_t sub_14067b7d0(void)
{
    sub_14067b7e0();
    return 1;
}

void sub_14067b7e0(void)
{
    struct s_14067b800_0 *v1;

    v1 = ((struct class_14639aa60 *)(*(ptr_u *)&g_1492e0468));
    if (v1 != NULL) {
        ((struct class_14639aa60 *)(v1))->sub_14067b800(); return;
    }
    return;
}

void class_14639aa60::sub_14067b800()
{
    void *v1;

    if ((uint8_t)this->sub_1400c7110(1) != 0) {
        this->sub_14080bae0();
        this->sub_142f62d90(); return;
    }
    if ((uint8_t)this->sub_1400c7110(0) != 0) {
        v1 = (void *)sub_142f62e00(this->f0x4c_32, ((void *)(this->f0x50_64)), 0x348d4be2);
        if (v1 != NULL) {
            VCALL(v1, 1)(v1); return;
        }
    }
    return;
}
