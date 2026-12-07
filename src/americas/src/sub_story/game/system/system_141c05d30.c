#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c05d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/scene/scene_1405e9fd0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/task/ai_141629b10.h"
#include "americas/src/sub_story/game/frontend/frontend_141b94670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be30.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/control/control_145282ce0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"

int32_t sub_141c05d30(struct s_141c05d30_0 *a1)
{
    uint32_t v1, v3;
    struct s_141c05d30_32 *v2;
    uint8_t v4;
    uint64_t v5, v6, v7, v10, v12, v14, v17;
    struct s_141c05d30_33 *v8;
    struct s_141c05d30_34 *v9;
    int32_t v11, v13, v16;
    struct s_141c05d30_35 *v15;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141c05d30_32 *)sub_144ef6380(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x18_32;
        if ((v4 & 0x30) != 0) {
            return 0;
        }
        if ((v4 & 2) != 0) {
            v5 = sub_144f3aef0(v1);
            if (v5 == 0) {
                return 0;
            }
            v6 = sub_1450e52e0(v5 + 16, 47);
            if ((uint32_t)v6 == 0) {
                return 0;
            }
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v6, 47)   > 2000) {
                return 0;
            }
            v3 = a1->f0x9c_32;
        } else {
            v3 = v1;
        }
    }
    v7 = sub_144fdf400(v3);
    if (v7 != 0) {
        if ((uint8_t)sub_141c05f50(v7 + 432, 207) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    }
    v8 = (struct s_141c05d30_33 *)sub_144dd7510(v3);
    if (v8 != NULL) {
        if (sub_144eb3750(v8->f0x9c_32) == 0) {
            return 0;
        }
    }
    if (sub_145282ce0(a1, 1, 0, 0) != 0) {
        return 0;
    }
    v9 = (struct s_141c05d30_34 *)sub_144da10f0(a1->f0x9c_32);
    if (v9 != NULL) {
        v10 = v9->f0x3c0_64;
        if (((uint8_t)v10 & 8) != 0) {
            v11 = v9->f0x3b8_32;
            if (v11 >= 1) {
                v12 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v9 + (v12 << 2) + 850) << 16 == 0x1c30000) {
                        return 0;
                    }
                    v12 = v12 + 1;
                } while ((uint64_t)v11 != v12);
            }
        }
        if ((int16_t)v10 < 0) {
            v13 = v9->f0x3b8_32;
            if (v13 >= 1) {
                v14 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v9 + (v14 << 2) + 850) << 16 == 0xcf0000) {
                        return 0;
                    }
                    v14 = v14 + 1;
                } while ((uint64_t)v13 != v14);
            }
        }
        v15 = (struct s_141c05d30_35 *)sub_144f3ea40(v9->f0x650_64, 114);
        if (v15 != NULL) {
            if ((uint8_t)sub_140e24b60(v15->f0xd0_32, v15->f0x6a0_32) != 0) {
                return 0;
            }
        }
        if ((v10 >> 60) & 1) {
            v16 = v9->f0x3b8_32;
            if (v16 >= 1) {
                v17 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v9 + (v17 << 2) + 850) << 16 == 0xfc0000) {
                        return 0;
                    }
                    v17 = v17 + 1;
                } while ((uint64_t)v16 != v17);
            }
        }
    }
    if ((uint8_t)sub_144fa4c80(a1, 19) != 0) {
        if ((uint8_t)sub_141629b60(a1->f0x9c_32, (uint16_t)a1->f0xec_32) != 0) {
            return 0;
        }
    }
    return sub_141c06010(a1);
}

int32_t sub_141c05f50(struct s_141c05f50_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    int32_t v2;
    uint32_t v3;
    int64_t v5, v8;
    struct s_141c05f50_32 *v6;
    struct s_141c05f50_33 *v7;

    v1 = (void *)a1 + 336;
    sub_140004b40(v1);
    sub_140004b40(v1);
    v2 = a1->f0x14c_32;
    sub_144d9dab0(v1);
    if (v2 < 1) {
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = (void *)a1 + 8;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + ((uint32_t)*(uint16_u *)((void *)a1 + (v5 << 1) + 300) << 4) + 8);
        if (v6 == NULL || v6->f0x10_32 != 125) goto continue_141c05fb2;
        v7 = (struct s_141c05f50_33 *)v6->f0xa8_64;
        if (v7 != NULL && (uint32_t)((int32_t)(v7->f0xd0_32 << 21) >> 21) == a2) {
            v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(v1);
            return v3;
        }
    continue_141c05fb2:
        v5 = v5 + 1;
        sub_140004b40(v1);
        v8 = (int32_t)a1->f0x14c_32;
        sub_144d9dab0(v1);
    } while (v5 < v8);
    v3 = 0;
    sub_144d9dab0(v1);
    return v3;
}

