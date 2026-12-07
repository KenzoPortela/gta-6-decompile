#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c917f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/scene/scene_1413d98e0.h"
#include "americas/src/sub_story/game/animation/animation_14314db20.h"
#include "americas/src/sub_story/game/animation/animation_1431506a0.h"
#include "americas/src/sub_story/game/animation/animation_14315dbd0.h"
#include "americas/src/sub_story/game/task/ai_143c3e300.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3560.h"
#include "americas/src/sub_story/game/renderer/renderer_144c91770.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t class_14670cec0::vf3()
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x8_64 + 72);
    if (v1 == NULL || *(uint32_u *)v1 == 0) {
        return this->sub_144c91de0(1);
    }
    return this->sub_144c91cd0(1);
}

void class_14670cec0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd62e0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_14670cec0::vf40(uint64_t a2, uint32_t a3)
{
    void *v1, *v5, *v30, *v38;
    struct s_144c91850_32 *v2, *v12, *v14, *v39, *v41;
    uint64_t v3, v7, v13, v15, v28, v29, v40;
    uint8_t v4, v31, v32, v33, v34, v35, v36, v37;
    struct s_144c91850_34 *v6;
    uint32_t v8, v9, v16, v18, v20;
    bool v10, v17, v22, v26;
    struct s_14017c310_0 *v11;
    uint64_t v19, v21, v23, v24, v25;
    struct s_144c91850_33 *v27;
    uint8_t local_48[8];

    if (a3 != 1) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_48);
    if (*(uint64_u *)local_48 == 0) {
        *(uint8_t *)local_48 = 0;
        v2 = (struct s_144c91850_32 *)this->f0x8_64;
        if (v2->f0x3c_8 != 1) {
            sub_14315dbd0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, v2->f0x50_32, 0);
            return;
        }
        v3 = sub_1431506a0(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, ((char *)((void *)this)) + 152, local_48);
        v4 = *(uint8_t *)local_48;
        if (((~(uint8_t)v3 | v4) & 1) == 0) {
            this->f0x9c_8 = 1;
        } else if ((v4 & 1) != 0) {
            return;
        }
        v2 = (struct s_144c91850_32 *)this->f0x8_64;
        sub_14315dbd0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, v2->f0x50_32, 0);
    } else {
        v5 = *(ptr_u *)(this->f0x8_64 + 72);
        if (v5 == NULL || *(uint32_u *)v5 == 0) {
            v6 = (struct s_144c91850_34 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
            if (v6 == NULL) {
                return;
            }
            v7 = sub_144e6ea40(v6->f0x9c_32);
            if (v7 == 0) {
                return;
            }
            v8 = *(uint32_u *)&g_14aaf3f28;
            for (;;) {
                if (__builtin_expect(!!((v8 & 0x10000ff) == 0), 1)) {
                    v9 = atomic_cas32((uint64_t)&g_14aaf3f28, v8, v8 | 0x1000000);
                    v10 = v8 == v9;
                    if (v8 != v9) {
                        v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v7)));
                    v12 = (struct s_144c91850_32 *)this->f0x8_64;
                    if (v12->f0x3c_8 == 1) {
                        v13 = sub_1401ff310(v11, v12->f0x38_32);
                        v12 = (struct s_144c91850_32 *)this->f0x8_64;
                        if ((uint8_t)v13 != 0) {
                            this->f0x9c_8 = 1;
                            this->f0x98_32 = (uint32_t)sub_1401ff510(v11, v12->f0x38_32);
                            v12 = (struct s_144c91850_32 *)this->f0x8_64;
                        }
                    }
                    sub_143c3e300(v11, v12->f0x40_32, v12->f0x38_32, v12->f0x50_32, 0x8000);
                    v14 = (struct s_144c91850_32 *)this->f0x8_64;
                    if (v14->f0x3c_8 != 0 || v14->f0x3d_8 == 1) {
                        sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_48);
                        sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_48)), this);
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14aaf3f28))); return;
                }
                v15 = v8;
                v16 = atomic_cas32((uint64_t)&g_14aaf3f28, v8, v8 + 0x10000);
                v17 = v8 == v16;
                if (v8 != v16) {
                    v8 = v17 ? v15 : (uint64_t)v16;
                    continue;
                }
                v18 = ((uint32_t)*(uint64_u *)&g_14aaf3f38 >> 7) & 0xffffff;
                if (v18 != 0) {
                    v19 = *(uint64_u *)&g_14aaf3f38;
                    v20 = v18;
                    for (;;) {
                        if (v19 < 4294967296) {
                            pause();
                            v19 = *(uint64_u *)&g_14aaf3f38;
                        } else {
                            v21 = atomic_cas64((uint64_t)&g_14aaf3f38, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                            v22 = v19 == v21;
                            v23 = v22 ? v19 : v21;
                            if (v19 == v23) goto L_b40;
                            v19 = v23;
                        }
                        if (v20 == 1) break;
                        v20 = v20 - 1;
                    }
                }
                v24 = *(uint64_u *)&g_14aaf3f38;
                do {
                    *(uint64_u *)local_48 = v24;
                    for (; v24 <= 4294967295; v24 = *(uint64_u *)local_48) {
                        if ((uint8_t)sub_140006180(&g_14aaf3f38, 1, local_48) != 0) goto L_b40;
                    }
                    v25 = atomic_cas64((uint64_t)&g_14aaf3f38, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v26 = v24 == v25;
                    v24 = v26 ? v24 : v25;
                } while (*(uint64_u *)local_48 != (uint64_t)v24);
            L_b40:
                v8 = v15;
            }
        } else {
            v27 = (struct s_144c91850_33 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
            if (v27 == NULL) {
                return;
            }
            v28 = sub_144d9fa40(v27->f0x9c_32);
            if (v28 == 0) {
                return;
            }
            v29 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v30 = (void *)(v28 + v29);
            v31 = *(uint8_t *)(((char *)(v30)) + 24);
            if (v31 != 30) {
                v32 = v31;
            } else {
                v33 = *(uint8_t *)(((char *)(v30)) + 25);
                if (v33 != 30) {
                    v32 = v33;
                } else {
                    v34 = *(uint8_t *)(((char *)(v30)) + 26);
                    if (v34 != 30) {
                        v32 = v34;
                    } else {
                        v35 = *(uint8_t *)(((char *)(v30)) + 27);
                        if (v35 != 30) {
                            v32 = v35;
                        } else {
                            v36 = *(uint8_t *)(((char *)(v30)) + 28);
                            if (v36 != 30) {
                                v32 = v36;
                            } else {
                                v37 = *(uint8_t *)(((char *)(v30)) + 29);
                                if (v37 == 30) {
                                    return;
                                }
                                v32 = v37;
                            }
                        }
                    }
                }
            }
            v38 = *(ptr_u *)(v28 + ((uint64_t)v32 << 3) + 160);
            if (v38 == NULL) {
                return;
            }
            v39 = (struct s_144c91850_32 *)this->f0x8_64;
            v40 = ((uint64_t)*(uint32_u *)v39->f0x48_64 << 32) | v39->f0x38_32;
            if (v40 == 0) {
                return;
            }
            if (v39->f0x3c_8 == 1) {
                if ((uint8_t)sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v38)) + 168)), v40, ((char *)((void *)this)) + 152) != 0) {
                    this->f0x9c_8 = 1;
                }
            }
            sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v38)) + 168)), v40, *(uint32_u *)(this->f0x8_64 + 80), 2);
            v41 = (struct s_144c91850_32 *)this->f0x8_64;
            if (v41->f0x3c_8 != 0 || v41->f0x3d_8 == 1) {
                sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_48);
                sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_48)), this);
            }
        }
    }
    return;
}

