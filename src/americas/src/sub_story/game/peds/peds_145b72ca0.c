#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b72ca0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/system/system_144488b30.h"

void sub_145b72ca0(void *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    v256_t v6;
    uint64_t local_40;
    uint8_t local_38[48];

    v1 = *(ptr_u *)a1;
    v3 = *(uint64_u *)v1;
    v2 = *(uint64_u *)&g_14abce178;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    v6 = *(v256_u *)(v1 + 8);
    *(v256_u *)&local_38[16] = *(v256_u *)(v1 + 24);
    *(v256_u *)local_38 = v6;
    sub_145b72d30(local_38);
    return;
}

void sub_145b72d30(struct s_145b72d30_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x0_16 != 0), 0)) {
        a1->f0x0_16 = 0;
        sub_144488b30(a1->f0x2_16, a1->f0x4_16); return;
    }
    return;
}
