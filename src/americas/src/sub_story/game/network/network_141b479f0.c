#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b479f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14023ca10.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0050.h"
#include "americas/src/sub_story/game/audio/audio_140b27100.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_140f64a00.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/system/system_141fc7c60.h"
#include "americas/src/sub_story/game/audio/audio_141fefd60.h"
#include "americas/src/sub_story/game/camera/camera_142f78f70.h"
#include "americas/src/sub_story/game/physics/physics_14300d4e0.h"
#include "americas/src/sub_story/game/peds/peds_14302eff0.h"
#include "americas/src/sub_story/game/camera/camera_1438cf9f0.h"
#include "americas/src/sub_story/game/audio/audio_144c31770.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2150.h"

int32_t sub_141b479f0(struct s_141b479f0_0 *a1, struct s_141b479f0_1 *a2, uint32_t a3, struct s_141b479f0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_141b479f0_32 *v1;
    struct s_141b479f0_33 *v2;
    struct s_145ed2150_1 *v3;
    uint32_t v4, v23, v27, v31, v32, v40;
    bool v5, v17;
    uint8_t v6, v22, v24, v25;
    uint64_t v7, v8, v9, v10, v11, v12, v30, v36, v37;
    void *v13;
    struct s_141b479f0_34 *v14, *v15, *v16;
    struct s_141b479f0_35 *v18;
    struct s_141b479f0_36 *v19;
    struct s_1438cf9f0_0 *v20;
    uint16_t v21, v29, v39;
    struct s_141b479f0_37 *v26;
    struct s_141b479f0_38 *v28;
    struct s_141b479f0_39 *v33;
    struct s_141b479f0_40 *v34;
    struct s_141b479f0_41 *v35;
    struct s_141b479f0_42 *v38;
    struct s_141b479f0_43 *v41;
    uint32_t local_44;

    v1 = (struct s_141b479f0_32 *)a6;
    v2 = (struct s_141b479f0_33 *)a5;
    v3 = (struct s_145ed2150_1 *)a7;
    v4 = (uint32_t)sub_14302eff0(a1, a4, v2, v1, a3, a2, v3, a8);
    if (v4 == 0) {
        return 0;
    }
    v5 = v2 == NULL;
    if (!v5) {
        if ((uint8_t)sub_14530eff0(v2, 60) != 0) {
            return v4;
        }
    }
    v6 = a4->f0x30_8;
    if (v6 == 2) {
        if ((v2->f0x34_8 & 1) == 0) {
            return v4;
        }
        v7 = sub_1407b6c90(a4);
        v8 = sub_140072880(a4);
        v9 = sub_142f78f70(a4, 0);
        v10 = sub_140b27130(a4, 1);
        if ((uint8_t)v7 == 0 && (uint8_t)v8 == 0 && (uint8_t)v9 == 0 && (uint8_t)v10 == 0) {
            return v4;
        }
        if ((uint8_t)v7 != 0) {
            if ((uint8_t)sub_144f1bdb0(a4->f0x48_32) != 0) {
                v11 = 101;
                v12 = 0;
                sub_145ed2150(v11, v3, v12);
                return 0;
            }
        }
        if ((uint8_t)sub_144f1bda0(a4->f0x68_32) == 0) {
            return v4;
        }
        v13 = (void *)a9;
        sub_145ed2150(102, v3, 0);
        if (v13 == NULL) {
            return 0;
        }
        *(uint8_t *)v13 = 1;
        return 0;
    }
    if (v6 != 3) {
        return v4;
    }
    if (!v5) {
        if (sub_144de6230(a4->f0x9c_32) == (uint64_t)v2) {
            v11 = 183;
            v12 = 0;
            sub_145ed2150(v11, v3, v12);
            return 0;
        }
    }
    v14 = (struct s_141b479f0_34 *)sub_1408fe800(a2->f0x40_32, a2->f0x58_8);
    v15 = (struct s_141b479f0_34 *)sub_1408fe800(a1->f0x40_32, a1->f0x58_8);
    v16 = v14 != NULL ? v14 : v15;
    v17 = v16 == NULL;
    if (v17 || (v16->f0xb1_8 & 0x20) == 0) {
        v18 = (struct s_141b479f0_35 *)sub_1450f21c0(a4->f0x9c_32);
        if (v18 != NULL) {
            if ((uint8_t)sub_144ead4e0(v18->f0x8_64, v18->f0x28_64) != 0) {
                v11 = 25;
                v12 = 0;
                sub_145ed2150(v11, v3, v12);
                return 0;
            }
        }
    }
    if (v1 != NULL) {
        if ((v1->f0xca_8 & 0x20) != 0) {
            v19 = (struct s_141b479f0_36 *)sub_144da10f0(a4->f0x9c_32);
            if (v19 != NULL) {
                v20 = (struct s_1438cf9f0_0 *)sub_14023ca10(v19->f0x650_64);
                if (v20 != NULL) {
                    if ((uint8_t)sub_1438cf9f0(v20) != 0) {
                        v11 = 188;
                        v12 = 0;
                        sub_145ed2150(v11, v3, v12);
                        return 0;
                    }
                }
            }
        }
    }
    if (v17) {
        v21 = *(uint64_u *)176;
    } else {
        v21 = v16->f0xb0_64;
        if ((v21 >> 14) & 1) goto L_b31;
    }
    if ((uint8_t)sub_141fefd60(a4, (uint32_t)v21 >> 15) != 0) {
        v11 = 36;
        v12 = 0;
        sub_145ed2150(v11, v3, v12);
        return 0;
    }
L_b31:
    if (v5) {
        if (v4 != 2) {
            v22 = 0;
            goto L_b47;
        }
    } else {
        if ((uint8_t)sub_14530eff0(v2, 29) == 0) {
            v23 = a4->f0x9c_32;
            if ((uint8_t)sub_144e23920(v23) == 0) {
                if ((uint8_t)sub_144db7b40(v23) == 0) goto L_b36;
            }
            if (sub_144e58940(v23) == 0) {
                v11 = 20;
                v12 = 0;
                sub_145ed2150(v11, v3, v12);
                return 0;
            }
        L_b36:
            if ((uint8_t)sub_144eb1320(v23) != 0) {
                if (sub_144e58940(v23) == 0) {
                    v11 = 28;
                    v12 = 0;
                    sub_145ed2150(v11, v3, v12);
                    return 0;
                }
            }
        }
        if (v4 != 2) {
            v22 = 0;
            goto L_b47;
        }
        v24 = (uint8_t)sub_140f64a00(v2->f0x9c_32, 6);
        if (v24 != 0 || v16 == NULL) {
            v22 = 1;
            v25 = 1;
            if (v24 == 0) goto L_b47;
            goto L_b51;
        }
    }
    v22 = 1;
    v25 = 1;
    if ((v16->f0xb1_8 & 0x10) != 0) goto L_b51;
L_b47:
    v26 = (struct s_141b479f0_37 *)sub_144fa1860(a4->f0x9c_32);
    if (v26 == NULL) {
        v25 = 0;
    } else {
        if ((v26->f0xe63_8 & 8) != 0) {
            v11 = 115;
            v3 = (struct s_145ed2150_1 *)a7;
            v12 = 0;
            sub_145ed2150(v11, v3, v12);
            return 0;
        }
        v25 = 0;
    }
L_b51:
    v27 = a4->f0x9c_32;
    v28 = (struct s_141b479f0_38 *)sub_144eda820(v27);
    if (v28 != NULL) {
        if ((uint8_t)sub_1453d8250(v28, 1, 0, 1) != 0) {
            v11 = 30;
            v3 = (struct s_145ed2150_1 *)a7;
            v12 = 1;
            sub_145ed2150(v11, v3, v12);
            return 0;
        }
        if (v25 == 0) {
            v29 = v28->f0x14_32;
            if (((uint8_t)v29 & 2) != 0) {
                v11 = 31;
                v3 = (struct s_145ed2150_1 *)a7;
                v12 = 0;
                sub_145ed2150(v11, v3, v12);
                return 0;
            }
            if ((v29 >> 12) & 1) {
                v11 = 34;
                v3 = (struct s_145ed2150_1 *)a7;
                v12 = 1;
                sub_145ed2150(v11, v3, v12);
                return 0;
            }
        }
    }
    v30 = sub_140dcf140(v27);
    v3 = (struct s_145ed2150_1 *)a7;
    if ((uint8_t)v30 != 0) {
        v31 = v16->f0xb0_64;
        if ((v22 | (uint8_t)((v31 >> 10) & 1)) == 0) {
            v11 = 44;
            v12 = 0;
            sub_145ed2150(v11, v3, v12);
            return 0;
        }
        if ((v17 | !((v31 >> 10) & 1)) == 0) {
            v32 = v16->f0x0_32;
            if ((uint8_t)sub_140087aa0(v32) != 0) {
                sub_14300d4e0(&local_44, v32);
                v33 = (struct s_141b479f0_39 *)sub_1404cdb40(a4, local_44);
                if (v33 != NULL && ((uint32_t)28 >> (v33->f0x30_32 & 0x1f)) & 1) {
                    v34 = (struct s_141b479f0_40 *)sub_140aa0050(v33, 0);
                    v35 = (struct s_141b479f0_41 *)sub_1408fe800(v34->f0x40_32, v34->f0x58_8);
                    if (v35 != NULL && !v5 && ((uint32_t)v35->f0xb0_64 & 0x400) != 0) {
                        v36 = sub_14302f2e0(v2);
                        if ((int32_t)v36 > (int32_t)sub_14302f2e0(v33)) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if ((int8_t)v16->f0xb2_8 >= 0) {
        v37 = sub_144e6ea40(a4->f0x9c_32);
        if (v37 != 0) {
            if ((uint8_t)sub_140066b50(sub_144e6e9f0(v37), 0x8907318a) != 0) {
                v11 = 130;
                v12 = 0;
                sub_145ed2150(v11, v3, v12);
                return 0;
            }
        }
    }
    if ((uint8_t)sub_14109c6f0(a4, v2, v16) == 0) {
        v38 = (struct s_141b479f0_42 *)sub_144dd7540(a4->f0x9c_32);
        if (v38 != NULL) {
            v39 = v38->f0x10_32;
            if (((uint8_t)v39 & 0x20) != 0 && v38->f0x898_64 != 0) {
                v11 = 39;
                v12 = 1;
                sub_145ed2150(v11, v3, v12);
                return 0;
            }
            if ((v39 >> 11) & 1 && v38->f0x8e8_64 != 0) {
                v11 = 40;
                v12 = 1;
                sub_145ed2150(v11, v3, v12);
                return 0;
            }
        }
    }
    if (v5 || v2->f0x30_8 != 3) {
        return v4;
    }
    v40 = v2->f0x9c_32;
    if ((uint8_t)sub_144e72530(v40) == 0) {
        return v4;
    }
    v41 = (struct s_141b479f0_43 *)sub_144db7b80(v40);
    if ((uint8_t)sub_141fc7c60(v40) != 0 || (v41 != NULL && (int32_t)v41->f0x540_32 > 0)) {
        v11 = 136;
    } else {
        if ((uint8_t)sub_140329f40(v2, 0xf2098553) == 0) {
            return v4;
        }
        v11 = 152;
    }
    v12 = 0;
    sub_145ed2150(v11, v3, v12);
    return 0;
}
