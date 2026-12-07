#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e5ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_140c3b8c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

uint64_t class_14640dfd0::vf31()
{
    struct s_1414e5ca0_33 *v1;

    v1 = (struct s_1414e5ca0_33 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x438_32 = 0;
    }
    return ((struct class_14640da50 *)((struct class_14640da50 *)this))->vf31();
}

uint64_t class_14640da50::vf31()
{
    struct s_1414e5ce0_33 *v1;
    struct s_1414e5ce0_34 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1414e5ce0_33 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x10_8 = v1->f0x10_8 & 0xfd;
        sub_1414e5d90(((char *)((void *)v1)) + 560);
        v2 = (struct s_1414e5ce0_34 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            v2->f0x2524_8 = 0;
            v2->f0x2b78_8 = 1;
            v2->f0x428_32 = 0xffffffff;
            v2->f0x430_32 = 0xbf800000;
            v2->f0x164_32 = *(uint32_u *)&g_14a94ff18;
            v2->f0x2af8_32 = *(uint32_u *)&g_14a94f990;
        }
    }
    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 464)));
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_1414e5d90(void *a1)
{
    struct s_1414e5d90_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    sub_14541a710(v1->f0x9c_32, ((char *)(a1)) + 556, 0); return;
}
