#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145380ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

int32_t sub_145380ad0(uint32_t a1, uint32_t a2, struct s_145380ad0_2 *a3)
{
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if (sub_144de7c70(a3->f0x130_32) != 0) {
            return sub_1406dda50(a3);
        }
    }
    return sub_145380b20(a1, a2);
}

int32_t sub_145380b20(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_145380b20_32 *v2;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            return (((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0 ? -(int32_t)(v2->f0x0_64 == 0) | a2 : 0xffffffff;
        }
    }
    return 0xffffffff;
}
