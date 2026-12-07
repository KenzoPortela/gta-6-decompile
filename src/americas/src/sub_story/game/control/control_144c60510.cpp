#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c60510.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145103520.h"

int32_t class_1467068d0::vf14(struct s_140096f50_193 *a2, uint64_t a3)
{
    struct s_144c60510_32 *v1;
    uint8_t v2, v3;
    uint32_t v4, v5, v6, v7;
    void *v8;
    struct s_140243830_0 *v9;
    uint8_t local_29;
    uint64_t local_28;

    local_29 = 0;
    v1 = (struct s_144c60510_32 *)this->f0x8_64;
    v2 = v1->f0x245_8;
    if (v2 > 1) {
        v3 = v2;
    } else {
        sub_145103520(((struct s_140188290_0 *)(((char *)((void *)this)) + 152)), &local_29, (uint8_t)((a2->f0x80_32 >> 17) & 1));
        v1 = (struct s_144c60510_32 *)this->f0x8_64;
        v3 = v1->f0x245_8;
        a3 = __clobbered_r8;
    }
    if (v3 == 2) {
        v4 = v1->f0x60_32;
        if (v4 != 0) {
            sub_1400f7a40(((struct s_140018d40_0 *)(((char *)((void *)this)) + 248)), v4, (a3 & 0xffffffffffff0000) | 0xffff);
            if (this->f0xf8_64 == 0) goto L_b18;
            v1 = (struct s_144c60510_32 *)this->f0x8_64;
            a3 = __clobbered_r8;
        }
        v5 = v1->f0xd8_32;
        if (v5 != 0) {
            sub_1400f7a40(((struct s_140018d40_0 *)(((char *)((void *)this)) + 264)), v5, (a3 & 0xffffffffffff0000) | 0xffff);
            if (this->f0x108_64 == 0) goto L_b18;
            v1 = (struct s_144c60510_32 *)this->f0x8_64;
            a3 = __clobbered_r8;
        }
        v6 = v1->f0x150_32;
        if (v6 != 0) {
            sub_1400f7a40(((struct s_140018d40_0 *)(((char *)((void *)this)) + 280)), v6, (a3 & 0xffffffffffff0000) | 0xffff);
            if (this->f0x118_64 == 0) goto L_b18;
            v1 = (struct s_144c60510_32 *)this->f0x8_64;
            a3 = __clobbered_r8;
        }
        v7 = v1->f0x1c8_32;
        if (v7 == 0) goto L_b14;
        sub_1400f7a40(((struct s_140018d40_0 *)(((char *)((void *)this)) + 296)), v7, (a3 & 0xffffffffffff0000) | 0xffff);
        if (this->f0x128_64 != 0) goto L_b14;
    L_b18:
        if (local_29 != 0) {
            return 5;
        }
    }
L_b14:
    v8 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v8)), 2) == 0) {
        return 2;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v8)), &local_28);
    v9 = (struct s_140243830_0 *)local_28;
    if (v9 == NULL) {
        return 2;
    }
    sub_14065de60(((struct s_14065de60_0 *)(v9)), this);
    sub_1402422a0(((struct class_1466fe7f0 *)(this)), v9);
    return 2;
}
