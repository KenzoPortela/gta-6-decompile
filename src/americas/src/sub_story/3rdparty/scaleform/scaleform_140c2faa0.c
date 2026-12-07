#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/peds/peds_1401e8410.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/scene/scene_1405295c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_1409f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_142fd63f0.h"
#include "americas/src/sub_story/game/peds/peds_143484f00.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/peds/peds_143a56c10.h"
#include "americas/src/sub_story/game/physics/physics_143c9ab60.h"
#include "americas/src/sub_story/game/peds/peds_144b11ca0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd2b0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304df0.h"

int32_t sub_140c2faa0(struct s_140c2faa0_0 *a1)
{
    struct s_140c2faa0_32 *v1, *v12, *v17, *v24;
    uint32_t v2, v7, v8, v13, v15, v19, v20, v25, v27, v28;
    struct s_140c2faa0_33 *v3;
    struct s_140c2faa0_34 *v4;
    struct s_140c2faa0_35 *v5;
    struct s_140c2faa0_36 *v6;
    int32_t v9;
    uint64_t v10, v30, v31;
    struct s_140c2faa0_44 *v11;
    struct s_140c2faa0_42 *v14;
    struct s_140c2faa0_37 *v16;
    struct s_140c2faa0_43 *v18;
    struct s_143cadf80_0 *v21;
    struct s_140c2faa0_38 *v22;
    struct s_144fbd2b0_0 *v23;
    struct s_140c2faa0_40 *v26;
    void *v29, *v33;
    struct s_140c2faa0_41 *v32;

    v1 = (struct s_140c2faa0_32 *)a1->f0x450_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140c2faa0_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_140c2faa0_34 *)sub_144fa1860(v2);
    v5 = (struct s_140c2faa0_35 *)v3->f0x6e68_64;
    v6 = (struct s_140c2faa0_36 *)sub_144da10f0(v2);
    if (*(uint64_u *)&g_14ab56e38 == (uint64_t)v1) {
        if (sub_144da6540(v2) == 0) {
            return 0;
        }
        if (sub_1450718b0(v1, 1) == 0) {
            return 0;
        }
        v1 = (struct s_140c2faa0_32 *)a1->f0x450_64;
    }
    if ((uint8_t)sub_140c2ff20(v1) != 0) {
        return 0;
    }
    if ((a1->f0x44c_8 & 1) == 0) {
        if ((v4->f0xe40_8 & 4) != 0) {
            return 0;
        }
        if ((uint8_t)sub_140c2ff70(v1, 1) == 0) {
            return 0;
        }
        v7 = v5->f0x24_32;
        if ((uint8_t)sub_1406d3bd0(v7, 0x2e90c5d5) != 0) {
            return 0;
        }
        v8 = v5->f0x30_32;
        if ((uint8_t)sub_1406d3bd0(v8, 0x2e90c5d5) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1406d3bd0(v7, 0x20cda4a9) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1406d3bd0(v8, 0x20cda4a9) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1406d3bd0(v7, 0xaa4896aa) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1406d3bd0(v8, 0xaa4896aa) != 0) {
            return 0;
        }
        v1 = (struct s_140c2faa0_32 *)a1->f0x450_64;
    }
    if ((uint8_t)sub_140da6720(v1, 0x2930354f) != 0 || (v4->f0xe40_8 & 0x20) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v3->f0xf45_8, 1) != 0) {
        return 0;
    }
    if ((v6->f0x3c3_8 & 8) != 0) {
        v9 = v6->f0x3b8_32;
        if (v9 >= 1) {
            v10 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v6 + (v10 << 2) + 850) << 16 == 0x1b0000) break;
                v10 = v10 + 1;
                if ((uint64_t)v9 == v10) goto L_b19;
            }
            v11 = (struct s_140c2faa0_44 *)sub_144f3ea40(v6->f0x660_64, 27);
            if (v11 != NULL) {
                if ((uint8_t)sub_143484f00(v11->f0x27c_32) == 0) {
                    return 0;
                }
            }
        }
    }