int32_t sub_141c06010(struct s_141c06010_0 *a1)
{
    uint32_t v1, v5, v13, v16, v19, v22, v23;
    struct s_141c06010_32 *v2;
    uint64_t v3, v8, v11, v12, v20;
    struct s_141c06010_33 *v4;
    uint16_t v6;
    int32_t v7, v10;
    struct s_141c06010_34 *v9;
    struct s_141c06010_35 *v14;
    struct s_144f01450_0 *v15;
    struct s_141c06010_36 *v17;
    struct s_141c06010_37 *v18;
    struct s_141c06010_38 *v21;
    void *v24, *v25;

    if (sub_141b949f0(a1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141c06010_32 *)sub_144fa1860(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144f8be30(v2->f0xe40_64, v2->f0xe58_64) != 0) {
            return 0;
        }
    }
    v3 = sub_144dd7540(v1);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 18) & 0x20) != 0 || (*(uint8_t *)(v3 + 57) & 2) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f474e0(v1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f8be40(v1, 0, 0) != 0) {
        return 0;
    }
    v4 = (struct s_141c06010_33 *)sub_144da10f0(v1);
    if (v4 == NULL) {
        v5 = v1;
        v4 = NULL;
    } else {
        v6 = v4->f0x3c0_64;
        if (((uint8_t)v6 & 0x20) != 0) {
            v7 = v4->f0x3b8_32;
            if (v7 >= 1) {
                v8 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v4 + (v8 << 2) + 850) << 16 == 0x850000) {
                        if (sub_144f3ea40(v4->f0x650_64, 133) == 0) break;
                        return 0;
                    }
                    v8 = v8 + 1;
                } while ((uint64_t)v7 != v8);
            }
        }
        v9 = (struct s_141c06010_34 *)sub_144f3ea40(v4->f0x650_64, 114);
        if (v9 != NULL) {
            if ((uint8_t)sub_1408fcff0(v9->f0x6a0_32) != 0) {
                return 0;
            }
        }
        if ((v6 >> 14) & 1) {
            v10 = v4->f0x3b8_32;
            if (v10 < 1) {
                v5 = v1;
            } else {
                v11 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v4 + (v11 << 2) + 850) << 16 == 0x18e0000) break;
                    v11 = v11 + 1;
                    if ((uint64_t)v10 == v11) {
                        v5 = v1;
                        goto L_b29;
                    }
                }
                v12 = sub_1452e3b70(v1);
                if (v12 != 0 && (*(uint8_t *)v12 & 2) != 0) {
                    return 0;
                }
                v13 = a1->f0x9c_32;
                v14 = (struct s_141c06010_35 *)sub_144ef6380(v13);
                if (v14 != NULL && (v14->f0x18_8 & 2) != 0) {
                    return 0;
                }
                v5 = v13;
            }
        } else {
            v5 = v1;
        }
    }
L_b29:
    v15 = (struct s_144f01450_0 *)sub_144f013e0(v5);
    v16 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    if (v15 == NULL) {
        return v16;
    }
    v17 = (struct s_141c06010_36 *)sub_144f01450(v15);
    if (v17 == NULL) {
        return v16;
    }
    if ((uint8_t)sub_14162a100(v17) == 0) {
        return v16;
    }
    v18 = (struct s_141c06010_37 *)sub_144f200a0(v17->f0x68_32);
    if (v18 != NULL) {
        if ((uint8_t)sub_144fd55e0(v18->f0x9c_32) != 0) {
            return 0;
        }
    }
    v19 = v17->f0xf18_32;
    v20 = (uint64_t)v19 & 0x1ffff;
    if (v20 == 0x1ffff) {
        return v16;
    }
    v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
    if (v21 == NULL) {
        return v16;
    }
    v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
    if (((v22 >> 17) & 0x3ff) != v19 >> 22) {
        return v16;
    }
    v23 = v21->f0x30_32;
    if ((v22 & v23) != v23) {
        return v16;
    }
    v24 = (void *)v21->f0x0_64;
    if (v24 == NULL) {
        return v16;
    }
    v25 = v24 + (uint32_t)v20 * v21->f0x8_32;
    if (*(uint8_t *)(v25 + 48) != 3) {
        return v16;
    }
    if ((uint8_t)sub_144fd55e0(*(uint32_u *)(v25 + 156)) == 0) {
        return v16;
    }
    return 0;
}
