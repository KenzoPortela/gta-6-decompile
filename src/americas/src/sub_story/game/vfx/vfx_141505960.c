#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141505960.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1415059c0.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"

void sub_141505960(struct s_141505960_0 *a1, struct s_1415059c0_0 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a5;
    v2 = (void *)sub_1415059c0(a2, a3, 0xe44b7716);
    if (v1 - 1 < 2) {
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v1 == 1);
    } else {
        if (v2 == NULL) {
            return;
        }
        v4 = *(ptr_u *)v2;
        v3 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v4, 24))(v2, v4, 0xe44b7716);
    }
    sub_142b1d940(a1->f0x4_32, v3, a4); return;
}
