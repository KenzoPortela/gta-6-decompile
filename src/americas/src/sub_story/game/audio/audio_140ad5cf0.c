#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ad5cf0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_140448320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"

struct s_140ad5cf0_0 *sub_140ad5cf0(struct s_140ad5cf0_0 *a1, uint64_t a2, uint16_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v2;
    uint64_t v3;
    uint32_t v4;
    void *v5, *v6;

    v1 = a5;
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_8 = 1;
    a1->f0x29_8 = v1;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        a1->f0x20_64 = sub_140ad5db0();
        a2 = (uint32_t)a2;
        v2 = a1->f0x8_64 == 0;
    } else {
        v2 = 1;
    }
    v3 = sub_144f97130((uint64_t)(uint16_t)a2 << 1);
    if (v2 != 0) {
        a1->f0x8_64 = v3;
    }
    v4 = (uint16_t)a2;
    a1->f0x0_32 = v4;
    a1->f0x4_32 = v4;
    v5 = (void *)sub_144d9c140(4, (uint64_t)a3 << 2);
    v6 = (void *)a1->f0x18_64;
    if (v6 == NULL) {
        a1->f0x18_64 = (uint64_t)v5;
        v6 = v5;
    }
    a1->f0x10_32 = a3;
    sub_14527df40(v6, a1->f0x29_8, a3);
    return a1;
}

uint64_t sub_140ad5db0(void)
{
    uint64_t v1, v3;
    uint32_t v2;
    bool v4;

    v1 = *(uint64_u *)&g_149fe5f08;
    for (;;) {
        v2 = ctz64(v1);
        v3 = atomic_cas64((uint64_t)&g_149fe5f08, v1, (int32_t)rol32(0xfffffffe, (uint8_t)v2 & 0x1f) & v1);
        v4 = v1 == v3;
        if (v1 != v3) {
            v1 = v4 ? v1 : v3;
        } else {
            break;
        }
    }
    return (uint64_t)(v2 << 5) + 0x149fe5d00;
}
