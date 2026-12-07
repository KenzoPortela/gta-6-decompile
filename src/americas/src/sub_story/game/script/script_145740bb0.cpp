#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145740bb0.h"
#include "americas/src/sub_story/game/audio/audio_1411c0c20.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"

void class_1465bf1b0::vf9()
{
    sub_145740be0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_145740be0(struct class_1465bf1b0 *a1)
{
    struct s_145740be0_32 *v1;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_145740be0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 32);
    if (v2 == 0) {
        v2 = a1->f0x90_64;
    }
    if (v2 != 0) {
        sub_1411c1100(a1);
        v1 = (struct s_145740be0_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 73, ((char *)((void *)a1)) + 96); return;
}
