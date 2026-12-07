#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145cc54b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afd00.h"
#include "americas/src/sub_story/game/scene/scene_141ab2410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426bfef0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"

int32_t class_14627fc10::vf55(struct s_1400016d0_33 *a2)
{
    struct s_145cc54b0_32 *v1;
    uint64_t v2, v7, v10, v11, v13, v14, v20;
    struct s_145cc54b0_33 *v3;
    struct s_145cc54b0_34 *v4;
    struct s_145cc54b0_35 *v5;
    uint32_t v6, v16;
    struct s_145cc54b0_36 *v8;
    int32_t v9, v19;
    void *v12;
    uint8_t v15;
    struct s_145cc54b0_37 *v17;
    struct s_145cc54b0_38 *v18;

    v1 = (struct s_145cc54b0_32 *)sub_140da3560(((struct class_1467149b0 *)(this)));
    if (v1 == NULL) {
        v2 = 19;
    } else if ((v1->f0x30_8 & 0xfe) != 2) {
        v2 = 28;
    } else {
        v3 = (struct s_145cc54b0_33 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v3 == NULL) {
            v2 = 4;
        } else {
            if (this->f0x148_8 == 1) {
                if ((uint8_t)sub_1426bfef0(a2, v3) == 0) {
                    return 84;
                }
            }
            if (v1->f0x30_8 == 2) {
                v4 = (struct s_145cc54b0_34 *)sub_1451e6790(v1->f0x9c_32);
                if (v4 == NULL) {
                    return 88;
                }
                if ((uint8_t)sub_1403d1e90(((struct s_140327dc0_0 *)(v4->f0x10_64)), v3) == 0) {
                    return 88;
                }
            }
            v5 = (struct s_145cc54b0_35 *)sub_14060e450(((struct class_14625ec90 *)(this)));
            if (v5 != NULL) {
                v6 = v5->f0x9c_32;
                if ((uint8_t)sub_144e238f0(v6) != 0) {
                    return 34;
                }
                v7 = sub_144fa1860(v6);
                v8 = (struct s_145cc54b0_36 *)sub_144da10f0(v6);
                if (v8 != NULL && (v8->f0x195_8 & 0x40) != 0) {
                    v9 = v8->f0x188_32;
                    if (v9 >= 1) {
                        v10 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v8)) + (v10 << 2) + 290) << 16 == 0x16e0000) {
                                return 21;
                            }
                            v10 = v10 + 1;
                        } while ((uint64_t)v9 != v10);
                    }
                }
                if (v7 != 0) {
                    if ((*(uint8_t *)(v7 + 3657) & 0x20) != 0) {
                        return 22;
                    }
                }
                if ((uint8_t)sub_144e52860(v3->f0x9c_32) != 0) {
                    if ((uint32_t)sub_140082c90(v5, 67, v3) != 0) {
                        if ((*(uint8_t *)(v7 + 4077) & 0x10) == 0) {
                            return 32;
                        }
                        if (this->f0x145_8 != 0) {
                            return 44;
                        }
                    }
                }
                if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
                    v11 = sub_144f3aef0(v5->f0x9c_32);
                    if (v11 != 0) {
                        v12 = (void *)(v11 + 1232);
                        v13 = sub_14068e100(v12, 10);
                        v14 = sub_14068e100(v12, 39);
                        if ((uint32_t)v14 == 0) {
                            v15 = 0;
                        } else if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v14, 39)   > 1999) {
                            v15 = 0;
                        } else {
                            v15 = ((uint64_t)(sub_14525b1e0(v12, 39))) == (uint64_t)v3;
                        }
                        if ((uint32_t)v13 != 0) {
                            if ((uint32_t)sub_144dc06c0((uint32_t)v13) <= 1999) {
                                if ((v15 | (((uint64_t)(sub_14525b1e0(v12, 10))) == (uint64_t)v3)) != 0) {
                                    return 26;
                                }
                                goto L_b39;
                            }
                        }
                        if (v15 != 0) {
                            return 26;
                        }
                    }
                }
            }
        L_b39:
            if (a2 == NULL) {
                return (uint64_t)(((uint32_t)this->f0xb3_8 >> 1) & 1);
            }
            v16 = a2->f0x9c_32;
            v17 = (struct s_145cc54b0_37 *)sub_144fa1860(v16);
            v18 = (struct s_145cc54b0_38 *)sub_144da10f0(v16);
            if (((v18 == NULL) | (v17 == NULL)) == 0) {
                if ((v18->f0x195_8 & 0x40) != 0) {
                    v19 = v18->f0x188_32;
                    if (v19 >= 1) {
                        v20 = 0;
                        do {
                            if ((uint32_t)*(uint16_u *)(((char *)((void *)v18)) + (v20 << 2) + 290) << 16 == 0x16e0000) {
                                return 56;
                            }
                            v20 = v20 + 1;
                        } while ((uint64_t)v19 != v20);
                    }
                }
                if ((v17->f0xe49_8 & 0x20) != 0) {
                    return 57;
                }
            }
            v2 = sub_141ab2470(v16);
            if ((uint32_t)v2 != 0) {
                return v2;
            }
            v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
    }
    return v2;
}