L_b19:
    v12 = (struct s_140c2faa0_32 *)a1->f0x450_64;
    v13 = v12->f0x9c_32;
    if ((uint8_t)sub_1409f52e0(v13) != 0) {
        v14 = (struct s_140c2faa0_42 *)sub_144dd7540(v13);
        if (v14 != NULL) {
            v15 = v14->f0x4e4_32;
            if (v15 != 0 && v15 != 0x8451f94f) {
                return 0;
            }
        }
    }
    v16 = (struct s_140c2faa0_37 *)sub_14026a8d0(v12, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    if (v16 != NULL) {
        v17 = (struct s_140c2faa0_32 *)a1->f0x450_64;
        v18 = (struct s_140c2faa0_43 *)sub_144e63d10(v17->f0x9c_32);
        if (v18 != NULL && (v18->f0x23a_8 & 1) != 0) {
            if ((uint8_t)sub_14385eca0(v17->f0x38_64, v16->f0x9c_32) != 0) {
                return 0;
            }
        }
    }
    v19 = v3->f0x14_32;
    if ((uint8_t)sub_144f14c70(v19, 1) == 0) {
        if ((uint8_t)sub_144f14c70(v19, 2) == 0) {
            v20 = v19;
            goto L_b23;
        }
    }
    v21 = (struct s_143cadf80_0 *)sub_144e63d10(*(uint32_u *)(a1->f0x450_64 + 156));
    if (v21 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_143cadf80(v21) == 0) {
        return 0;
    }
    v20 = v3->f0x14_32;
L_b23:
    if ((uint8_t)sub_144f14c70(v20, 2) != 0 || v3->f0x1e61_8 != 0) {
        return 0;
    }
    v22 = (struct s_140c2faa0_38 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, 0x8c955209);
    if (v22 != NULL) {
        v23 = (struct s_144fbd2b0_0 *)v22->f0x1f0_64;
        if (v23 != NULL) {
            if (*(float_u *)(sub_144fbd2b0(v23) + 20) > 1e-6f) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_144ead8e0(a1->f0x450_64, 0) != 0) {
        return 0;
    }
    v24 = (struct s_140c2faa0_32 *)a1->f0x450_64;
    v25 = v24->f0x9c_32;
    if ((uint8_t)sub_1401e8410(v25) == 0) {
        if ((uint8_t)sub_144e72530(v25) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140c2fea0(v24) != 0) {
        return 0;
    }
    v26 = (struct s_140c2faa0_40 *)sub_144fbf8e0(*(uint32_u *)(a1->f0x450_64 + 156));
    v27 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
    if (v26 == NULL) {
        return v27;
    }
    v28 = v26->f0x1c_32;
    if (v28 == 0) {
        return v27;
    }
    v29 = (void *)v26->f0x20_64;
    v30 = (uint64_t)v28 << 3;
    v31 = 0;
    for (;;) {
        v32 = *(ptr_u *)(v29 + v31);
        if ((v32->f0xfc_8 & 1) != 0) {
            v33 = (void *)v32->f0xe8_64;
            if (v33 != NULL && (*(uint8_t *)v33 & 0x10) != 0) {
                return 0;
            }
        }
        v31 = v31 + 8;
        if (v30 == v31) {
            return v27;
        }
    }
}

int32_t sub_140c2fea0(struct s_140c2fea0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    struct s_140066b50_0 *v2;
    uint32_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_140066b50_0 *)sub_144e6e9f0(v1);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14046e530(v2, 0x1b30e24a1, 1, 0) != 0) {
            return v3;
        }
        if ((uint8_t)sub_140066b50(v2, 0x1b30e24a1) != 0) {
            return v3;
        }
        return sub_140066b50(v2, 0x3b30e24a1);
    }
    return 0;
}

int8_t sub_140c2ff20(struct s_140c2ff20_0 *a1)
{
    uint32_t v1;
    struct s_140c2ff20_32 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140c2ff20_32 *)sub_144d9f7c0(v1);
    v3 = sub_144f8be40(v1, 0, 0);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    if (v2 != NULL) {
        return v2->f0x1f6e_8;
    }
    return 0;
}

int8_t sub_140c2ff70(struct s_140c2ff70_0 *a1, uint8_t a2)
{
    struct s_140c2ff70_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_140c2ff70_33 *v3;
    uint64_t v4;
    struct s_143a53b30_0 *v5;
    struct s_140c2ff70_34 *v6;

    v1 = (struct s_140c2ff70_32 *)sub_144da10f0(a1->f0x9c_32);
    v2 = (struct s_144f3ea40_0 *)v1->f0x668_64;
    v3 = (struct s_140c2ff70_33 *)sub_144f3ea40(v2, 437);
    if (v3 != NULL) {
        v4 = sub_142fd63f0(v3->f0xd0_32);
    } else {
        v5 = (struct s_143a53b30_0 *)sub_144f3ea40(v2, 61);
        if (v5 != NULL) {
            if (a2 == 0) {
                v4 = sub_143a56c10(v5);
                if ((uint8_t)v4 != 0) {
                    return 1;
                }
            }
            v4 = sub_143a53b30(v5);
        } else {
            if ((uint8_t)sub_140aa9ab0(a1) != 0) {
                v6 = (struct s_140c2ff70_34 *)sub_144f3ea40(v2, 438);
                if (v6 != NULL) {
                    if ((uint8_t)sub_144b11ca0(v6->f0xd0_32) == 0) {
                        return 0;
                    }
                }
                v4 = sub_145304df0(a1, 1, 100);
                if ((uint8_t)v4 == 0) {
                    return 1;
                }
                return 0;
            }
            v4 = sub_144f3ea40(v1->f0x660_64, 64);
            if (v4 == 0) {
                return 1;
            }
            v4 = VCALL(v4, 154)(v4);
        }
    }
    if ((uint8_t)v4 != 0) {
        return 1;
    }
    return 0;
}
