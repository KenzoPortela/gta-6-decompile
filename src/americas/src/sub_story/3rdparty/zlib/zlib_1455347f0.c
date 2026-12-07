#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347f0.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/physics/physics_140051b80.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"

int32_t sub_1455347f0(uint32_t a1, uint8_t a2)
{
    struct s_1455347f0_32 *v1;
    struct s_1455347f0_33 *v2, *v3;
    bool v4;
    uint32_t v5, v8;
    uint8_t v6;
    uint64_t v7;

    v1 = (struct s_1455347f0_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1455347f0_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1455347f0_33 *)v1->f0x8_64;
    v4 = v2->f0x1c4_8 == 9;
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v4;
    if (v3 != NULL && v1->f0x5f2_8 == 1) {
        v6 = v1->f0x8ae_8;
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | (v4 | v6);
        if (!v4 && v6 != 0) {
            v5 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v3->f0x1c4_8 == 6);
        }
    }
    v7 = v5;
    v8 = (v7 & 0xffffffffffffff00) | ((uint8_t)v5 & a2);
    if ((uint8_t)v5 == 0 || a2 != 0) {
        return v8;
    }
    if (v1->f0x50c_8 == 0) {
        v8 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(sub_140051b80(v1->f0x4c8_32) != 0);
    } else {
        v8 = (v7 & 0xffffffffffffff00) | 1;
    }
    return v8;
}
