#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a785b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/script/script_14186a7b0.h"
#include "americas/src/sub_story/game/network/network_141a78620.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"

void sub_141a785b0(uint32_t a1, struct s_14186a7b0_0 *a2)
{
    struct s_141a785b0_32 *v1;
    struct s_14041e590_0 *v2;

    v1 = (struct s_141a785b0_32 *)sub_14525f330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14041e590_0 *)v1->f0x530_64;
    if (v2 != NULL) {
        sub_141a78aa0(a2, sub_14041e590(v2, v1));
    }
    if (v1->f0x538_64 != 0) {
        sub_141a78620(v1, a2);
    }
    sub_14186a7b0(a2); return;
}