void class_14670cec0::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c91c10_32 *v1;
    void *v2;
    uint64_t local_18;

    if (a3 != 0) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v1 = (struct s_144c91c10_32 *)this->f0x8_64;
    if (local_18 != 0) {
        v2 = (void *)v1->f0x48_64;
        if (v2 == NULL || *(uint32_u *)v2 == 0) {
            this->sub_144c91de0(0); return;
        }
        this->sub_144c91cd0(0); return;
    }
    if (v1->f0x3d_8 == 1) {
        sub_14314db20(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v1->f0x38_32); return;
    }
    if (this->f0x9c_8 == 1) {
        sub_14315dbd0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v1->f0x38_32, this->f0x98_32, 0); return;
    }
    return;
}

uint64_t class_14670cec0::sub_144c91cd0(uint8_t a2)
{
    void *v1, *v4, *v12;
    struct s_144c91cd0_32 *v2;
    uint64_t v3, v13;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c91cd0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v2 != NULL) {
        v2 = (struct s_144c91cd0_32 *)sub_144d9fa40(v2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v4 = ((char *)((void *)v2)) + v3;
            v5 = *(uint8_t *)(((char *)(v4)) + 24);
            if (v5 != 30) {
                v6 = v5;
            } else {
                v7 = *(uint8_t *)(((char *)(v4)) + 25);
                if (v7 != 30) {
                    v6 = v7;
                } else {
                    v8 = *(uint8_t *)(((char *)(v4)) + 26);
                    if (v8 != 30) {
                        v6 = v8;
                    } else {
                        v9 = *(uint8_t *)(((char *)(v4)) + 27);
                        if (v9 != 30) {
                            v6 = v9;
                        } else {
                            v10 = *(uint8_t *)(((char *)(v4)) + 28);
                            if (v10 != 30) {
                                v6 = v10;
                            } else {
                                v11 = *(uint8_t *)(((char *)(v4)) + 29);
                                if (v11 == 30) goto L_b14;
                                v6 = v11;
                            }
                        }
                    }
                }
            }
            v12 = *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v6 << 3) + 160);
            if (v12 != NULL) {
                v2 = (struct s_144c91cd0_32 *)this->f0x8_64;
                v13 = ((uint64_t)*(uint32_u *)*(uint64_u *)(((char *)((void *)v2)) + 72) << 32) | *(uint32_u *)(((char *)((void *)v2)) + 56);
                if (v13 != 0) {
                    if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v2)) + 61) != 1), 1)) {
                        if (this->f0x9c_8 == 1) {
                            v2 = (struct s_144c91cd0_32 *)sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v12)) + 168)), v13, this->f0x98_32, 2);
                        }
                    } else {
                        v2 = (struct s_144c91cd0_32 *)sub_145147b60(((struct s_1400716e0_0 *)(((char *)(v12)) + 168)), v13, 2);
                    }
                }
            }
        }
    }
