#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406107f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void class_1463c2af0::vf134(struct s_1406107f0_1 *a2)
{
    struct s_1406107f0_32 *v1;

    v1 = (struct s_1406107f0_32 *)this->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x342fb499)   != 0) {
            ((struct class_1463c1d50 *)((struct class_1463c1d50 *)v1))->vf134(a2); return;
        }
    }
    *(uint128_u *)a2 = 0;
    a2->f0x10_8 = 1;
    return;
}

struct s_140610840_16 *class_1463c1d50::vf134(struct s_1406107f0_1 *a2)
{
    struct s_140610840_33 *v1;
    struct s_140610840_16 *v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_140610840_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    *(uint128_u *)a2 = 0;
    v2 = (struct s_140610840_16 *)v1->f0x28d8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        a2->f0x0_64 = 0x409d70a43ff5c28f;
        a2->f0x8_32 = 0x409d70a4;
        v3 = 0x4141999a;
    } else {
        v4 = movemask32x4(v_eq32x4(*(uint128_u *)(((char *)((void *)v2)) + 2876), u128(0x300000003, 0x300000003)));
        a2->f0x0_32 = *(uint32_u *)((v4 & 1) != 0 ? (uint64_t)v2 + 740 : (uint64_t)v2 + 1348);
        a2->f0x4_32 = *(uint32_u *)((v4 & 2) != 0 ? (uint64_t)v2 + 804 : (uint64_t)v2 + 1684);
        a2->f0x8_32 = *(uint32_u *)((v4 & 4) != 0 ? (uint64_t)v2 + 868 : (uint64_t)v2 + 2020);
        if ((v4 & 8) != 0) {
            v3 = v2->f0x3a4_32;
        } else {
            v3 = v2->f0x934_32;
        }
    }
    a2->f0xc_32 = v3;
    a2->f0x10_8 = 0;
    return v2;
}
