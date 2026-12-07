#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14053c060.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/audio/audio_14080ea80.h"
#include "americas/src/sub_story/game/audio/audio_140869ba0.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_140b182f0.h"
#include "americas/src/sub_story/game/system/system_140b18a10.h"
#include "americas/src/sub_story/game/system/system_141511190.h"
#include "americas/src/sub_story/game/task/ai_141733e70.h"
#include "americas/src/sub_story/game/network/network_1418718e0.h"
#include "americas/src/sub_story/game/audio/audio_141f74530.h"
#include "americas/src/sub_story/game/audio/audio_14245ae70.h"
#include "americas/src/sub_story/game/audio/audio_14245b240.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144fc4550.h"
#include "americas/src/sub_story/game/audio/audio_1451d3b90.h"

int32_t class_1461da120__vf11(struct class_1461da120 *self)
{
    void *v1, *v10, *v11;
    uint32_t v2, v5, v6, v7, v9;
    struct s_140126f60_32 *v3, *v8;
    uint128_t v4, v12, v13;

    v1 = ((char *)((void *)self)) + 720;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (self->f0x3ab_8 == 1) {
        sub_141733e70(self);
    }
    v2 = self->f0x94_32;
    if (v2 == 0) {
        v3 = ((struct s_140126f60_32 *)(*(ptr_u *)self->f0x78_64));
        if (v3->f0x650_8 == 0) {
            v4 = ((struct class_1461da120 *)(self))->vf17();
            if (as_f64((uint64_t)v4) >= as_f64((uint64_t)((struct class_1461da120 *)(self))->vf18())) {
                v5 = 1;
                goto L_b18;
            }
        }
        if ((uint8_t)sub_144da2930(v3->f0x61c_32) == 0) {
            v5 = 0;
            goto L_b18;
        }
        if ((uint8_t)sub_141511190(self) == 0) {
            v6 = self->f0x94_32;
        } else {
            self->f0x94_32 = 1;
            v6 = 1;
        }
    } else {
        v6 = v2;
    }
    if (v6 != 1) {
        v5 = 0;
    } else if ((uint8_t)sub_144da2930(*(uint32_u *)(*(uint64_u *)self->f0x78_64 + 1564)) == 0) {
        ((struct class_1461da120 *)(self))->vf15();
        v5 = 0;
    } else if ((uint8_t)sub_141511190(self) == 0) {
        sub_1408080a0(self);
        v5 = 0;
    } else {
        sub_140869e30(self);
        v7 = (uint32_t)((struct class_1461da120 *)(self))->vf7();
        if (v7 == 1) {
            if (*(uint8_t *)(*(uint64_u *)self->f0x78_64 + 1616) == 0) {
                ((struct class_1461da120 *)(self))->vf10();
                self->f0x94_32 = 2;
                v5 = 0;
                goto L_b19;
            }
            v5 = 0;
        } else if (v7 != 0) {
            sub_1408080a0(self);
            v5 = 0;
        } else if (*(uint32_u *)(*(uint64_u *)self->f0x78_64 + 1564) == self->f0x9c_32) {
            v5 = 0;
        } else {
            sub_1408080a0(self);
            v5 = 0;
        }
    }
L_b18:
    if (self->f0x94_32 == 2) {
    L_b19:
        v8 = ((struct s_140126f60_32 *)(*(ptr_u *)self->f0x78_64));
        if (v8->f0x650_8 == 1) {
            sub_1408080a0(self);
        } else {
            v9 = v8->f0x61c_32;
            if (v9 == -1) {
                ((struct class_1461da120 *)(self))->vf15();
            } else if (v9 != self->f0x9c_32) {
                sub_1408080a0(self);
            } else {
                v10 = ((char *)((void *)self)) + 832;
                if (sub_144da31b0(((struct s_140837590_37 *)(v10))) != 0) {
                    sub_140b182f0(self, ((struct s_140837590_37 *)(v10)));
                    sub_141733e70(self);
                    if (self->f0x3a0_8 == 0) {
                        sub_1418718e0(self);
                    }
                    sub_14245b240(self);
                    sub_140869ba0(self);
                    sub_14053c060(self);
                }
                v11 = ((char *)((void *)self)) + 840;
                if (sub_144da31b0(((struct s_140837590_37 *)(v11))) != 0) {
                    sub_140b182f0(self, ((struct s_140837590_37 *)(v11)));
                    v12 = ((struct class_1461da120 *)(self))->vf17();
                    v13 = sub_140b18a10(self);
                    if (as_f64((uint64_t)v12) > as_f64((uint64_t)v13) - self->f0x80_f64) {
                        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v11))))), 1, 0x7585d45d);
                    }
                }
                if (sub_144da31b0(((struct s_140837590_37 *)(v10))) == 0) {
                    v5 = sub_144da31b0(((struct s_140837590_37 *)(v11))) == 0 ? 1 : v5;
                }
            }
        }
    }
    self->f0x368_32 = *(uint32_u *)&g_14aa31abc;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v5;
}
