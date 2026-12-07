#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/camera/camera_143b66d10.h"
#include "americas/src/sub_story/game/system/system_144decba0.h"

int32_t sub_140ddc6b0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    if (a2 == 0) {
        return sub_140ddc6f0(*(uint64_u *)(*(uint64_u *)&g_14ab5d000 + 0x2938), (uint16_t)a1, a3);
    }
    if (__builtin_expect(!!(a2 != 1), 0)) {
        return a1;
    }
    return sub_140ddc700(*(uint64_u *)(*(uint64_u *)&g_14ab5d000 + 0x2938), (uint16_t)a1, 1, a3);
}

int16_t sub_140ddc6f0(void *a1, uint16_t a2, uint8_t a3)
{
    return sub_140ddc700(a1, a2, 0, a3);
}

int16_t sub_140ddc700(void *a1, uint16_t a2, uint32_t a3, uint8_t a4)
{
    void *v1;
    uint32_t v2, v3;

    v1 = a1 + ((uint64_t)a2 << 2);
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!((uint8_t)((v2 >> (a3 & 0x1f)) & 1) == a4), 1)) {
        return a2;
    }
    v3 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
    *(uint32_u *)v1 = (-(uint32_t)a4 & v3) | (~v3 & v2);
    sub_140ddc770();
    if (a4 != 0) {
        sub_140ddc7e0(a2);
    }
    return sub_140ddc7a0(a2);
}

void sub_140ddc770(void)
{
    *(uint32_u *)&g_14875e54c = 0;
    *(uint32_u *)&g_14875e54c = 0;
    *(uint32_u *)&g_14875e550 = *(uint32_u *)&g_14abbef40;
    (void)(atomic_xchg8((uint64_t)&g_14928e5f0, 1));
    return;
}

int8_t sub_140ddc7a0(uint16_t a1)
{
    uint64_t v1;

    v1 = sub_144decba0(*(uint64_u *)(*(uint64_u *)&g_14ab5d000 + 0x2938), a1);
    *(uint8_t *)((uint8_t)v1 != 0 ? (uint64_t)&g_1498d79ba : (uint64_t)&g_1498d79bb) = 1;
    return v1;
}

void sub_140ddc7e0(uint64_t a1)
{
    uint32_t v1;
    void *v2, *v3;
    struct s_143b66d10_0 *v4;

    v1 = *(uint32_u *)&g_149283524;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_149283528;
    v3 = v2 + ((uint64_t)v1 << 3);
    for (;;) {
        v3 = v3 - 8;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_143b66d10(v4, (uint16_t)a1);
            v2 = *(ptr_u *)&g_149283528;
        }
        if (v3 == v2) break;
        a1 = (uint32_t)a1;
    }
    return;
}
