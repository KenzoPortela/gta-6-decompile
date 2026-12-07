#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/frontend/frontend_1407ecc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140976e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1409770c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_140ce7bf0(void *a1)
{
    struct s_140ce7bf0_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    struct s_140ce7bf0_33 *v3;
    uint64_t local_10;
    uint64_t local_8;

    v1 = ((struct s_140ce7bf0_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_140ce7bf0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (v2 <= (uint64_t)v3) {
        if (v2 + 0x1fffff >= (uint64_t)v3) {
            v4 = *(uint64_u *)&g_14abce1e8;
            v5 = (uint64_t)&local_8 - v4;
            if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
                v1 = ((struct s_140ce7bf0_32 *)(*(ptr_u *)a1));
                v2 = *(uint64_u *)&g_14abce178;
                v3 = (struct s_140ce7bf0_33 *)local_8;
            }
        }
    }
    v6 = v1->f0x8_64;
    local_10 = v6;
    if (v2 <= v6) {
        if (v2 + 0x1fffff >= v6) {
            v7 = *(uint64_u *)&g_14abce1e8;
            v8 = (uint64_t)&local_10 - v7;
            if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                v6 = local_10;
            }
        }
    }
    sub_140ce7cc0(v3->f0x10_32, v6);
    return;
}

void sub_140ce7cc0(uint32_t a1, uint64_t a2)
{
    struct s_140ce7cc0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_140ce7d40_0 *v5;
    uint8_t local_10[8];

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_140ce7d40_0 *)sub_144f12500(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                sub_140976e40(((struct class_1465460e0 *)(sub_140ce7d40(v5))), local_10, a2);
            }
        }
    }
    return;
}

struct class_14651fd30 *sub_140ce7d40(struct s_140ce7d40_0 *a1)
{
    struct class_14651fd30 *v1, *v3;
    uint16_t v2, v4;

    if (a1->f0x9a0_64 == 0) {
        v1 = (struct class_14651fd30 *)sub_144f97130(72);
        ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v1))->ctor();
        v1->vt = ((struct class_14651fd30_vtbl *)((void *)&g_14651fd30));
        v1->f0x40_8 = 0;
        v2 = atomic_add16((uint64_t)&v1->f0x38_16, 1);
        v3 = (struct class_14651fd30 *)atomic_cas64((uint64_t)&a1->f0x9a0_64, 0, (uint64_t)v1);
        if (-(uint64_t)v3 != 0) {
            v4 = atomic_add16((uint64_t)&v1->f0x38_16, 0xffff);
            if (v4 == 1) {
                ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v1))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
            }
        }
    }
    return (struct class_14651fd30 *)a1->f0x9a0_64;
}
