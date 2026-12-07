#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141827630.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400fc330.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1405b6590.h"
#include "americas/src/sub_story/game/renderer/renderer_142080b40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"
#include "americas/src/sub_story/game/task/ai_145485740.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/scene/scene_1455cea70.h"

uint64_t class_1462e68f0::vf40(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rax;
    uint8_t v1, v27;
    struct s_141827630_44 *v2;
    struct s_141827630_32 *v3;
    uint64_t v4, v10, v11, v17, v19, v20, v21, v22, v23, v24, v26, v31, v32, v35;
    struct s_141827630_39 *v5;
    struct s_141827630_40 *v6;
    void *v7, *v9, *v12, *v13, *v30, *v34;
    uint16_t v8, v16;
    struct s_141827630_33 *v14;
    struct s_141827630_34 *v15;
    uint32_t v18, v25, v29, v37, v38, v39;
    struct s_141827630_41 *v28;
    struct s_141827630_43 *v33;
    struct s_141827630_42 *v36;

    v1 = this->f0x30_8;
    this->f0x31_8 = (this->f0x31_8 & 0xf9) | 2;
    if (v1 == 3) {
        v2 = (struct s_141827630_44 *)((rax & 0xffffffffffffff00) | v1);
        this->f0xb9_8 = 0;
        return (uint64_t)v2;
    }
    v3 = (struct s_141827630_32 *)this->f0x38_64;
    if (v3 != NULL) {
        if (v3->f0x10_32 != 0) {
            if (a2 != 0) {
                v4 = a2;
            } else {
                v4 = sub_142080b40(((struct s_1400016d0_33 *)(this)), v3, 0);
                a4 = (uint32_t)a4;
            }
            v3->f0x19_8 = v3->f0x19_8 & 0xef;
            v3->f0x100_64 = v4;
            if ((uint8_t)a4 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3)   == 0) {
                    v5 = ((struct s_141827630_39 *)(*(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 8) + 32)));
                    v6 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
                    if ((void *)v6 != v5) {
                        if (v5->f0x10_8 == 6 && v6->f0x10_8 == 6) {
                            v7 = (void *)v6->f0x88_64;
                            if (v7 != NULL) {
                                if ((v6->f0x9c_8 & 1) != 0) {
                                    v8 = v5->f0x9a_16;
                                    if (v8 != 0) {
                                        v9 = (void *)v5->f0x88_64;
                                        v10 = (uint32_t)v8 << 4;
                                        v11 = 0;
                                        do {
                                            v12 = ((char *)(v9)) + v11;
                                            v13 = ((char *)(v7)) + v11;
                                            *(uint64_u *)v13 = *(uint64_u *)v12;
                                            *(uint64_u *)(((char *)(v13)) + 8) = *(uint64_u *)(((char *)(v12)) + 8);
                                            v11 = v11 + 16;
                                        } while (v10 != v11);
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v14 = (struct s_141827630_33 *)v3->f0x170_64;
                    if (v14 != NULL) {
                        v15 = (struct s_141827630_34 *)v14->f0x108_64;
                        if (v15->f0x88_64 != 0 && (v15->f0x9c_8 & 1) != 0) {
                            v16 = *(uint16_u *)(v3->f0x1a8_64 + 54);
                            if (v16 == 0) {
                                v17 = 0;
                            } else {
                                v17 = 0;
                                for (;;) {
                                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v3, 129))(v3, (uint32_t)v17)   != 0xffff) break;
                                    v18 = (uint32_t)v17 + 1;
                                    if (v16 == (uint16_t)v18) goto L_b28;
                                    v17 = v18;
                                }
                            }
                            if ((uint16_t)v17 < v16) {
                                for (;;) {
                                    v19 = (uint64_t)((uint32_t)(uint16_t)v17 << 4) * 5;
                                    v20 = (uint16_t)v17;
                                    v21 = *(uint64_u *)(*(uint64_u *)(v3->f0x1a8_64 + 40) + v19 + 56);
                                    v22 = VCALL(v3, 129)(v3, v20);
                                    sub_1455cea70(((struct s_140038650_32 *)(v3->f0x8_64)), (uint16_t)v22, v21);
                                    v23 = *(uint64_u *)(*(uint64_u *)(v3->f0x1a8_64 + 40) + v19 + 64);
                                    v24 = VCALL(v3, 129)(v3, v20, v21);
                                    sub_1454b6460(((struct s_140038650_32 *)(v3->f0x8_64)), (uint16_t)v24, v23);
                                    do {
                                        v25 = v17 + 1;
                                        if ((uint16_t)v25 >= v16) goto L_b28;
                                        v26 = VCALL(v3, 129)(v3, v25);
                                        v17 = (uint32_t)v17 + 1;
                                    } while ((uint16_t)v26 == 0xffff);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b28:
    v27 = this->f0x30_8;
    if (v27 != 4 && v27 != 2) {
        v2 = (struct s_141827630_44 *)(uint64_t)v27;
        this->f0xb9_8 = 0;
        return (uint64_t)v2;
    }
    v28 = (struct s_141827630_41 *)sub_144e525d0(this->f0x9c_32);
    if (v28 != NULL && v28->f0x92_8 == 1) {
        v29 = v28->f0x1c_32;
        if (v29 != 0) {
            v30 = (void *)v28->f0x20_64;
            v31 = (uint64_t)v29 << 3;
            if (a2 == 0) {
                v32 = 0;
                do {
                    v33 = ((struct s_140103b90_32 *)(*(ptr_u *)(((char *)(v30)) + v32)));
                    v34 = (void *)v33->f0x0_64;
                    if (v34 != NULL) {
                        sub_1405b6590(v33, 0, sub_142080b40(((struct s_1400016d0_33 *)(this)), v34, ((struct class_146622850 *)(v33))));
                    }
                    v32 = v32 + 8;
                } while (v31 != v32);
            } else {
                v35 = 0;
                do {
                    v36 = ((struct s_140103b90_32 *)(*(ptr_u *)(((char *)(v30)) + v35)));
                    if (v36->f0x0_64 != 0) {
                        sub_1405b6590(v36, 0, a2);
                    }
                    v35 = v35 + 8;
                } while (v31 != v35);
            }
        }
    }
    v37 = this->f0x9c_32;
    if ((uint32_t)sub_145485740(v37) != 0) {
        v38 = v37;
    } else {
        sub_145461e90(((struct s_1400016d0_33 *)(this)), 1, 0);
        v38 = this->f0x9c_32;
    }
    v2 = (struct s_141827630_44 *)sub_144da0df0(v38);
    if (v2 != NULL) {
        v39 = v2->f0x28_32;
        v2 = (struct s_141827630_44 *)VCALL(this, 125)(this, ((uint8_t)v39 & 2) == 0 ? ((v39 & 4) >> 1) + 1 : 2);
        if ((uint8_t)(uint64_t)v2 != 0) {
            v2 = (struct s_141827630_44 *)sub_1401e0ae0(this->f0x9c_32);
        }
    }
    this->f0xb9_8 = 0;
    return (uint64_t)v2;
}
