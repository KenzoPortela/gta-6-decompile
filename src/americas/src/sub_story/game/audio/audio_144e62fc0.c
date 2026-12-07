#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e62fc0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"

int32_t sub_144e62fc0(void *a1, void *a2)
{
    struct s_144e62fc0_32 *v1;
    struct s_144e62fc0_33 *v2;
    uint32_t v3, v5;
    uint64_t v4;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    v3 = v2->f0x2038_32;
    if (__builtin_expect(!!(v1->f0x2038_32 == 2), 0)) {
        if (v3 != 2) {
            return 0xffffffff;
        }
    } else if (v3 == 2) {
        return 1;
    }
    v4 = sub_144e63030(v1->f0x203c_32);
    v5 = (uint32_t)sub_144e63030(v2->f0x203c_32);
    return (uint32_t)((uint32_t)v4 != v5 ? (int32_t)-(int32_t)((uint32_t)v4 > v5) : (int32_t)-(int32_t)((uint64_t)v1 < (uint64_t)v2)) | 1;
}

int32_t sub_144e63030(uint32_t a1)
{
    return *(uint32_u *)&g_14aa31c3c - a1;
}