L_b14:
    if (a2 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_144c91cd0_32 *)sub_141191450(((struct s_141191450_0 *)(local_20)), this);
    }
    return (uint64_t)v2;
}

uint64_t class_14670cec0::sub_144c91de0(uint64_t a2)
{
    void *v1;
    struct s_144c91de0_32 *v2;
    uint8_t v3;
    uint32_t v4, v5, v8, v10, v12, v21, v22;
    bool v6, v9, v14, v18;
    uint64_t v7, v19;
    uint64_t v11, v13, v15, v16, v17;
    struct s_144c91de0_33 *v20;
    uint128_t v23;
    uint16_t v24;
    struct s_14017c310_0 *v25;
    uint8_t local_61;
    uint64_t local_60;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c91de0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        v3 = a2;
    } else {
        local_61 = a2;
        v4 = *(uint32_u *)&g_14aaf3f28;
        for (;;) {
            if ((v4 & 0x10000ff) == 0) {
                v5 = atomic_cas32((uint64_t)&g_14aaf3f28, v4, v4 | 0x1000000);
                v6 = v4 == v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&g_14aaf3f28, v4, v4 + 0x10000);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)*(uint64_u *)&g_14aaf3f38 >> 7) & 0xffffff;
                if (v10 != 0) {
                    v11 = *(uint64_u *)&g_14aaf3f38;
                    v12 = v10;
                    for (;;) {
                        if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                            pause();
                            v11 = *(uint64_u *)&g_14aaf3f38;
                        } else {
                            v13 = atomic_cas64((uint64_t)&g_14aaf3f38, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                            v14 = v11 == v13;
                            v15 = v14 ? v11 : v13;
                            if (v11 == v15) goto L_b18;
                            v11 = v15;
                        }
                        if (v12 == 1) break;
                        v12 = v12 - 1;
                    }
                }
                v16 = *(uint64_u *)&g_14aaf3f38;
                do {
                    local_60 = v16;
                    for (; v16 <= 4294967295; v16 = local_60) {
                        if ((uint8_t)sub_140006180(&g_14aaf3f38, 1, &local_60) != 0) goto L_b18;
                    }
                    v17 = atomic_cas64((uint64_t)&g_14aaf3f38, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_60 != (uint64_t)v16);
            L_b18:
                v4 = v7;
            }
        }
        v19 = sub_144e6ea40(v2->f0x9c_32);
        if (v19 == 0) {
            v20 = (struct s_144c91de0_33 *)0x100000000;
        } else {
            v20 = (struct s_144c91de0_33 *)this->f0x8_64;
            v21 = this->f0x9c_32;
            v22 = v21 << 15;
            v23 = *(uint32_u *)((uint8_t)v21 != 0 ? (uint64_t)this + 152 : (uint64_t)v20 + 80);
            v24 = v20->f0x3d_8 == 0 ? v22 : 0;
            v25 = (struct s_14017c310_0 *)((void * (*)(FD_ANYARGS))sub_144e6e9f0)(v19, (uint8_t)v22);
            sub_143c3e300(v25, v20->f0x40_32, v20->f0x38_32, v23, v24);
        }
        v2 = (struct s_144c91de0_32 *)sub_140465670(((struct s_14002cd70_36 *)(&g_14aaf3f28)));
        v3 = local_61;
    }
    if (v3 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_60);
        v2 = (struct s_144c91de0_32 *)sub_141191450(((struct s_141191450_0 *)(local_60)), this);
    }
    return (uint64_t)v2;
}
