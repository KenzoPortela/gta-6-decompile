#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef20.h"
#include "americas/src/sub_story/game/network/network_141f67540.h"
#include "americas/src/sub_story/game/system/system_142218ec0.h"
#include "americas/src/sub_story/game/system/system_142218f50.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/audio/audio_14581fe40.h"
#include "americas/src/sub_story/game/audio/audio_14581ff70.h"
#include "americas/src/sub_story/game/weapons/PLAYER.h"
#include "americas/src/sub_story/game/animation/animation_145bae480.h"
#include "americas/src/sub_story/game/animation/animation_145bae570.h"
#include "americas/src/sub_story/game/animation/animation_145bae660.h"

uint64_t sub_140269d30(struct s_140269d30_0 *a1)
{
    struct s_140269d30_32 *v1;
    void *v2, *v4, *v16, *v24, *v32;
    uint64_t v3, v7, v8, v9, v17, v25, v34;
    struct s_1457d1ec0_0 *v5;
    int64_t v6;
    struct s_140269d30_35 *v10;
    uint32_t v11, v12, v14, v15, v19, v20, v22, v23, v27, v28, v30, v31, v33;
    struct class_14633d7c0 *v13;
    struct s_140269d30_34 *v18;
    struct class_14633d7c0 *v21;
    struct s_140269d30_33 *v26;
    struct class_14633d7c0 *v29;
    uint8_t local_6b4[12];
    uint8_t local_6a8[16];
    uint8_t local_4a8[16];
    uint8_t local_422[1026];

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   == 14) {
        v1 = (struct s_140269d30_32 *)a1->f0x8_64;
        v2 = (void *)v1 + 4360;
        if ((uint8_t)sub_145bae480((void *)v1 + 256) == 0) {
            if ((uint8_t)sub_145bae570((void *)v1 + 256) == 0) {
                v3 = sub_145bae660((void *)v1 + 256);
                if ((uint8_t)v3 == 0) {
                    return v3;
                }
                v4 = (void *)v1 + 264;
                if ((uint8_t)sub_145b233d0(v2, 1, v4) == 0) {
                    v5 = (struct s_1457d1ec0_0 *)&g_146c69b08;
                    v6 = 1;
                    v7 = 187;
                    v8 = 0x71a125d;
                    v3 = sub_1457d1ec0(v5, v6, v7, v8);
                    return v3;
                }
                sub_14581feb0(local_4a8, v4, (uint32_t)strlen(v4));
                sub_140467f00(local_6a8);
                if ((uint8_t)sub_14581ff70(local_4a8) == 0) {
                    sub_140468000(local_4a8, local_4a8);
                }
                v9 = sub_143da0f70(local_4a8);
                v10 = *(ptr_u *)&local_6a8[8];
                if (v10 != NULL) {
                    v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
                    if (v11 == 1) {
                        VCALL(v10, 1)(v10);
                        v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                        if (v12 == 1) {
                            VCALL(v10, 2)(v10);
                        }
                    }
                }
                v13 = *(ptr_u *)&local_4a8[8];
                if (v13 != NULL) {
                    v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
                    if (v14 == 1) {
                        v13->vt->vf1(v13);
                        v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                        if (v15 == 1) {
                            v13->vt->vf2(v13);
                        }
                    }
                }
                if ((uint8_t)v9 != 0) {
                    v3 = sub_143d9fbe0(*(uint32_u *)(a1->f0x8_64 + 176), 1);
                    return v3;
                }
                v5 = (struct s_1457d1ec0_0 *)&g_146c69b08;
                v6 = 1;
                v7 = 187;
            } else {
                v16 = (void *)v1 + 264;
                if ((uint8_t)sub_145b233d0(v2, 1, v16) == 0) {
                    v5 = (struct s_1457d1ec0_0 *)&g_146c69b08;
                    v6 = 1;
                    v7 = 178;
                    v8 = 0x71a125d;
                    v3 = sub_1457d1ec0(v5, v6, v7, v8);
                    return v3;
                }
                sub_14581feb0(local_4a8, v16, (uint32_t)strlen(v16));
                sub_140467f00(local_6a8);
                if ((uint8_t)sub_14581ff70(local_4a8) == 0) {
                    sub_140468000(local_4a8, local_4a8);
                }
                v17 = sub_143da1140(local_4a8);
                v18 = *(ptr_u *)&local_6a8[8];
                if (v18 != NULL) {
                    v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
                    if (v19 == 1) {
                        VCALL(v18, 1)(v18);
                        v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
                        if (v20 == 1) {
                            VCALL(v18, 2)(v18);
                        }
                    }
                }
                v21 = *(ptr_u *)&local_4a8[8];
                if (v21 != NULL) {
                    v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
                    if (v22 == 1) {
                        v21->vt->vf1(v21);
                        v23 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
                        if (v23 == 1) {
                            v21->vt->vf2(v21);
                        }
                    }
                }
                if ((uint8_t)v17 != 0) {
                    v3 = sub_143d9fb80(*(uint32_u *)(a1->f0x8_64 + 176));
                    return v3;
                }
                v5 = (struct s_1457d1ec0_0 *)&g_146c69b08;
                v6 = 1;
                v7 = 178;
            }
        } else {
            v24 = (void *)v1 + 264;
            if ((uint8_t)sub_145b233d0(v2, 1, v24) == 0) {
                v5 = (struct s_1457d1ec0_0 *)&g_146c69b08;
                v6 = 1;
                v7 = 170;
                v8 = 0x71a125d;
                v3 = sub_1457d1ec0(v5, v6, v7, v8);
                return v3;
            }
            sub_14581feb0(local_4a8, v24, (uint32_t)strlen(v24));
            sub_140467f00(local_6a8);
            if ((uint8_t)sub_14581ff70(local_4a8) == 0) {
                sub_140468000(local_4a8, local_4a8);
            }
            v25 = sub_143da11d0(local_4a8);
            v26 = *(ptr_u *)&local_6a8[8];
            if (v26 != NULL) {
                v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
                if (v27 == 1) {
                    VCALL(v26, 1)(v26);
                    v28 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
                    if (v28 == 1) {
                        VCALL(v26, 2)(v26);
                    }
                }
            }
            v29 = *(ptr_u *)&local_4a8[8];
            if (v29 != NULL) {
                v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
                if (v30 == 1) {
                    v29->vt->vf1(v29);
                    v31 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
                    if (v31 == 1) {
                        v29->vt->vf2(v29);
                    }
                }
            }
            if ((uint8_t)v25 != 0) {
                v3 = sub_143d9fb80(*(uint32_u *)(a1->f0x8_64 + 176));
                return v3;
            }
            v5 = (struct s_1457d1ec0_0 *)&g_146c69b08;
            v6 = 1;
            v7 = 170;
        }
        v8 = 0x71a125d;
    } else {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   != 17) {
            v3 = VCALL(a1, 1)(a1);
            if ((uint32_t)v3 != 1) {
                return v3;
            }
            if (*(uint32_u *)&g_14985139c != 4) {
                return v3;
            }
            *(uint32_u *)&g_14985139c = 1;
            return v3;
        }
        v32 = (void *)(a1->f0x8_64 + 260);
        v3 = sub_144f136c0(v32);
        if ((uint8_t)v3 != 0) {
            return v3;
        }
        sub_141f67540(local_4a8);
        if ((uint8_t)sub_142218f50(v32, local_4a8, 1, 1) != 0) {
            v3 = sub_143d9fc40(local_4a8);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            v3 = sub_143d9fcc0(local_422);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            v3 = sub_142218ec0(local_4a8, local_6a8);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            sub_140a0ef20(local_6b4);
            v3 = sub_143d9fce0(local_6b4, local_6a8);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            v3 = sub_143d9fd40(local_6b4);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            v33 = *(uint32_u *)(a1->f0x8_64 + 256);
            if (v33 < 4) {
                v34 = v33;
            } else {
                sub_143d9fda0(0);
                sub_143d9fda0(1);
                sub_143d9fda0(2);
                v34 = 3;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_143d9fda0)(v34,   &v3);
            return v3;
        }
        v5 = (struct s_1457d1ec0_0 *)&g_146c69b08;
        v6 = 1;
        v7 = 203;
        v8 = 0x42826dff;
    }
    v3 = sub_1457d1ec0(v5, v6, v7, v8);
    return v3;
}
