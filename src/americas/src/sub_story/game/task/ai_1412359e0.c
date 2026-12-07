#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_141457ba0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"

int8_t sub_1412359e0(struct s_1412359e0_0 *a1, struct s_1412359e0_1 *a2, struct s_1412359e0_2 *a3, uint64_t a4)
{
    uint32_t v1, v8, v12, v13, v14;
    uint64_t v2, v4, v6, v9, v18;
    void *v3, *v15;
    struct s_1412359e0_2 *v5, *v7;
    struct s_1412359e0_33 *v10, *v16;
    struct s_1412359e0_32 *v11;
    struct s_1412359e0_34 *v17;
    struct s_144ef6ee0_0 *v19;
    uint128_t local_38;

    if (a1->f0xac8_32 != 0) {
        return 1;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144f3aef0(v1);
    if (v2 != 0) {
        v3 = (void *)(v2 + 1232);
        v4 = sub_14068e100(v3, 10);
        if ((uint32_t)v4 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 10)   <= 0x752f) {
                v5 = (struct s_1412359e0_2 *)sub_14525b1e0(v3, 10);
                if (v5 == NULL || v5->f0x30_8 != 3) {
                    a4 = __clobbered_r9;
                } else {
                    if ((uint8_t)sub_141457ba0(a1->f0x39c_32, a1->f0x3a0_64, v5) != 0) {
                        return 1;
                    }
                    a4 = __clobbered_r9;
                }
            }
        }
        v6 = sub_14068e100(v3, 40);
        if ((uint32_t)v6 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v6, 40)   <= 0x752f) {
                v7 = (struct s_1412359e0_2 *)sub_14525b1e0(v3, 40);
                if (v7 == NULL || v7->f0x30_8 != 3) {
                    a4 = __clobbered_r9;
                } else {
                    if ((uint8_t)sub_141457ba0(a1->f0x39c_32, a1->f0x3a0_64, v7) != 0) {
                        return 1;
                    }
                    a4 = __clobbered_r9;
                }
            }
        }
    }
    v8 = a1->f0x328_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v13 = (v12 >> 17) & 0x3ff;
            if (v13 != v8 >> 22) {
                a4 = v13;
                v10 = NULL;
            } else {
                v14 = v11->f0x30_32;
                if ((v12 & v14) != v14) {
                    a4 = v13;
                    v10 = NULL;
                } else {
                    v15 = (void *)v11->f0x0_64;
                    if (v15 == NULL) {
                        a4 = v13;
                        v10 = NULL;
                    } else {
                        v16 = v15 + (uint32_t)v9 * v11->f0x8_32;
                        a4 = v13;
                        v10 = *(uint8_t *)((void *)v16 + 48) == 3 ? v16 : NULL;
                    }
                }
            }
        }
    }
    v17 = (struct s_1412359e0_34 *)sub_144ef6110(v1);
    if (((a2->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
        if ((uint8_t)sub_144ef6160(a2) == 0) {
            if (v17 == NULL) {
                if (v10 == NULL) {
                    return sub_141235cc0(a2);
                }
            } else {
                v18 = sub_144f81f90(v17->f0x128_32);
                if (v10 == NULL || v18 != 0) {
                    a4 = __clobbered_r9;
                    goto L_b18;
                }
            }
            if ((uint8_t)sub_144efb370(v10->f0x9c_32) == 0) {
                a4 = __clobbered_r9;
                goto L_b19;
            }
            v19 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
            local_38 = 0;
            if ((int32_t)sub_144ef66d0(v19, v10, 3, 0, __unset(stack_28), __unset(stack_30)) > 0) {
                return 1;
            }
            a4 = __clobbered_r9;
            goto L_b19;
        }
        a4 = __clobbered_r9;
    }
L_b18:
    if (v10 == NULL) {
        return sub_141235cc0(a2);
    }
L_b19:
    if ((uint8_t)sub_141235c50(a2, v10, 1, a4) == 0) {
        if ((uint32_t)sub_141235d40(a2, v10) == 91) {
            return sub_141235cc0(a2);
        }
    }
    return 1;
}

int8_t sub_141235c50(struct s_141235c50_0 *a1, struct s_141235c50_1 *a2, uint8_t a3, uint64_t a4)
{
    if ((uint8_t)sub_144fe0120(a1, a2, a3, (a4 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
        if ((uint8_t)sub_1408717b0(a1->f0x9c_32, a2->f0x9c_32, a2->f0xe8_32) == 0) {
            return sub_1408718c0(a1->f0x9c_32, a1->f0xe8_32, a2->f0x9c_32, a2->f0xe8_32);
        }
    }
    return 1;
}

int8_t sub_141235cc0(struct s_141235cc0_0 *a1)
{
    uint32_t v1;
    struct s_141235cc0_32 *v2;
    struct s_144edb730_0 *v3;

    if (*(uint8_t *)&g_149e40a60 != 1 || ((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return 0;
    }
    if ((uint8_t)sub_144ef6160(a1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141235cc0_32 *)sub_144ef6310(v1);
    if (v2 != NULL) {
        if (sub_144fce000(v2->f0x14_32) != 0) {
            return 0;
        }
    }
    v3 = (struct s_144edb730_0 *)sub_144fa1860(v1);
    if (v3 != NULL) {
        v3 = (struct s_144edb730_0 *)sub_144edb730(v3, 36);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_141235d40(struct s_141235d40_0 *a1, struct s_141235d40_1 *a2)
{
    uint32_t v1, v4, v5, v6, v7, v10, v11, v12, v14, v15;
    struct s_141235d40_32 *v2;
    struct s_141235d40_33 *v3;
    struct s_144edb730_0 *v8;
    uint64_t v9;
    struct s_141235d40_34 *v13;

    if (a2 == NULL) {
        return 91;
    }
    if (((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return 91;
    }
    if ((uint8_t)sub_144ef6160(a1) != 0) {
        return 91;
    }
    if ((uint8_t)sub_144ef60c0(a1) != 0) {
        return 91;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141235d40_32 *)sub_144ef6310(v1);
    if (v2 != NULL) {
        if (sub_144fce000(v2->f0x14_32) != 0) {
            return 91;
        }
    }
    v3 = (struct s_141235d40_33 *)sub_144f68b80(a2->f0x9c_32);
    if (v3 == NULL) {
        return 91;
    }
    v4 = v3->f0x10_32;
    v5 = v3->f0x14_32;
    if (((v4 & 0x100000) | (v5 & 4)) == 0) {
        if (((v5 & 2) | (v4 & 0x80000)) == 0) {
            v6 = v4;
            v7 = v5;
            goto L_b8;
        }
    }
    v8 = (struct s_144edb730_0 *)sub_144fa1860(v1);
    if (v8 == NULL) {
        return 63;
    }
    if ((uint8_t)sub_144edb730(v8, 36) == 0) {
        return 63;
    }
    v6 = v3->f0x10_32;
    v7 = v3->f0x14_32;
L_b8:
    if (((v7 & 1) | (v6 & 0x40000)) != 0) {
        v9 = sub_144fc0450(a1);
        if (v9 != 0) {
            v10 = (uint32_t)sub_144fc00c0(a2);
            if (v10 > 299) {
                return 61;
            }
            if (*(uint8_t *)(v9 + v10 + 20) != 5) {
                return 61;
            }
        }
    }
    v11 = v3->f0x10_32;
    v12 = v3->f0x14_32;
    if (((v12 & 0x40) | (v11 & 0x8000000)) != 0) {
        v13 = (struct s_141235d40_34 *)sub_144ef6110(a1->f0x9c_32);
        if (v13 == NULL || v13->f0x158_32 == 0) {
            return 62;
        }
        if (sub_144f81f90(v13->f0x128_32) == 0) {
            return 62;
        }
        v14 = v3->f0x10_32;
        v15 = v3->f0x14_32;
    } else {
        v14 = v11;
        v15 = v12;
    }
    if (((v15 & 8) | (v14 & 0x200000)) != 0) {
        if ((uint8_t)sub_140d12ed0(a1->f0x9c_32) == 0) {
            return 64;
        }
    }
    return 91;
}
