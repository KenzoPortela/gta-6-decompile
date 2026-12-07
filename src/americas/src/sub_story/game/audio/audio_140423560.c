#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/network/network_1404239c0.h"
#include "americas/src/sub_story/game/network/network_1404239e0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/audio/audio_1443b5910.h"
#include "americas/src/sub_story/game/audio/audio_1443b7930.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/peds/peds_1454bf6c0.h"

int8_t sub_140423560(struct s_140423560_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4, v5, v13, v17, v19, v20, v22;
    struct s_140423560_32 *v2, *v3;
    struct s_1406b8d70_0 *v6;
    struct s_140423560_33 *v7;
    uint8_t v8, v12;
    struct s_140423560_36 *v9;
    struct s_140423560_37 *v10;
    uint64_t v11;
    struct s_140423560_38 *v14;
    struct s_140423560_39 *v15;
    void *v16, *v21;
    struct s_140423560_45 *v18;
    int32_t v23;
    struct s_140423560_42 *v24;
    float v25;
    uint128_t v26;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1404239e0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_140423560_32 *)sub_144f200a0(a2);
    if (v2 == NULL) {
        v3 = v2;
        v4 = 18;
    } else {
        v3 = (struct s_140423560_32 *)sub_14523a4d0(v2);
        if ((uint8_t)(uint64_t)v3 != 0) {
            v4 = 37;
        } else {
            v5 = v2->f0x9c_32;
            v3 = (struct s_140423560_32 *)sub_144ef6280(v5);
            if (v3 != NULL) {
                if ((v3->f0x60_8 & 1) != 0 || (v3->f0xec_8 & 1) != 0) {
                    v4 = 19;
                    *(uint32_u *)a3 = v4;
                    return 1;
                }
            }
            v6 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
            if (v6 == NULL) {
                return 0;
            }
            v7 = (struct s_140423560_33 *)sub_144fc0920(v1);
            if (v7 != NULL) {
                v8 = sub_140113b30(v7->f0x14_32, v7->f0x18_64) != 0;
            } else {
                v8 = 0;
            }
            if (*(uint8_t *)(sub_1406b8d70(v6) + 6) == 1) {
                if (sub_142e96e40(v5) != 0) {
                    v3 = (struct s_140423560_32 *)sub_142e96e10(v5);
                    if ((uint8_t)(uint64_t)v3 == 0) {
                        v4 = 20;
                        *(uint32_u *)a3 = v4;
                        return 1;
                    }
                }
            } else if ((uint8_t)sub_1404239c0(a1->f0x20_64, v5) == 0) {
                if (*(uint8_t *)(sub_1406b8d70(v6) + 61) == 0) {
                    if ((v8 | (uint8_t)sub_1400825f0(a1)) == 0) {
                        v9 = (struct s_140423560_36 *)sub_144dd7540(v2->f0x9c_32);
                        if (v9 != NULL) {
                            v3 = (struct s_140423560_32 *)sub_145234ca0(v9, 0);
                            if ((uint8_t)(uint64_t)v3 != 0) {
                                v3 = (struct s_140423560_32 *)sub_1454bf6c0(v9->f0x8_64, 0);
                                if ((uint8_t)(uint64_t)v3 == 0) {
                                    v4 = 21;
                                    *(uint32_u *)a3 = v4;
                                    return 1;
                                }
                            }
                            if ((v9->f0x10_8 & 0x20) != 0) {
                                if (v9->f0x898_64 != 0) {
                                    v4 = 22;
                                    *(uint32_u *)a3 = v4;
                                    return 1;
                                }
                            }
                            v10 = (struct s_140423560_37 *)sub_144e63d10(v2->f0x9c_32);
                            if (v10 != NULL && (v10->f0xb79_8 & 8) != 0) {
                                v11 = sub_1450021b0(v10->f0x688_64);
                                if (v11 != 0 && *(uint8_t *)(v11 + 48) == 2) {
                                    v12 = *(uint8_t *)(v11 + 250) - 9;
                                    if (v12 < 3) {
                                        v3 = (struct s_140423560_32 *)((v11 & 0xffffffffffffff00) | v12);
                                        v4 = 43;
                                        *(uint32_u *)a3 = v4;
                                        return 1;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if ((uint8_t)sub_144f874e0(a1->f0x9c_32) != 0) {
                v3 = (struct s_140423560_32 *)sub_1406b8d70(v6);
                if (v3->f0x41_8 != 0) {
                    v4 = 42;
                    *(uint32_u *)a3 = v4;
                    return 1;
                }
            }
            v13 = v2->f0x9c_32;
            v14 = (struct s_140423560_38 *)sub_144fa1860(v13);
            v15 = (struct s_140423560_39 *)sub_144f3aef0(v13);
            if (v15 != NULL) {
                if ((uint8_t)sub_1400825f0(a1) == 0) {
                    v16 = (void *)v15->f0xab8_64;
                    if (v16 != NULL) {
                        v3 = (struct s_140423560_32 *)sub_144f94120(a1->f0x9c_32);
                        if (v16 != v3) {
                            v4 = 23;
                            *(uint32_u *)a3 = v4;
                            return 1;
                        }
                        if ((a1->f0xe8_32 & 0x380000) != 0x180000) {
                            if (*(uint8_t *)(sub_1406b8d70(v6) + 37) == 0) {
                                if (*(uint8_t *)(sub_1406b8d70(v6) + 83) == 0) {
                                    v17 = v15->f0xac0_32;
                                    if (v17 != 0x1ffff) {
                                        v18 = *(ptr_u *)&g_14abb6918;
                                        v19 = v17 & 0x1ffff;
                                        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                                        if ((~v20 & v18->f0x30_32) == 0) {
                                            if ((v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                                                v21 = (void *)v18->f0x0_64;
                                                if (v21 != NULL) {
                                                    v3 = (struct s_140423560_32 *)(uint64_t)(v19 * v18->f0x8_32);
                                                    if ((uint64_t)v21 + (uint64_t)v3 != (uint64_t)a1) {
                                                        v4 = 24;
                                                        *(uint32_u *)a3 = v4;
                                                        return 1;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v3 = (struct s_140423560_32 *)sub_1400825f0(a1);
            if (v14 == NULL || (uint8_t)(uint64_t)v3 != 0 || (v14->f0xe48_8 & 1) == 0) {
                v22 = a1->f0x9c_32;
                if ((uint8_t)sub_140b74700(v22) != 0) {
                    v3 = (struct s_140423560_32 *)a1->f0x20_64;
                    if (v3 != NULL) {
                        v23 = v3->f0x1c8_32;
                        if (v23 < 3) {
                            v4 = 41;
                            *(uint32_u *)a3 = v4;
                            return 1;
                        }
                        if (v23 == 3) {
                            v3 = (struct s_140423560_32 *)sub_144f874e0(v22);
                            if ((uint8_t)(uint64_t)v3 != 0) {
                                v4 = 41;
                                *(uint32_u *)a3 = v4;
                                return 1;
                            }
                        }
                    }
                }
                if (*(uint8_t *)(sub_1406b8d70(v6) + 61) != 1) {
                    return 0;
                }
                if (!(*(float_u *)(sub_1406b8d70(v6) + 208) >= 1.0f)) {
                    return 0;
                }
                if (sub_144e63d10(v22) == 0) {
                    return 0;
                }
                v24 = (struct s_140423560_42 *)sub_1443b7930(v22);
                if (v24 == NULL) {
                    return 0;
                }
                if (!(100000000.0f > v24->f0x1c0_f32)) {
                    return 0;
                }
                v25 = v24->f0x1c4_f32;
                ((void * (*)(FD_ANYARGS))sub_1443b5d40)(v22,   &v3,   &v26);
                if (!(as_f32((uint32_t)v26) > v25)) {
                    return 0;
                }
                v4 = 44;
            } else {
                v4 = 34;
            }
        }
    }
    *(uint32_u *)a3 = v4;
    return 1;
}
