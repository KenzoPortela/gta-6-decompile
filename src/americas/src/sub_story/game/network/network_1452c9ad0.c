#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452c9ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63b60.h"
#include "americas/src/sub_story/game/task/ai_1412f1230.h"
#include "americas/src/sub_story/game/task/ai_1413df810.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/task/ai_14415a2a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/network/network_1452c9e50.h"

int8_t sub_1452c9ad0(uint64_t a1, void *a2)
{
    uint8_t v1, v8, v14;
    uint64_t v2, v18, v19, v24;
    uint32_t v3, v4, v7, v11, v12, v15, v20, v23, v27, v31, v32;
    struct s_1452c9ad0_32 *v5;
    bool v6;
    struct s_1452c9ad0_33 *v9;
    struct s_1452c9ad0_39 *v10;
    void *v13;
    struct s_1452c9ad0_37 *v16;
    struct s_1452c9ad0_38 *v17;
    struct s_1452c9ad0_34 *v21;
    struct s_1452c9ad0_35 *v22;
    struct s_1412f1230_0 *v25;
    struct s_1452c9ad0_40 *v26;
    struct s_1452c9ad0_41 *v28;
    struct s_1412f1230_0 *v29;
    struct s_1452c9ad0_36 *v30;

    v1 = *(uint8_t *)(a2 + 2);
    v2 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v3 = *(uint32_u *)(v2 + 232);
        if ((v3 & 0x3c0000) != 0x240000 && (uint32_t)(((uint64_t)((v3 >> 19) & 7) << 1) - 2) > 3) {
            return 0;
        }
    }
    v4 = *(uint32_u *)(v2 + 156);
    v5 = (struct s_1452c9ad0_32 *)sub_144f03110(v4);
    v6 = v5 != NULL;
    if (v6) {
        v7 = v5->f0x50_32;
        if (v7 == 0x1ffff) {
            v8 = 0;
            v9 = NULL;
        } else {
            v10 = *(ptr_u *)&g_14abb6918;
            v11 = v7 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v8 = 0;
                v9 = NULL;
            } else if ((v12 & 0x7fe0000) != (v7 & 0xfffe0000)) {
                v8 = 0;
                v9 = NULL;
            } else {
                v13 = (void *)v10->f0x0_64;
                v9 = v13 + v11 * v10->f0x8_32;
                v14 = v13 != NULL;
                if (((v1 ^ 1) & v14) != 1) {
                    v8 = v14;
                } else {
                    v15 = *(uint32_u *)((void *)v9 + 232);
                    v8 = 1;
                    if ((v15 & 0x3c0000) != 0x240000) {
                        if ((uint32_t)(((uint64_t)((v15 >> 19) & 7) << 1) - 2) > 3) {
                            return 0;
                        }
                    }
                }
            }
        }
    } else {
        v8 = 0;
        v9 = NULL;
    }
    if (*(uint8_t *)a2 == 0) {
        v16 = (struct s_1452c9ad0_37 *)sub_144dd7540(v4);
        if (v16 != NULL && (v16->f0x10_8 & 0x20) != 0) {
            v17 = (struct s_1452c9ad0_38 *)sub_144e23c00(v4);
            if (v17 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_144e23d10(v17->f0x48_32) == 0) {
                return 0;
            }
        }
    }
    if (*(uint8_t *)(a2 + 3) == 0) {
        if (sub_1452c9e40(v2) != 0) {
            return 0;
        }
        v18 = sub_144da10f0(v4);
        if (v18 != 0) {
            v19 = sub_144e92640(v18 + 288, 348);
            if ((uint32_t)v19 != -1) {
                v20 = ((uint32_t)(int8_t)v19 & 0xffffff00) + (uint64_t)(uint8_t)v19 - 3;
                if (v20 <= 5 && ((uint32_t)55 >> (v20 & 0x1f)) & 1) {
                    return 0;
                }
            }
        }
    }
    if (((*(uint8_t *)(a2 + 4) ^ 1) & v8) == 1) {
        if ((uint8_t)sub_144e238f0(v9->f0x9c_32) != 0) {
            return 0;
        }
    }
    v21 = *(ptr_u *)&g_14ab56e38;
    if (v21 != NULL) {
        v22 = (struct s_1452c9ad0_35 *)sub_144da6540(v21->f0x9c_32);
        if (v22 != NULL) {
            v23 = v22->f0xc3c_32;
            if (v23 != -1) {
                v24 = sub_144f02e60(v23);
                if (v24 != 0) {
                    if ((uint8_t)sub_1452c9e50(v24 + 32, v2) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    if (v8 != 0) {
        v25 = (struct s_1412f1230_0 *)sub_144ef6310(v9->f0x9c_32);
        if (v25 != NULL) {
            if ((uint8_t)sub_1412f1230(v25) == 0) {
                return 0;
            }
        }
    }
    if (v6) {
        v26 = (struct s_1452c9ad0_40 *)sub_14296bb30(v5->f0x8_64);
        if (v26 != NULL) {
            v27 = v26->f0x9c_32;
            v28 = (struct s_1452c9ad0_41 *)sub_144dd7540(v27);
            if (v28 != NULL && v28->f0x8f8_64 == v2) {
                v29 = (struct s_1412f1230_0 *)sub_144ef6310(v27);
                if (v29 != NULL) {
                    if ((uint8_t)sub_1412f1230(v29) == 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v30 = (struct s_1452c9ad0_36 *)sub_144e23c00(v4);
    if (v30 != NULL) {
        v31 = v30->f0x48_32;
        v30 = (struct s_1452c9ad0_36 *)sub_144e23d10(v31);
        if ((uint8_t)(uint64_t)v30 != 0) {
            v30 = (struct s_1452c9ad0_36 *)sub_1413df910(v31);
            if (v30 == NULL) {
                if (*(uint8_t *)(a2 + 6) != 0 || (*(uint8_t *)(v2 + 238) & 0x20) == 0) {
                    return 1;
                }
                return 0;
            }
            if (*(uint8_t *)(a2 + 5) == 0) {
                if ((uint8_t)sub_1405481a0(v30->f0x1b0_32) == 0) {
                    return 0;
                }
            }
            v30 = (struct s_1452c9ad0_36 *)sub_1405480b0(v30);
            if ((uint8_t)(uint64_t)v30 == 0) {
                return 0;
            }
            if (*(uint8_t *)(a2 + 6) != 0 || (*(uint8_t *)(v2 + 238) & 0x20) == 0) {
                return 1;
            }
            return 0;
        }
    }
    if (*(uint8_t *)(a2 + 5) == 0 && v5 != NULL && (*(uint8_t *)(a2 + 7) & 1) == 0) {
        v32 = *(uint32_u *)(v2 + 232) & 0x3c0000;
        if (v32 == 0x100000) {
            return 0;
        }
        v30 = (struct s_1452c9ad0_36 *)(uint64_t)v32;
    }
    if (*(uint8_t *)(a2 + 6) != 0 || (*(uint8_t *)(v2 + 238) & 0x20) == 0) {
        return 1;
    }
    return 0;
}
