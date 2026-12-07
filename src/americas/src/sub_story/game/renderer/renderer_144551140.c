#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144551140.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06520.h"

void sub_144551140(uint32_t a1)
{
    struct s_14006d9f0_0 *v1;
    struct s_144551140_32 *v2;

    v1 = (struct s_14006d9f0_0 *)sub_14506c3d0(a1);
    v2 = (struct s_144551140_32 *)sub_145b06520(v1);
    if (v2 == NULL) {
        return;
    }
    sub_14006d9f0(v1, v2->f0x98_64, 0); return;
}
