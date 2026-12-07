#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448e8870.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"

void sub_1448e8870(struct s_144793950_0 *a1, struct s_1448e8870_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1448e8870_32 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_1448e8870_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        local_c = 0;
        if ((uint8_t)sub_144793940(a1, a3, v2, &local_c) != 0) {
            v1->f0xc4_32 = local_c;
        }
    }
    return;
}
