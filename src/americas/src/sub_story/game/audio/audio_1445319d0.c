#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1445319d0.h"
#include "americas/src/sub_story/game/system/system_14193a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_1445319d0(struct s_1445319d0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1445319d0_32 *v3;
    uint32_t v4;
    void *v5;

    v1 = a1->f0x564_32;
    for (;;) {
        v2 = v1 - 1;
        if (v1 != 0) goto continue_1445319e9;
        v3 = (struct s_1445319d0_32 *)a1->f0x570_64;
        if (v3 == NULL) {
            v4 = 0xffffffff;
        } else {
            v4 = v3->f0x17_32;
        }
        *(uint32_u *)a2 = v4;
        return;
    continue_1445319e9:
        v5 = *(ptr_u *)(a1->f0x568_64 + (v2 << 3));
        VCALL(v5, 14)(v5);
        if ((uint32_t)sub_144e66270(*(uint32_u *)a2) != 0) break;
        v1 = v2;
    }
    return;
}
