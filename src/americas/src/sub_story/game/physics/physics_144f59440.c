#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f59440.h"
#include "americas/src/sub_story/game/audio/audio_140e0ee80.h"

void *sub_144f59440(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a3 >> 16;
    v2 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(a2 + (v1 << 3) + 4) << 3));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = *(uint64_u *)(*(uint64_u *)v2 + 8);
        if (v3 == (uint64_t)sub_140e0ee80) {
            return v2;
        }
        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(v2, v3, v1)   == 9) {
            return v2;
        }
    }
    return NULL;
}
