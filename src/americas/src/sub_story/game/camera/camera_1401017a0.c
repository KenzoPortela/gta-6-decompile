#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401017a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/camera/camera_14203ab70.h"
#include "americas/src/sub_story/game/task/ai_14369ff70.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"

int32_t sub_1401017a0(struct s_1401017a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v9;
    struct s_1401017a0_32 *v2;
    struct s_14014da20_0 *v3;
    struct s_1401017a0_33 *v4;
    struct s_1401017a0_34 *v5;
    uint32_t v7, v8, v10;
    struct s_144f02e30_0 *v11;
    struct s_1401017a0_35 *v12;
    struct s_1436a0220_1 *v13;
    struct s_1436a0220_1 *v14;
    struct s_1436a0220_1 *v15;
    struct s_1436a0220_1 *v16;
    struct s_1436a0220_1 *v17;
    struct s_1436a0220_1 *v18;
    struct s_1436a0220_1 *v19;
    struct s_1436a0220_1 *v20;
    struct s_1436a0220_1 *v21;
    struct s_1436a0220_1 *v22;
    struct s_1436a0220_1 *v23;
    struct s_1436a0220_1 *v24;
    struct s_1436a0220_1 *v25;
    struct s_1436a0220_1 *v26;
    struct s_1436a0220_1 *v27;
    struct s_1436a0220_1 *v28;
    struct s_1436a0220_1 *v29;
    struct s_1436a0220_1 *v30;
    struct s_1436a0220_1 *v31;
    struct s_1436a0220_1 *v32;
    struct s_1401017a0_36 *v33;

    v1 = sub_144ef6280(a1->f0x9c_32);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 152) & 8) != 0 || (*(uint8_t *)(v1 + 292) & 8) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144edd090(a1, (a2 & 0xffffffffffffff00) | 1, 1) != 0) {
        return 0;
    }
    v2 = (struct s_1401017a0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14014da20_0 *)v2->f0x10e8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1401017a0_33 *)sub_14501bb00(v3, 0, 0);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1401017a0_34 *)sub_144ef6280(v4->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x98_32;
        if (((uint8_t)v7 & 0x10) != 0) {
            return 0;
        }
        v8 = v5->f0x124_32;
        if (((uint8_t)v8 & 0x10) != 0) {
            return 0;
        }
        if (((uint8_t)(v8 | v7) & 0x20) != 0) {
            return 1;
        }
        v6 = 1;
    }
    v9 = sub_1436a0220(a1, v4);
    v10 = (v6 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v9 != 0) {
        return v10;
    }
    v11 = (struct s_144f02e30_0 *)sub_144f02de0(v4->f0x9c_32);
    if (v11 != NULL) {
        v12 = (struct s_1401017a0_35 *)sub_144f02e30(v11, 0);
        if (v12 != NULL) {
            v13 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0x40_32);
            if (v13 != NULL && (void *)v13 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v13) != 0) {
                    return v10;
                }
            }
            v14 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0x100_32);
            if (v14 != NULL && (void *)v14 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v14) != 0) {
                    return v10;
                }
            }
            v15 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0x1c0_32);
            if (v15 != NULL && (void *)v15 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v15) != 0) {
                    return v10;
                }
            }
            v16 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0x280_32);
            if (v16 != NULL && (void *)v16 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v16) != 0) {
                    return v10;
                }
            }
            v17 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0x340_32);
            if (v17 != NULL && (void *)v17 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v17) != 0) {
                    return v10;
                }
            }
            v18 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0x400_32);
            if (v18 != NULL && (void *)v18 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v18) != 0) {
                    return v10;
                }
            }
            v19 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0x4c0_32);
            if (v19 != NULL && (void *)v19 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v19) != 0) {
                    return v10;
                }
            }
            v20 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0x580_32);
            if (v20 != NULL && (void *)v20 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v20) != 0) {
                    return v10;
                }
            }
            v21 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0x640_32);
            if (v21 != NULL && (void *)v21 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v21) != 0) {
                    return v10;
                }
            }
            v22 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0x700_32);
            if (v22 != NULL && (void *)v22 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v22) != 0) {
                    return v10;
                }
            }
            v23 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0x7c0_32);
            if (v23 != NULL && (void *)v23 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v23) != 0) {
                    return v10;
                }
            }
            v24 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0x880_32);
            if (v24 != NULL && (void *)v24 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v24) != 0) {
                    return v10;
                }
            }
            v25 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0x940_32);
            if (v25 != NULL && (void *)v25 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v25) != 0) {
                    return v10;
                }
            }
            v26 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0xa00_32);
            if (v26 != NULL && (void *)v26 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v26) != 0) {
                    return v10;
                }
            }
            v27 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0xac0_32);
            if (v27 != NULL && (void *)v27 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v27) != 0) {
                    return v10;
                }
            }
            v28 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0xb80_32);
            if (v28 != NULL && (void *)v28 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v28) != 0) {
                    return v10;
                }
            }
            v29 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0xc40_32);
            if (v29 != NULL && (void *)v29 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v29) != 0) {
                    return v10;
                }
            }
            v30 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0xd00_32);
            if (v30 != NULL && (void *)v30 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v30) != 0) {
                    return v10;
                }
            }
            v31 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0xdc0_32);
            if (v31 != NULL && (void *)v31 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v31) != 0) {
                    return v10;
                }
            }
            v32 = (struct s_1436a0220_1 *)sub_144f3a220(v12->f0xe80_32);
            if (v32 != NULL && (void *)v32 != v4) {
                if ((uint8_t)sub_1436a0220(a1, v32) != 0) {
                    return v10;
                }
            }
        }
    }
    if ((uint8_t)sub_1405e34b0(a1, v4) != 0) {
        return v10;
    }
    v33 = (struct s_1401017a0_36 *)sub_144edcc30(a1, 0);
    if (v33 == NULL) {
        return 0;
    }
    if (*(int8_t *)(v33->f0x10_64 + 849) < 0) {
        return 0;
    }
    if ((uint8_t)sub_1404f63b0(v3, 0) == 0) {
        if ((uint8_t)sub_1404f60e0(v3, 0) == 0) {
            if ((uint8_t)sub_14203ab70(a1, v4) == 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_144fe0120(v4, a1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
        return sub_140d1c240(a1, v33, v4);
    }
    return 0;
}
