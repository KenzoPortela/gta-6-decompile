#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1412663c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/peds/peds_14121cb60.h"
#include "americas/src/sub_story/game/vfx/vfx_1412664b0.h"
#include "americas/src/sub_story/game/animation/animation_141266510.h"

int8_t sub_1412663c0(struct s_1412663c0_0 *a1)
{
    uint64_t rax;
    struct s_1412663c0_32 *v1, *v2;
    uint8_t v3;

    if ((a1->f0x38_8 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_141266420)(a1, (void *)a1 + 32,   &rax);
    }
    v1 = (struct s_1412663c0_32 *)a1->f0x8_64;
    if (v1 != NULL && (v1->f0x18_8 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_141266420)(a1, v1,   &rax);
    }
    if ((a1->f0x38_8 & 1) == 0) {
        v2 = (struct s_1412663c0_32 *)a1->f0x8_64;
        if (v2 != NULL) {
            v3 = v2->f0x18_8 & 1;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 1;
    }
    return v3;
}

void sub_141266420(struct s_141266420_0 *a1, struct s_141266420_1 *a2)
{
    uint64_t v1;
    struct s_141266420_32 *v2;
    uint128_t local_38;

    if (a2 == NULL) {
        return;
    }
    if ((a2->f0x18_8 & 1) == 0) {
        return;
    }
    local_38 = 0;
    sub_1412664b0(a2->f0x8_64, a2->f0x10_64, &local_38);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) != 0) {
        return;
    }
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        if (sub_141266510(v1) != 0) {
            return;
        }
    }
    v2 = (struct s_141266420_32 *)a2->f0x10_64;
    if (v2 == NULL || v2->f0x38_64 == 0) {
        sub_14121cb60((void *)a1 + 32);
        a1->f0x60_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}
