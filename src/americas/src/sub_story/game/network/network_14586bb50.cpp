#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14586bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t class_146527990::vf31()
{
    uint64_t v1, v3;
    struct s_14586bb50_33 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_14586bbd0(this);
    v1 = this->f0x10_64 + 156;
    sub_140733830(*(uint32_u *)v1, 22, 1);
    v2 = (struct s_14586bb50_33 *)((void * (*)(FD_ANYARGS))sub_1450bd950)(*(uint32_u *)v1, 22);
    if (v2 != NULL) {
        v2->f0x2248_8 = 1;
    }
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_14526f780)(*(uint32_u *)(this->f0x10_64 + 156), 22);
    if (v3 != 0) {
        sub_141702310(((struct s_140876f40_0 *)(((void * (*)(FD_ANYARGS))sub_145451dc0)(v3, 22))), ((char *)((void *)this)) + 768);
    }
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_14586bbd0(struct class_146527990 *a1)
{
    uint16_t v1;

    v1 = a1->f0x244_16;
    if (__builtin_expect(!!(v1 < 2048), 0)) {
        sub_140c3b8f0(v1);
        a1->f0x244_16 = 0xffff;
    }
    return;
}
