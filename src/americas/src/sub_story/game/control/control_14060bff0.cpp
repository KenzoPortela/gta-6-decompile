#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14060bff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"

int32_t class_14626b050::vf88(uint64_t a2, void *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14060bff0_32 *v3;

    v1 = this->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        *(uint32_u *)a3 = 333;
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        *(uint32_u *)a3 = 333;
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
        if (*(uint8_t *)&g_1492c740a != 1) {
            return sub_14060c080(this, a2, a3);
        }
        *(uint32_u *)a3 = 340;
        return 0;
    }
    *(uint32_u *)a3 = 333;
    return 0;
}

int32_t sub_14060c080(struct class_14626b050 *a1, uint64_t a2, void *a3)
{
    uint64_t rdi;
    uint32_t v1, v3;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_1492c7409 != 0), 0)) {
        v1 = 340;
    } else {
        v2 = a1->vt->vf24(a1);
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return v3;
        }
        if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf135)(a1, a2)   != 0) {
            return v3;
        }
        v1 = 344;
    }
    *(uint32_u *)a3 = v1;
    return 0;
}
