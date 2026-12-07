#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ac2740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/animation/animation_1418e02c0.h"
#include "americas/src/sub_story/game/script/script_1420862f0.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1450007c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

int8_t class_14650bcc0__vf5(uint64_t a1, struct s_141ac2740_1 *a2)
{
    struct s_141ac2740_32 *r15;
    uint8_t v1, v2, v6, v9, v16, v18, v21, v28, v31;
    struct s_140a22d30_0 *v3;
    struct s_141ac2740_33 *v4, *v8, *v13;
    void *v5, *v24;
    uint32_t v7, v11, v12, v14, v19, v22, v30, v32;
    uint64_t v10, v15, v17, v25, v29;
    struct s_141ac2740_38 *v20;
    int32_t v23, v26;
    int64_t v27;

    v1 = a2->f0x8_8;
    v2 = v1;
    v3 = *(ptr_u *)a2->f0x0_64;
    v4 = (struct s_141ac2740_33 *)sub_140a22e50(v3, v1);
    if (v4 == NULL) {
        v5 = (void *)__clobbered_rcx;
        v6 = 0;
    } else {
        v7 = v4->f0x9c_32;
        v8 = (struct s_141ac2740_33 *)sub_144eda820(v7);
        if (v8 != NULL && (v8->f0x10_8 & 8) != 0) {
            v9 = 0;
            return 2 - (v9 & 0);
        }
        if ((uint8_t)sub_1450007d0(v7) != 0) {
            r15 = (struct s_141ac2740_32 *)sub_1451e6790(v7);
            v10 = sub_140a22d30(v3, v1);
            if ((uint8_t)sub_1403d1e90(r15->f0x10_64, v10) != 0) {
                v9 = 1;
                return 2 - (v9 & 1);
            }
        }
        v11 = *(uint32_u *)(sub_140a22d30(v3, v1) + 156);
        if ((uint8_t)sub_1450007d0(v11) != 0) {
            v12 = *(uint32_u *)(sub_140a22d30(v3, v1) + 156);
            v13 = (struct s_141ac2740_33 *)sub_1418e02c0(*(uint64_u *)(sub_1451e6790(v12) + 16), v4, 5000, 0.0);
            v9 = 1;
            v6 = 1;
            if ((uint8_t)(uint64_t)v13 != 0) {
                return 2 - (v9 & v6);
            }
        }
        v14 = *(uint32_u *)(sub_140a22d30(v3, v1) + 156);
        if ((uint8_t)sub_144da28f0(v14) != 0) {
            v15 = sub_144f3aef0(v7);
            if (v15 == 0) {
                v16 = 0;
            } else {
                v5 = (void *)(v15 + 16);
                v17 = sub_1450e52e0(v5, 14);
                if ((uint32_t)v17 == 0) {
                    v18 = 0;
                } else if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v17, 14)   > 4999) {
                    v18 = 0;
                } else {
                    v19 = v4->f0x9c_32;
                    v20 = (struct s_141ac2740_38 *)sub_144da10f0(v19);
                    if (v20 == NULL) {
                        v21 = (uint32_t)sub_1451dbca0(v19) == 22;
                    } else {
                        v22 = (uint32_t)sub_144e92640((void *)v20 + 288, 366);
                        if (v22 == -1) {
                            v21 = (uint32_t)sub_1451dbca0(v19) == 22;
                        } else {
                            v23 = v20->f0x28c_32;
                            if (v23 < 1) {
                                v21 = (uint32_t)sub_1451dbca0(v19) == 22;
                            } else {
                                v24 = (void *)v20 + 656;
                                v25 = v23;
                                do {
                                    if ((*(uint32_u *)v24 ^ v22) > 255) goto continue_b25;
                                    v26 = *(uint32_u *)(v24 + 4);
                                    if (((uint32_t)v26 & 0x7fffffff) != 0x2e8f0f05) goto continue_b25;
                                    if (v26 < 0) {
                                        v27 = 0xffffffff;
                                    } else {
                                        v27 = *(uint32_u *)(v24 + 16);
                                    }
                                    v28 = (uint8_t)sub_143429a20(v27, 16);
                                    v18 = v28 ^ 1;
                                    goto L_b29;
                                continue_b25:
                                    v24 = v24 + 24;
                                    v25 = v25 - 1;
                                } while (v25 != 0);
                                v21 = (uint32_t)sub_1451dbca0(v19) == 22;
                            }
                        }
                    }
                    v18 = v21 ^ 1;
                }
            L_b29:
                v29 = sub_1450e52e0(v5, 103);
                if ((uint32_t)v29 != 0) {
                    v18 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v29, 103)   > 6999 ? (uint32_t)v18 : 1;
                }
                v30 = (uint32_t)sub_1450e52e0(v5, 70) != 0 ? 1 : (uint32_t)v18;
                if ((uint8_t)v30 != 0) {
                    v6 = v30;
                    return 2 - (1 & v6);
                }
                v31 = a2->f0x8_8;
                v2 = v31;
                v3 = *(ptr_u *)a2->f0x0_64;
                v32 = (uint8_t)sub_1410dabd0(v4, sub_140a22d30(v3, v31)) != 0 ? 1 : v30;
                if ((uint8_t)v32 != 0) {
                    v5 = (void *)__clobbered_rcx;
                    v6 = v32;
                    return 2 - (1 & v6);
                }
                v16 = v32;
            }
        } else {
            v16 = 0;
        }
        v6 = (uint8_t)sub_141ac29f0(sub_140a22d30(v3, v2), v4) == 0 ? (uint32_t)v16 : 1;
        v5 = (void *)(uint64_t)v16;
    }
    return 2 - (1 & v6);
}

int32_t sub_141ac29f0(struct s_141ac29f0_0 *a1, struct s_141ac29f0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3;

    if ((void *)a1 == a2) {
        v1 = 0;
    } else {
        v1 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_140cad6d0(a1, a2, 1, 0, 0, 0, 0, 1, 1, 1) != 0) {
            return v1;
        }
        v2 = sub_144ef6280(a1->f0x9c_32);
        if (v2 == 0) {
            v1 = 0;
        } else if (*(int8_t *)(v2 + 112) >= 0) {
            v1 = (rbx & 0xffffffffffffff00) | (*(uint8_t *)(v2 + 252) >> 7);
        }
        v3 = sub_144ef6280(a2->f0x9c_32);
        if (v3 != 0) {
            if ((uint8_t)v1 != 0 || *(int8_t *)(v3 + 112) < 0) goto L_b13;
            v1 = (v1 & 0xffffffffffffff00) | (*(uint8_t *)(v3 + 252) >> 7);
        }
        if ((uint8_t)v1 == 0) {
            return sub_1450a0e20(a2, a1);
        }
    L_b13:
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1420862f0(a1, a2, 1, __noarg) != 0) {
            return sub_1450a0e20(a2, a1);
        }
    }
    return v1;
}
