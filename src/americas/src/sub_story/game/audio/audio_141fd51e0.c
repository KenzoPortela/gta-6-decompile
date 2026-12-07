#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd51e0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

int32_t sub_141fd51e0(struct s_141fd51e0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_141fd51e0_33 *v3;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = (struct s_141fd51e0_33 *)sub_144d9fa40(*(uint32_u *)(*(uint64_u *)((void *)a1 + (v2 << 3) + 56) + 156));
        if (v3 == NULL) goto continue_b4;
        v4 = v3->f0x424_32;
        if (v4 == 0) goto continue_b4;
        v5 = v3->f0x420_32;
        if (v5 == 0) goto continue_b4;
        v6 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if (v3->f0x41c_32 != v4) {
            return v6;
        }
        if (v5 != v3->f0x428_32) {
            return v6;
        }
    continue_b4:
        v2 = v2 + 1;
    } while (v1 != v2);
    return 0;
}
