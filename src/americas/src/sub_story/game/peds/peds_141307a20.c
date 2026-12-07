#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141307a20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

void sub_141307a20(void *a1)
{
    sub_141307a30(a1); return;
}

void sub_141307a30(void *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140b0b460_0 *v3;

    v1 = sub_144db7870(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (__builtin_expect(!!(v2 != 255), 0)) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            if ((uint8_t)sub_144ffb390(v3, 0, 0x7dac06da) != 0) {
                sub_140b0b460(v3, 0, 0x7dac06da); return;
            }
        }
    }
    return;
}
