#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54ad0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_145d15250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ed98a0.h"

void sub_141d54ad0(void)
{
    struct s_141d54ad0_32 *v1;
    uint32_t v2, v7;
    void *v3, *v6;
    uint64_t v4, v5;
    bool v8;
    uint8_t v9;

    v1 = (struct s_141d54ad0_32 *)sub_145ed98a0();
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 2;
    v5 = 0;
    v6 = *(ptr_u *)&g_14ab83ec0;
    do {
        v7 = *(uint32_u *)(v3 + v5);
        v8 = v7 == 0;
        v9 = (v6 == NULL) | v8;
        if (v9 == 0) {
            sub_145d15250(v6 + v7, v8, v9, __noarg);
            v6 = *(ptr_u *)&g_14ab83ec0;
        }
        v5 = v5 + 4;
    } while (v4 != v5);
    return;
}
