#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b52d90.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408febe0.h"
#include "americas/src/sub_story/game/text/text_1418a1310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d8f70.h"
#include "americas/src/sub_story/game/system/system_1458a39a0.h"

void class_1466366f0::vf13(uint8_t a2)
{
    struct s_145b52d90_33 *v1;
    struct s_145b52d90_34 *v2;

    v1 = ((struct s_145b52d90_33 *)(*(ptr_u *)(this->f0x60_64 + 24)));
    if (a2 != 0) {
        sub_1458a39a0(((struct s_1458a39a0_0 *)(v1->f0x40_64)));
    }
    v2 = (struct s_145b52d90_34 *)v1->f0x40_64;
    sub_1418a15c0(v2->f0xe4_32, ((struct s_145b52de0_0 *)(v2->f0xf8_64)));
    sub_145b52de0(((struct s_145b52de0_0 *)(*(uint64_u *)(this->f0x60_64 + 216)))); return;
}

void sub_145b52de0(struct s_145b52de0_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 16;
    sub_1404333d0(((struct s_1401851d0_1 *)(a1->f0x30_64)));
    if (a1->f0x40_8 == 0) {
        do {
            sub_1445d8f70(((struct s_140004ce0_1 *)(a1->f0x38_64)), ((struct class_14663bd90 *)(v1)));
        } while (a1->f0x40_8 != 1);
    }
    sub_1404333e0(((struct class_14663bd90 *)(v1))); return;
}
