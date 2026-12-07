#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf0b10.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/network/network_141decc30.h"
#include "americas/src/sub_story/game/network/network_141deccb0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145bf0b10(void)
{
    struct class_146186300 *v1;

    v1 = (struct class_146186300 *)sub_144f97130(1592);
    ((struct class_146186300 *)(v1))->ctor();
    *(ptr_u *)&g_149844898 = v1;
    sub_141decc30(v1); return;
}
