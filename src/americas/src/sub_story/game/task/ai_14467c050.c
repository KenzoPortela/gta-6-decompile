#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14467c050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140f59580.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1453c80d0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

int32_t sub_14467c050(struct s_14467c050_0 *a1, struct s_14467c050_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v9, v10, v18, v19, v20, v22, v23, v27;
    uint32_t v4, v5, v21, v25, v28, v29, v30, v32, v33;
    struct s_14467c050_32 *v6;
    struct s_14467c050_33 *v7;
    struct s_14467c050_34 *v8;
    bool v11, v15;
    struct s_14467c050_35 *v12;
    struct s_14467c050_36 *v13;
    struct s_14467c050_37 *v14;
    struct s_144ffa120_0 *v16;
    struct s_14467c050_38 *v17;
    struct s_14467c050_39 *v24;
    struct s_14467c050_40 *v26;
    struct s_14467c050_41 *v31;
    struct s_14467c050_42 *v34;

    if ((uint8_t)sub_144dc0540(a1, 0) != 0) {
        v1 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        v2 = sub_14026a8d0(a1, 0, 0, v1);
        v3 = sub_14026a8d0(a2, 0, 0, v1);
        if (v3 == 0 || v3 != v2) {
            return 0;
        }
        rbx = 0;
    }
    v4 = a1->f0x9c_32;
    v5 = a2->f0x9c_32;
    v6 = (struct s_14467c050_32 *)sub_140a3ab00(v4, v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_141960cf0(v6->f0x9c_32) != 0) {
            return 0;
        }
    }
    v7 = (struct s_14467c050_33 *)sub_144dd7540(v4);
    if (v7 != NULL && (v7->f0x12_8 & 0x20) != 0) {
        return 0;
    }
    v8 = (struct s_14467c050_34 *)sub_144f68b80(v5);
    if (v8 != NULL && v8->f0xcc98_64 == (uint64_t)a1) {
        if ((v8->f0x10_8 & 0xc) != 0) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
    }
    if ((uint8_t)sub_1416deaf0(a1, v5) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47530(v4) != 0) {
        return 0;
    }
    v9 = sub_144edb7b0(v4);
    if (v9 == 0) {
        return 0;
    }
    v10 = sub_145451d80(v9);
    v11 = v10 == 0;
    if (!v11 && (*(uint8_t *)(v10 + 51) & 0x40) != 0) {
        return 0;
    }
    v12 = (struct s_14467c050_35 *)sub_144e63d10(v4);
    if (v12 == NULL) {
        return 0;
    }
    if ((v12->f0x234_8 & 0x40) != 0 || (!v11 && (*(uint8_t *)(v10 + 63) & 0x10) != 0)) {
        return 0;
    }
    v13 = (struct s_14467c050_36 *)sub_144f68b80(v5);
    if (v13 == NULL || (int8_t)v13->f0xcc8c_8 < 0) {
        return 0;
    }
    v14 = (struct s_14467c050_37 *)sub_1402eb370(a2, 0);
    v15 = v14 == NULL;
    if (!v15) {
        if ((uint8_t)sub_1413cd870(v14->f0x2a78_32, 1) != 0) {
            if ((uint8_t)sub_1408087c0(a1->f0xa0_32, a1->f0xa4_32, a2->f0xa0_32, a2->f0xa4_32, 0) == 0) {
                return 0;
            }
        }
    }
    v16 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v16 == NULL) {
        return 0;
    }
    v17 = (struct s_14467c050_38 *)sub_144ffa120(v16, a2);
    if (v17 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144fd5390(v17->f0x50_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144ef6160(a1) != 0) {
        if ((v17->f0x214_8 & 0x40) == 0) {
            if (v15) {
                return 0;
            }
            v18 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(v14->f0xb180_32, (uint32_t)v18) > 0x240c83ff) {
                return 0;
            }
        }
        v19 = sub_144f3aef0(a1->f0x9c_32);
        if (v19 != 0) {
            v20 = sub_1450e52e0(v19 + 16, 233);
            if ((uint32_t)v20 != 0) {
                v21 = v17->f0x54_32;
                v22 = sub_144fd53c0();
                v23 = sub_144dc06d0(v21, (uint32_t)v22);
                if ((uint32_t)sub_144dc06c0((uint32_t)v20) < (uint32_t)v23) {
                    v24 = (struct s_14467c050_39 *)v17->f0x178_64;
                    if (v24 == NULL) {
                        v25 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                    } else {
                        v26 = (struct s_14467c050_40 *)sub_144ed0b20(v24->f0xc_32);
                        if (v26 == NULL) {
                            v25 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                        } else {
                            v25 = v26->f0x54_32;
                        }
                    }
                    v27 = sub_144fd53c0();
                    v28 = (uint32_t)sub_144dc06d0(v25, (uint32_t)v27);
                    if (v28 > 0x240c83ff) {
                        return 0;
                    }
                    if ((uint32_t)sub_144dc06c0((uint32_t)v20) < v28) {
                        return 0;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1453c80d0(a1, a2) != 0) {
        return 0;
    }
    if (sub_144dd7510(a1->f0x9c_32) != 0) {
        return 0;
    }
    v29 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v29) == 0) {
        return ((uint64_t)v29 & 0xffffffffffffff00) | 1;
    }
    v30 = v13->f0x5d50_32;
    if (v30 != 0x1ffff) {
        v31 = *(ptr_u *)&g_14abb6918;
        v32 = v30 & 0x1ffff;
        v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
        if ((~v33 & v31->f0x30_32) == 0) {
            if ((v33 & 0x7fe0000) == (v30 & 0xfffe0000) && v32 * v31->f0x8_32 + v31->f0x0_64 == (uint64_t)a1 && (v13->f0x10_32 & 8) != 0) {
                return ((uint64_t)v29 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (((a1->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return ((uint64_t)v29 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_144efb370(v29) == 0) {
        if ((uint8_t)sub_144ef6160(a1) != 0) {
            v34 = (struct s_14467c050_42 *)sub_144ef6380(a1->f0x9c_32);
            if (v34 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_140f59580(v34->f0x40_64, a2) == 0) {
                return 0;
            }
        }
    }
    return ((uint64_t)v29 & 0xffffffffffffff00) | 1;
}
