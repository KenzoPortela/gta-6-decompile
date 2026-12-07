#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418aafa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/scene/scene_14159ff40.h"
#include "americas/src/sub_story/game/network/network_1416defd0.h"
#include "americas/src/sub_story/game/network/network_1416e7bc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a290c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

void class_146342a00::vf147()
{
    struct class_146342a00 *self = this;
    struct s_1418aafa0_32 *v1;
    struct s_1418aafa0_33 *v2;
    struct s_1418aafa0_34 *v3;
    struct s_1416e7bc0_0 *v4;
    uint32_t v5, v6;
    struct s_141a290c0_0 *v7;
    uint64_t v8;
    struct s_1418aafa0_35 *v9, *v12, *v22;
    void *v10, *v21, *v31;
    struct s_1418aafa0_36 *v11;
    bool v13, v23;
    struct s_1418aafa0_39 *v14;
    struct s_1418aafa0_40 *v15;
    struct s_1418aafa0_45 *v16, *v17;
    struct s_1418aafa0_46 *v18, *v19;
    struct s_1418aafa0_43 *v20, *v30;
    struct s_1418aafa0_37 *v24;
    struct s_1418aafa0_38 *v25;
    struct s_1418aafa0_41 *v26, *v27;
    struct s_1418aafa0_42 *v28, *v29;
    struct s_1418aafa0_47 *v32;
    struct s_1404832b0_0 *v33;
    struct s_1418aafa0_48 *v34;
    struct s_1404832b0_0 *v35;
    struct s_1418aafa0_49 *v36, *v37;

    if (self->f0x27e_8 != 0) {
        return;
    }
    v1 = (struct s_1418aafa0_32 *)self->f0x10_64;
    if (self->f0x27d_8 != 1) {
        if (v1 == NULL) goto L_b14;
    } else {
        v2 = (struct s_1418aafa0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL && v2->f0x1e68_64 != 0) {
            sub_1416df250(v2, 0);
        }
    }
    if ((self->f0xd0_32 & 0x7ff) != 336) {
        v3 = (struct s_1418aafa0_34 *)sub_144da6540(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1416e7bc0_0 *)v3->f0x10a8_64;
            if (v4 != NULL) {
                sub_1416e7bc0(v4);
            }
        }
    }
    v5 = v1->f0x9c_32;
    if (sub_144f99170(v5) == 0) {
        v6 = v5;
    } else {
        sub_14541a710(v5, ((char *)((void *)self)) + 260, 0);
        v6 = v1->f0x9c_32;
    }
    v7 = (struct s_141a290c0_0 *)sub_144d9f7c0(v6);
    if (v7 != NULL) {
        v8 = ((uint64_t)(sub_1406151a0(self)));
        sub_141a290c0(v7, 3, 1, (uint32_t)v8);
    }
