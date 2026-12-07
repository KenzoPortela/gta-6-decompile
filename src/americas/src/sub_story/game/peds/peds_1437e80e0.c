#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e80e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140070190.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"

int8_t sub_1437e80e0(void *a1, uint32_t a2)
{
    struct s_14300cfb0_0 *v1;
    struct s_14156cc80_0 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)(a1 + 8);
    if (v1 != NULL) {
        v2 = *(ptr_u *)sub_14300cfb0(v1, a2);
        if (v2 != NULL) {
            v3 = sub_14156cc80(v2);
            return (*(uint64_u *)(a1 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 16) >> (v3 & 0x3f)) & 1;
        }
    }
    return 0;
}
