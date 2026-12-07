#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141202150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140113950.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/camera/camera_14037dc10.h"
#include "americas/src/sub_story/game/camera/camera_14037de30.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/audio/audio_141cc7a70.h"
#include "americas/src/sub_story/game/task/ai_142368e70.h"
#include "americas/src/sub_story/game/renderer/renderer_143d26770.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_14513b330.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0230.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

int32_t sub_141202150(struct s_141202150_0 *a1, struct s_141202150_1 *a2)
{
    struct s_141202150_32 *v1;
    struct s_141202150_33 *v2;
    uint64_t v3, v8, v10, v14, v33;
    void *v4, *v5;
    struct s_141202150_34 *v6;
    int32_t v7;
    uint32_t v9, v18, v21, v22, v23, v25;
    struct s_140447980_0 *v11;
    struct s_141202150_35 *v12;
    struct s_141202150_36 *v13;
    uint8_t v15, v16, v17;
    struct s_141202150_38 *v19;
    struct s_141202150_37 *v20;
    struct s_141202150_39 *v24;
    uint128_t v26, v28, v29, v30;
    float v27;
    struct s_141202150_41 *v31;
    struct s_141202150_42 *v32;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141202150_32 *)sub_144ed0b20(a2->f0xc_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141202150_33 *)sub_144ef3e20(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x8_64;
    v4 = (void *)(v3 & 0xfffffffffffffff0);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451d0330(v3, (uint8_t)a1->f0x10_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1412026b0(v4, v2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fe0120(v4, v2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 0;
    }
    v5 = v4 + 156;
    if (sub_1451d0230(*(uint32_u *)v5, v2) != 0) {
        if ((uint8_t)sub_140263e20(v4, v2) != 0) {
            v6 = (struct s_141202150_34 *)sub_144da10f0(*(uint32_u *)v5);
            if (v6 != NULL && (v6->f0x3c2_8 & 4) != 0) {
                v7 = v6->f0x3b8_32;
                if (v7 >= 1) {
                    v8 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v6 + (v8 << 2) + 850) << 16 == 0x1920000) {
                            return 0;
                        }
                        v8 = v8 + 1;
                    } while ((uint64_t)v7 != v8);
                }
            }
        }
    }
    if ((uint8_t)sub_144f4e390(v2, 2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e23920(v2->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1404ae1a0(a1, 5) == 0) {
        return 0;
    }
    v9 = *(uint32_u *)v5;
    v10 = sub_144f01400(v9);
    if (v10 != 0) {
        if (sub_145456240(v10 + 16) == (uint64_t)v2) {
            return 0;
        }
    }
    v11 = (struct s_140447980_0 *)sub_144fe0500(v9);
    if (v11 != NULL) {
        if ((uint8_t)sub_140447980(v11) != 0) {
            return 0;
        }
    }
    v12 = (struct s_141202150_35 *)v1->f0x178_64;
    if (v12 != NULL) {
        v13 = (struct s_141202150_36 *)sub_144ed0b20(v12->f0xc_32);
    } else {
        v13 = NULL;
    }
    v14 = sub_141202760(v4, v2);
    v15 = 1;
    if ((uint8_t)v14 != 0) {
        v16 = 1;
    } else {
        v17 = ((int32_t)v1->f0x208_32 < 2) & (v1->f0x215_8 >> 1);
        if (v13 != NULL) {
            if (sub_144ef4620(v13) == 0) {
                v16 = 0;
            } else {
                v16 = ((int32_t)v13->f0x208_32 < 2) & (v13->f0x215_8 >> 1);
            }
        } else {
            v16 = 0;
        }
        if (v17 == 0) {
            if (v16 == 0) {
                return 0;
            }
            v15 = 0;
        }
    }
    sub_1401331f0(&local_9c, v4);
    v18 = v2->f0x9c_32;
    v19 = (struct s_141202150_38 *)sub_144f68b80(v18);
    if (v19 == NULL) {
        v20 = (struct s_141202150_37 *)(uint64_t)v18;
    } else {
        v21 = local_9c;
        *(ptr_u *)&local_98[16] = v19;
        if (v21 == 0) {
            sub_140019da0(v19->f0xcc00_32, local_98);
            v22 = *(uint32_u *)local_98;
            v19 = *(ptr_u *)&local_98[16];
            local_9c = v22;
            v23 = v22;
        } else {
            v23 = v21;
        }
        if ((v19->f0xcc8c_8 & 0x20) == 0) {
            v24 = *(ptr_u *)&g_14abb6918;
            local_68 = 0;
            v25 = (uint32_t)(((uint64_t)v2 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
            if ((uint8_t)sub_14037dc10(v23, v18, (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25, &local_68) == 0) {
                v20 = (struct s_141202150_37 *)sub_140493a30(v2, v23, 0);
                if (v20 != NULL) {
                    if ((int32_t)v20->f0xaca4_32 >= 3 && (v20->f0xaca8_8 & 1) == 0) {
                        return 0;
                    }
                    if (v13 != NULL && v16 == 0) {
                        if (sub_144ef4620(v13) != 0) {
                            *(uint64_u *)&local_98[24] = sub_144ef6310(*(uint32_u *)v5);
                            if ((uint8_t)sub_1451ad1b0(v20) != 0 && *(uint64_u *)&local_98[24] != 0) {
                                if (sub_14513b810(*(uint32_u *)(*(uint64_u *)&local_98[24] + 44)) != 0) {
                                    v16 = ((int32_t)v13->f0x208_32 < 3) & (v13->f0x215_8 >> 1);
                                }
                            }
                        }
                    }
                    if (v15 == 0) {
                        *(uint32_u *)local_98 = 0;
                        goto L_b66;
                    }
                    local_78 = *(uint128_t *)((void *)v2 + 112);
                    sub_144dc3790(&local_78, local_98);
                    v26 = *(uint128_t *)((void *)v20 + 0x2ad0);
                    v27 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v20, 22))(v20, local_98));
                    v20 = (struct s_141202150_37 *)(((uint64_t)v20 & 0xffffffffffffff00) | 1);
                    v28 = v_fsub32x4(*(uint128_t *)local_98, v26);
                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    if (v27 * v27 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))) {
                        return (uint64_t)v20;
                    }
                    v31 = (struct s_141202150_41 *)sub_144dd7510(*(uint32_u *)v5);
                    if (v31 != NULL) {
                        v32 = (struct s_141202150_42 *)sub_144eb3640(v31->f0x9c_32);
                        if (v32 != NULL) {
                            if (sub_144dc3fb0(v32->f0x3e08_32) == (uint64_t)v2) {
                                return (uint64_t)v20;
                            }
                        }
                    }
                    *(uint32_u *)local_98 = 0;
                    goto L_b39;
                }
            }
        }
        *(uint32_u *)local_98 = 0;
        if (v15 == 0) {
            v20 = (struct s_141202150_37 *)(uint64_t)v18;
        } else {
            v20 = (struct s_141202150_37 *)(uint64_t)v18;
        L_b39:
            if ((~v1->f0x215_8 & 0x30) == 0) {
                if ((uint8_t)sub_141cc7a70(*(uint64_u *)&local_98[16], v23, 1, 1) != 0) {
                    return ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                }
            }
            if ((v1->f0x20c_8 & 1) != 0) {
                if (sub_14037de30(*(uint64_u *)&local_98[16], v23, (void *)v1 + 196, local_98, 1, 1, 1) != 0) {
                    if (*(float_u *)local_98 > 0.0f) {
                        return ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    L_b66:
        if (v13 != NULL && v16 != 0) {
            if (sub_140086070(*(uint64_u *)&local_98[16], v23, (void *)v13 + 296, local_98, 1, 1, 1) != 0) {
                if (*(float_u *)local_98 > 0.0f) {
                    return ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    if (v15 != 0) {
        v33 = sub_1400819b0(v2, local_9c);
        v20 = (struct s_141202150_37 *)(((uint64_t)v20 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v33 != 0) {
            return (uint64_t)v20;
        }
        if ((uint8_t)sub_142368e70(v2) != 0) {
            return (uint64_t)v20;
        }
    }
    return 0;
}

int32_t sub_1412026b0(struct s_1412026b0_0 *a1, struct s_1412026b0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1412026b0_32 *v4;
    uint8_t v5;
    struct s_1412026b0_33 *v6;
    uint32_t local_1c;

    sub_1401331f0(&local_1c, a1);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = sub_141202740(a2, v1);
        v3 = ((uint64_t)&local_1c & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
    } else {
        v3 = (uint64_t)&local_1c;
    }
    v4 = (struct s_1412026b0_32 *)sub_144f68b80(a2->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0xcc8c_8;
    v3 = (v3 & 0xffffffffffffff00) | 1;
    if ((v5 & 1) != 0) {
        return v3;
    }
    if ((v5 & 0x20) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140113950(a2) == 0) {
        return v3;
    }
    v6 = (struct s_1412026b0_33 *)sub_144e59150(a1->f0x9c_32);
    if (v6 != NULL && (v6->f0x3c_8 & 0x10) != 0) {
        return v3;
    }
    return 0;
}

int8_t sub_141202740(struct s_140493a30_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = sub_140493a30(a1, a2, 0) != 0;
    return v1;
}

int8_t sub_141202760(struct s_141202760_0 *a1, struct s_141202760_1 *a2)
{
    uint32_t v1, v3, v4, v9, v12, v13, v14;
    uint64_t v2;
    struct s_141202760_32 *v5;
    struct s_141202760_33 *v6;
    struct s_141202760_34 *v7;
    struct s_143d29690_0 *v8;
    struct s_141202760_35 *v10;
    void *v11;

    v1 = a1->f0x9c_32;
    v2 = sub_144dd7510(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = a2->f0x9c_32;
        v5 = (struct s_141202760_32 *)sub_144e63d10(v4);
        if (v5 != NULL) {
            if ((v5->f0xb79_8 & 8) != 0) {
                v6 = (struct s_141202760_33 *)sub_1450021b0(v5->f0x688_64);
            } else {
                v6 = NULL;
            }
            if ((uint64_t)v6 == v2) {
                return 1;
            }
        }
        v7 = (struct s_141202760_34 *)sub_144dd7510(v4);
        if (v7 != NULL) {
            v8 = (struct s_143d29690_0 *)sub_14515d910(v7->f0x9c_32);
            if (v8 == NULL) {
                v3 = v1;
            } else {
                v6 = (struct s_141202760_33 *)sub_143d29690(v8);
                if ((uint64_t)v6 == v2) {
                    return 1;
                }
                v3 = a1->f0x9c_32;
            }
        } else {
            v3 = v1;
        }
    }
    v9 = *(uint32_u *)&g_14abbef40;
    v10 = (struct s_141202760_35 *)sub_144f3aef0(v3);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (void *)v10 + 16;
    if ((uint32_t)sub_1450e52e0(v11, 53) + 0x2710 > v9) {
        v6 = (struct s_141202760_33 *)((void * (*)(FD_ANYARGS))sub_1404e2c40)(v10->f0xaa8_32, 53);
        if ((void *)v6 == a2) {
            return 1;
        }
    }
    if ((uint32_t)sub_1450e52e0(v11, 58) + 0x2710 <= v9) {
        return 0;
    }
    v12 = v10->f0xad8_32;
    if (v12 == 0x1ffff) {
        return 0;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v13 = v12 & 0x1ffff;
    v14 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v13 << 2));
    if ((~v14 & v6->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v12 & 0xfffe0000) && v13 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
        return 1;
    }
    return 0;
}
