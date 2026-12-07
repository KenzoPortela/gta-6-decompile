#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d26e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141857160.h"

uint64_t sub_144d26e10(uint64_t a1, struct s_144d26e10_1 *a2, struct s_144d26e10_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d26e10_32 *v1;
    void *v2, *v4, *v5;
    struct s_144d26e10_33 *v3;
    uint32_t v6;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d26e10_32 *)a6;
    v2 = (void *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v3 = (struct s_144d26e10_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = (void *)v3 + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = v5 + 128;
        v4 = v5 + 152;
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    local_10 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        v4 = (void *)sub_141857160(v2, &local_10);
        a2 = (struct s_144d26e10_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return sub_140d0a190(v3, a2);
    }
    return (uint64_t)v4;
}
