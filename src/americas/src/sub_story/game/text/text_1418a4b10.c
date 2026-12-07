#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a4b10.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"

void sub_1418a4b10(void *a1)
{
    struct s_1418a4b10_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1418a4b10_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1418a4b10_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_1418a4b10_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_1418a4ba0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 40) + 56) + 152), v1->f0x8_32);
    return;
}

void sub_1418a4ba0(void *a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;
    struct s_140b0b460_0 *v3;

    v1 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            sub_140b0b460(v3, 0, a2); return;
        }
    }
    return;
}