L_b14:
    v9 = (struct s_1418aafa0_35 *)self->f0x308_64;
    if (v9 != NULL) {
        v10 = ((char *)((void *)self)) + 744;
        v11 = (struct s_1418aafa0_36 *)sub_140890620(v1->f0x9c_32);
        if (v11 == NULL) {
            v12 = (struct s_1418aafa0_35 *)atomic_cas64((uint64_t)&self->f0x308_64, (uint64_t)v9, 0);
            v13 = v9 == v12;
            if ((uint64_t)v9 == (v13 ? (uint64_t)v9 : (uint64_t)v12)) {
                v14 = (struct s_1418aafa0_39 *)v9->f0x18_64;
                for (; v14 != NULL; v14 = ((struct s_1418aafa0_39 *)(v14->f0x0_64))) {
                    v15 = (struct s_1418aafa0_40 *)v14->f0x8_64;
                    if (v15 == v10 && (uint64_t)v15 != v14->f0x18_64) {
                        v14->f0x8_64 = v15->f0x10_64;
                        v14->f0x28_8 = v14->f0x28_8 & 0xfe;
                    }
                }
                v16 = (struct s_1418aafa0_45 *)v9->f0x0_64;
                if (v16 == v10) {
                    v9->f0x0_64 = v16->f0x10_64;
                    self->f0x2f8_64 = 0;
                    v17 = (struct s_1418aafa0_45 *)v9->f0x0_64;
                    if (v17 == NULL) {
                        v9->f0x8_64 = 0;
                    } else {
                        v17->f0x18_64 = 0;
                    }
                } else {
                    v18 = (struct s_1418aafa0_46 *)v9->f0x8_64;
                    if (v18 == v10) {
                        v9->f0x8_64 = v18->f0x18_64;
                        self->f0x300_64 = 0;
                        v19 = (struct s_1418aafa0_46 *)v9->f0x8_64;
                        if (v19 != NULL) {
                            v19->f0x10_64 = 0;
                        }
                    } else {
                        v20 = (struct s_1418aafa0_43 *)self->f0x2f8_64;
                        *(ptr_u *)(self->f0x300_64 + 16) = v20;
                        v20->f0x18_64 = self->f0x300_64;
                        *(uint128_u *)&self->f0x2f8_64 = 0;
                    }
                }
                v21 = ((char *)((void *)v9)) + 16;
                *(uint64_u *)v21 = *(uint64_u *)v21 - 1;
            }
        } else {
            v22 = (struct s_1418aafa0_35 *)atomic_cas64((uint64_t)&self->f0x308_64, (uint64_t)&v11->f0x10_64, 0);
            v23 = (void *)&v11->f0x10_64 == v22;
            if ((uint64_t)&v11->f0x10_64 == (v23 ? (uint64_t)&v11->f0x10_64 : (uint64_t)v22)) {
                v24 = (struct s_1418aafa0_37 *)v11->f0x28_64;
                for (; v24 != NULL; v24 = ((struct s_1418aafa0_37 *)(v24->f0x0_64))) {
                    v25 = (struct s_1418aafa0_38 *)v24->f0x8_64;
                    if (v25 == v10 && (uint64_t)v25 != v24->f0x18_64) {
                        v24->f0x8_64 = v25->f0x10_64;
                        v24->f0x28_8 = v24->f0x28_8 & 0xfe;
                    }
                }
                v26 = (struct s_1418aafa0_41 *)v11->f0x10_64;
                if (v26 == v10) {
                    v11->f0x10_64 = v26->f0x10_64;
                    self->f0x2f8_64 = 0;
                    v27 = (struct s_1418aafa0_41 *)v11->f0x10_64;
                    if (v27 == NULL) {
                        v11->f0x18_64 = 0;
                    } else {
                        v27->f0x18_64 = 0;
                    }
                } else {
                    v28 = (struct s_1418aafa0_42 *)v11->f0x18_64;
                    if (v28 == v10) {
                        v11->f0x18_64 = v28->f0x18_64;
                        self->f0x300_64 = 0;
                        v29 = (struct s_1418aafa0_42 *)v11->f0x18_64;
                        if (v29 != NULL) {
                            v29->f0x10_64 = 0;
                        }
                    } else {
                        v30 = (struct s_1418aafa0_43 *)self->f0x2f8_64;
                        *(ptr_u *)(self->f0x300_64 + 16) = v30;
                        v30->f0x18_64 = self->f0x300_64;
                        *(uint128_u *)&self->f0x2f8_64 = 0;
                    }
                }
                v31 = ((char *)((void *)v11)) + 32;
                *(uint64_u *)v31 = *(uint64_u *)v31 - 1;
            }
        }
    }
    sub_142c30180(((struct s_1402a1a50_0 *)(self)));
    sub_142c304d0(((struct s_1402a1a50_0 *)(self)), 0);
    v32 = (struct s_1418aafa0_47 *)sub_1404e8910(self, 0);
    if (v32 != NULL) {
        if ((self->f0x1e4_8 & 0x40) != 0) {
            sub_14254f1b0(((struct s_14254f1b0_0 *)(v32)));
        } else {
            v33 = (struct s_1404832b0_0 *)v32->f0x780_64;
            if (v33 != NULL) {
                sub_1404832b0(v33);
            }
        }
    }
    sub_142c304d0(((struct s_1402a1a50_0 *)(self)), 1);
    v34 = (struct s_1418aafa0_48 *)sub_1404e8910(self, 1);
    if (v34 != NULL) {
        if ((self->f0x1e4_8 & 0x40) != 0) {
            sub_14254f1b0(((struct s_14254f1b0_0 *)(v34)));
        } else {
            v35 = (struct s_1404832b0_0 *)v34->f0x780_64;
            if (v35 != NULL) {
                sub_1404832b0(v35);
            }
        }
    }
    sub_142c307b0(self);
    v36 = (struct s_1418aafa0_49 *)self->f0x2e0_64;
    if (v36 != NULL) {
        sub_14159ff40(v36);
        v37 = (struct s_1418aafa0_49 *)self->f0x2e0_64;
        if (v37 != NULL) {
            VCALL(v37, 3)(v37, 1);
        }
    }
    self->f0x2e0_64 = 0;
    if (self->f0x280_8 == 1) {
        sub_143377970(3);
        self->f0x280_8 = 0;
    }
    sub_14098c9b0(((struct s_140196350_32 *)(((char *)((void *)self)) + 800)));
    sub_14098c9b0(((struct s_140196350_32 *)(((char *)((void *)self)) + 792)));
    self->f0x27e_8 = 1;
    return;
}
