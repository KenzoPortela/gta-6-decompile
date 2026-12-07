#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1850.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4790.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"

uint64_t sub_1445d1850(struct s_1445d1850_0 *a1)
{
    uint64_t v1;
    struct s_1445d1850_32 *v2;
    struct s_1445d1850_33 *v3;

    v1 = sub_141af5030(a1->f0xd8_64, *(uint64_u *)(a1->f0xe0_64 + 208));
    v2 = (struct s_1445d1850_32 *)a1->f0xe0_64;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_1445d1850_33 *)v2->f0xd0_64;
    } else {
        v3 = (struct s_1445d1850_33 *)v2->f0xd0_64;
        if (__builtin_expect(!!((uint8_t)sub_1445b61f0(a1->f0xd8_64, v3) == 0), 1)) {
            return 0xffffffffffffffff;
        }
    }
    if (v3 == NULL) {
        return 0xffffffffffffffff;
    }
    return v3->f0x38_64;
}
