#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b7b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"

int8_t sub_1455b7b10(struct s_1455b7b10_0 *a1)
{
    uint32_t v1, v3;
    struct s_1455b7b10_32 *v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return a1->f0x18_32 == 0;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (v2->f0x0_64 != 0) {
                return 0;
            }
        }
    }
    return a1->f0x18_32 == 0;
}
