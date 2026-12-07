#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141856d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141857060.h"
#include "americas/src/sub_story/game/control/control_141857070.h"
#include "americas/src/sub_story/game/scene/scene_141857080.h"
#include "americas/src/sub_story/game/scene/scene_141857090.h"
#include "americas/src/sub_story/game/scene/scene_1418570a0.h"
#include "americas/src/sub_story/game/text/text_1418570b0.h"
#include "americas/src/sub_story/game/text/text_1418570c0.h"
#include "americas/src/sub_story/game/text/text_1418570d0.h"
#include "americas/src/sub_story/game/text/text_1418570e0.h"
#include "americas/src/sub_story/game/text/text_1418570f0.h"
#include "americas/src/sub_story/game/text/text_141857100.h"
#include "americas/src/sub_story/game/text/text_141857110.h"
#include "americas/src/sub_story/game/text/text_141857120.h"
#include "americas/src/sub_story/game/text/text_141857130.h"
#include "americas/src/sub_story/game/text/text_141857140.h"
#include "americas/src/sub_story/game/scene/scene_141857150.h"
#include "americas/src/sub_story/game/control/control_141857160.h"
#include "americas/src/sub_story/game/scene/scene_141857170.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

uint64_t class_14672c6f0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_141856d70_2 *a3)
{
    struct class_14672bf60 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_38;

    v1 = (struct class_14672bf60 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_38;
        v1 = NULL;
    } else {
        ((struct class_14672bf60 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_38;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_38)));
    v3 = local_38;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_38,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_38)));
    }
    return v4;
}

struct class_14672bf60 *class_14672bf60::ctor(struct class_14663e220 *a2)
{
    struct s_141856e10_35 *v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t local_50;
    uint8_t local_48[24];

    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_14672bf60_vtbl *)((void *)&g_14672bf60));
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    this->f0x140_32 = 0;
    this->f0x148_64 = 0;
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    this->f0x1a0_32 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    this->f0x200_64 = 0;
    this->f0x208_32 = 0;
    this->f0x210_64 = 0;
    this->f0x228_32 = 0;
    this->f0x230_64 = 0;
    this->f0x248_32 = 0;
    this->f0x250_64 = 0;
    v1 = ((struct s_140183fc0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 152) + 16) + 536)));
    v2 = ((char *)((void *)v1)) + 128;
    local_50 = (uint64_t)v2;
    v1->f0x98_32 = v1->f0x98_32 + 1;
    *(uint128_u *)&local_48[8] = 0;
    *(uint32_u *)local_48 = 12;
    sub_141857060(this, &local_50);
    sub_1418570b0(this, ((struct s_140d5fa90_0 *)(local_48)));
    sub_1418570d0(this, ((struct s_140d5fa90_0 *)(local_48)));
    sub_1418570c0(this, ((struct s_140d5fa90_0 *)(local_48)));
    sub_141857100(this, ((struct s_140d5fa90_0 *)(local_48)));
    sub_141857070(this, &local_50);
    sub_141857110(this, ((struct s_140d5fa90_0 *)(local_48)));
    sub_1418570e0(this, ((struct s_140d5fa90_0 *)(local_48)));
    sub_141857120(this, ((struct s_140d5fa90_0 *)(local_48)));
    sub_141857080(this, ((struct s_140d5fa90_0 *)(local_48)));
    sub_141857130(this, ((struct s_140d5fa90_0 *)(local_48)));
    sub_141857090(this, ((struct s_140d5fa90_0 *)(local_48)));
    sub_141857140(this, ((struct s_140d5fa90_0 *)(local_48)));
    sub_1418570a0(this, ((struct s_140d5fa90_0 *)(local_48)));
    sub_141857170(this, 0);
    sub_141857150(this, &local_50);
    sub_1418570f0(this, ((struct s_140d5fa90_0 *)(local_48)));
    sub_141857160(this, &local_50);
    v3 = *(uint32_u *)local_48;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
        }
    }
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(((struct s_1402bd670_32 *)(v2)), __noarg);
    }
    return this;
}
