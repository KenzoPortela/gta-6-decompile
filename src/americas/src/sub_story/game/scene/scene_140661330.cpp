#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140661330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/peds/peds_140c30a70.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee64c0.h"
#include "americas/src/sub_story/game/animation/animation_144887a90.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144da3590.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"
#include "americas/src/sub_story/game/control/control_145359430.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/control/control_145359770.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"
#include "americas/src/sub_story/game/physics/physics_1455a2860.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75dd0.h"

uint64_t class_1466854c0__vf53(struct class_1466854c0 *self, struct s_145359430_1 *a2, uint32_t a3)
{
    struct s_140661330_32 *v1;
    struct s_140661330_33 *v2;
    uint32_t v3, v4, v6, v13, v15, v16;
    struct s_140661330_35 *v5;
    void *v7;
    struct s_145359720_0 *v8, *v18;
    struct s_140661330_36 *v9;
    struct s_140661330_37 *v10;
    struct s_140661330_38 *v11;
    uint8_t v12;
    struct s_140661330_40 *v14;
    struct s_140661330_39 *v17;
    uint64_t v19, v20, v21, v22;
    uint8_t local_29;

    v1 = (struct s_140661330_32 *)((struct class_1466851e0 *)((struct class_1466851e0 *)self))->vf53(a2, a3);
    if (a3 != 0) {
        if (a3 != 1) {
            return (uint64_t)v1;
        }
        v1 = (struct s_140661330_32 *)sub_144eae890(self->f0x110_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        if ((uint8_t)sub_1453597b0(((void *)(self->f0x8_64)), 1) != 0) {
            v2 = (struct s_140661330_33 *)((uint64_t (*)(FD_ANYARGS))sub_144fa1860)(v1->f0x9c_32, 1);
            if (v2 != NULL) {
                v2->f0xe63_8 = v2->f0xe63_8 | 0x20;
            }
        }
        v3 = *(uint32_u *)(self->f0x48_64 + 96);
        if (v3 != (uint32_t)sub_144da3590()) {
            if ((uint8_t)sub_1453597b0(((void *)(self->f0x8_64)), 42) == 0) goto L_b11;
        }
        v4 = v1->f0x9c_32;
        v5 = (struct s_140661330_35 *)sub_144faf160(v4);
        if (v5 != NULL) {
            if (sub_144f99da0(v4) != 0) {
                v5->f0xbc_8 = 1;
            }
        }
    L_b11:
        v6 = v1->f0x9c_32;
        v7 = (void *)sub_144d9fa40(v6);
        v8 = (struct s_145359720_0 *)self->f0x8_64;
        if (v7 != NULL) {
            sub_144f97b70(v7, &local_29);
            if ((uint8_t)sub_145359720(v8, ((struct s_14023cbc0_0 *)(self->f0x48_64)), 0) != 0) {
                if (local_29 < 2) {
                    sub_1451a8a40(v6);
                    v8 = (struct s_145359720_0 *)self->f0x8_64;
                } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1453597b0)(v8, 0, 0)   != 0) {
                    sub_1451a8a40(v6);
                    v8 = (struct s_145359720_0 *)self->f0x8_64;
                }
            }
        }
        if ((uint8_t)sub_1453597b0(v8, 11) != 0) {
            v9 = (struct s_140661330_36 *)((void * (*)(FD_ANYARGS))sub_144f12500)(v1->f0x9c_32, 11);
            if (v9 != NULL) {
                v9->f0x216_8 = v9->f0x216_8 | 0x20;
            }
        }
        if ((uint8_t)sub_1453597b0(v8, 12) != 0) {
            v10 = (struct s_140661330_37 *)((void * (*)(FD_ANYARGS))sub_144f12500)(v1->f0x9c_32, 12);
            if (v10 != NULL) {
                v10->f0x216_8 = v10->f0x216_8 | 0x40;
            }
        }
        if ((uint8_t)sub_1453597b0(v8, 13) != 0) {
            v11 = (struct s_140661330_38 *)((void * (*)(FD_ANYARGS))sub_144f12500)(v1->f0x9c_32, 13);
            if (v11 != NULL) {
                v11->f0x216_8 = v11->f0x216_8 | 0x80;
            }
        }
        v12 = self->f0x561_8;
        if ((v12 & 8) != 0) {
            v13 = self->f0x530_32;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab56668));
                v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
                if ((v13 ^ v15) <= 0x1ffff) {
                    v16 = v14->f0x30_32;
                    if ((v15 & v16) == v16) {
                        if (v14->f0x0_64 != 0) goto L_b28;
                    }
                }
            }
            self->f0x561_8 = v12 & 0xf7;
            sub_144887a90(self, v1, __noarg);
        }
    L_b28:
        if (self->f0x544_32 == 0) {
            if ((uint8_t)sub_1453597b0(((void *)(self->f0x8_64)), 36) == 0 && self->f0x53c_32 != 0) {
                ((struct class_1466854c0 *)(self))->sub_145e75dd0(0);
            }
        } else {
            ((struct class_1466854c0 *)(self))->sub_1455a2860();
        }
        if (self->f0x170_32 != 0) {
            v17 = (struct s_140661330_39 *)sub_144e63d10(v1->f0x9c_32);
            if (v17 != NULL) {
                v17->f0x225_8 = v17->f0x225_8 | 0x80;
            }
        }
        return sub_145359770(self);
    }
    if ((int8_t)self->f0x6c_8 >= 0) {
        ((struct class_1466854c0 *)(self))->sub_140ee64c0();
    }
    v1 = (struct s_140661330_32 *)sub_144eae890(self->f0x110_32);
    if (v1 != NULL) {
        v18 = (struct s_145359720_0 *)self->f0x8_64;
        v19 = sub_1453597b0(v18, 18);
        v20 = sub_1453597b0(v18, 17);
        v21 = sub_1453597b0(v18, 16);
        v22 = sub_1453597b0(v18, 15);
        v1 = (struct s_140661330_32 *)sub_140c30a70(((struct s_140001440_32 *)(v1)), (uint8_t)v22, (uint8_t)v21, (uint8_t)v20, (uint8_t)v19);
    }
    return (uint64_t)v1;
}
