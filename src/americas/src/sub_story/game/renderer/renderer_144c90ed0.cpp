#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c90ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/peds/peds_140fd4780.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/scene/scene_1413d98e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198cf10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1370.h"
#include "americas/src/sub_story/game/animation/animation_14314db20.h"
#include "americas/src/sub_story/game/animation/animation_143150970.h"
#include "americas/src/sub_story/game/animation/animation_14315e1b0.h"
#include "americas/src/sub_story/game/task/ai_143c3e240.h"
#include "americas/src/sub_story/game/task/ai_14483a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3560.h"
#include "americas/src/sub_story/game/renderer/renderer_144c90e50.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_14670d050::vf3()
{
    void *v1;

    v1 = *(ptr_u *)(this->f0x8_64 + 72);
    if (v1 == NULL || *(uint32_u *)v1 == 0) {
        this->sub_144c91590(1); return;
    }
    this->sub_144c91460(1); return;
}

void class_14670d050::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd6300)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_14670d050::vf40(uint64_t a2, uint32_t a3)
{
    void *v1, *v5, *v32, *v40, *v44;
    struct s_144c90f30_32 *v2, *v12, *v16, *v41, *v43, *v46;
    uint64_t v3, v7, v14, v15, v17, v30, v31, v42;
    uint8_t v4, v13, v33, v34, v35, v36, v37, v38, v39;
    struct s_144c90f30_34 *v6;
    uint32_t v8, v9, v18, v20, v22, v45;
    bool v10, v19, v24, v28;
    struct s_1401ff310_0 *v11;
    uint64_t v21, v23, v25, v26, v27;
    struct s_144c90f30_33 *v29;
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
        v2 = (struct s_144c90f30_32 *)this->f0x8_64;
        if (__builtin_expect(!!(v2->f0x3c_8 != 1), 0)) {
            sub_14315e1b0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, v2->f0x50_32, 0);
            return;
        }
        v3 = sub_143150970(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, ((char *)((void *)this)) + 152, local_48);
        v4 = *(uint8_t *)local_48;
        if (((~(uint8_t)v3 | v4) & 1) == 0) {
            this->f0x9c_8 = 1;
        } else if ((v4 & 1) != 0) {
            return;
        }
        v2 = (struct s_144c90f30_32 *)this->f0x8_64;
        sub_14315e1b0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v2->f0x38_32, v2->f0x50_32, 0);
    } else {
        v5 = *(ptr_u *)(this->f0x8_64 + 72);
        if (v5 == NULL || *(uint32_u *)v5 == 0) {
            v6 = (struct s_144c90f30_34 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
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
                    v11 = (struct s_1401ff310_0 *)sub_144e6e9f0(((void *)(v7)));
                    v12 = (struct s_144c90f30_32 *)this->f0x8_64;
                    v13 = v12->f0x3c_8;
                    if (v12->f0x54_8 != 1) {
                        if (v13 != 0) {
                            v14 = sub_1401ff310(v11, v12->f0x38_32);
                            v12 = (struct s_144c90f30_32 *)this->f0x8_64;
                            if ((uint8_t)v14 != 0) {
                                this->f0x9c_8 = 1;
                                this->f0x98_32 = (uint32_t)sub_1402648b0(v11, v12->f0x38_32);
                                v12 = (struct s_144c90f30_32 *)this->f0x8_64;
                            }
                        }
                        sub_143c3e240(v11, v12->f0x40_32, v12->f0x38_32, v12->f0x50_32, 0x8000);
                    } else {
                        if (v13 != 0) {
                            v15 = sub_1401ff310(v11, v12->f0x38_32);
                            v12 = (struct s_144c90f30_32 *)this->f0x8_64;
                            if ((uint8_t)v15 != 0) {
                                this->f0x9c_8 = 1;
                                this->f0x98_32 = (uint32_t)sub_1402648b0(v11, v12->f0x38_32);
                                v12 = (struct s_144c90f30_32 *)this->f0x8_64;
                            }
                        }
                        sub_143c3e240(v11, v12->f0x40_32, v12->f0x38_32, v12->f0x50_32, 0x8000);
                    }
                    v16 = (struct s_144c90f30_32 *)this->f0x8_64;
                    if (v16->f0x3c_8 != 0 || v16->f0x3d_8 == 1) {
                        sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_48);
                        sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_48)), this);
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(&g_14aaf3f28))); return;
                }
                v17 = v8;
                v18 = atomic_cas32((uint64_t)&g_14aaf3f28, v8, v8 + 0x10000);
                v19 = v8 == v18;
                if (v8 != v18) {
                    v8 = v19 ? v17 : (uint64_t)v18;
                    continue;
                }
                v20 = ((uint32_t)*(uint64_u *)&g_14aaf3f38 >> 7) & 0xffffff;
                if (v20 != 0) {
                    v21 = *(uint64_u *)&g_14aaf3f38;
                    v22 = v20;
                    for (;;) {
                        if (__builtin_expect(!!(v21 < 4294967296), 0)) {
                            pause();
                            v21 = *(uint64_u *)&g_14aaf3f38;
                        } else {
                            v23 = atomic_cas64((uint64_t)&g_14aaf3f38, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                            v24 = v21 == v23;
                            v25 = v24 ? v21 : v23;
                            if (v21 == v25) goto L_b38;
                            v21 = v25;
                        }
                        if (v22 == 1) break;
                        v22 = v22 - 1;
                    }
                }
                v26 = *(uint64_u *)&g_14aaf3f38;
                do {
                    *(uint64_u *)local_48 = v26;
                    for (; v26 <= 4294967295; v26 = *(uint64_u *)local_48) {
                        if ((uint8_t)sub_140006180(&g_14aaf3f38, 1, local_48) != 0) goto L_b38;
                    }
                    v27 = atomic_cas64((uint64_t)&g_14aaf3f38, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                    v28 = v26 == v27;
                    v26 = v28 ? v26 : v27;
                } while (*(uint64_u *)local_48 != (uint64_t)v26);
            L_b38:
                v8 = v17;
            }
        } else {
            v29 = (struct s_144c90f30_33 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
            if (v29 == NULL) {
                return;
            }
            v30 = sub_144d9fa40(v29->f0x9c_32);
            if (v30 == 0) {
                return;
            }
            v31 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v32 = (void *)(v30 + v31);
            v33 = *(uint8_t *)(((char *)(v32)) + 24);
            if (v33 != 30) {
                v34 = v33;
            } else {
                v35 = *(uint8_t *)(((char *)(v32)) + 25);
                if (v35 != 30) {
                    v34 = v35;
                } else {
                    v36 = *(uint8_t *)(((char *)(v32)) + 26);
                    if (v36 != 30) {
                        v34 = v36;
                    } else {
                        v37 = *(uint8_t *)(((char *)(v32)) + 27);
                        if (v37 != 30) {
                            v34 = v37;
                        } else {
                            v38 = *(uint8_t *)(((char *)(v32)) + 28);
                            if (__builtin_expect(!!(v38 != 30), 1)) {
                                v34 = v38;
                            } else {
                                v39 = *(uint8_t *)(((char *)(v32)) + 29);
                                if (v39 == 30) {
                                    return;
                                }
                                v34 = v39;
                            }
                        }
                    }
                }
            }
            v40 = *(ptr_u *)(v30 + ((uint64_t)v34 << 3) + 160);
            if (v40 == NULL) {
                return;
            }
            v41 = (struct s_144c90f30_32 *)this->f0x8_64;
            v42 = ((uint64_t)*(uint32_u *)v41->f0x48_64 << 32) | v41->f0x38_32;
            if (v42 == 0) {
                return;
            }
            if (v41->f0x3c_8 == 1) {
                if (v41->f0x54_8 != 1) {
                    if ((uint8_t)sub_1406e9ce0(((struct s_1400716e0_0 *)(((char *)(v40)) + 168)), v42, local_48) != 0) {
                        this->f0x9c_8 = 1;
                        this->f0x98_32 = *(uint32_u *)local_48;
                    }
                } else if ((uint8_t)sub_1406e9bc0(((struct s_1400716e0_0 *)(((char *)(v40)) + 168)), v42, ((char *)((void *)this)) + 152) != 0) {
                    this->f0x9c_8 = 1;
                }
            }
            v43 = (struct s_144c90f30_32 *)this->f0x8_64;
            v44 = ((char *)(v40)) + 168;
            v45 = v43->f0x50_32;
            if (v43->f0x54_8 != 1) {
                sub_140fd4780(((struct s_1400716e0_0 *)(v44)), v42, v45, 2);
            } else {
                sub_141ad1370(((struct s_1400716e0_0 *)(v44)), v42, v45, 2);
            }
            v46 = (struct s_144c90f30_32 *)this->f0x8_64;
            if (v46->f0x3c_8 != 0 || v46->f0x3d_8 == 1) {
                sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_48);
                sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_48)), this);
            }
        }
    }
    return;
}

void class_14670d050::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c913a0_32 *v1;
    void *v2;
    uint64_t local_18;

    if (a3 != 0) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    v1 = (struct s_144c913a0_32 *)this->f0x8_64;
    if (local_18 != 0) {
        v2 = (void *)v1->f0x48_64;
        if (v2 == NULL || *(uint32_u *)v2 == 0) {
            this->sub_144c91590(0); return;
        }
        this->sub_144c91460(0); return;
    }
    if (v1->f0x3d_8 == 1) {
        sub_14314db20(((struct s_1401167c0_32 *)(*(uint64_u *)&g_14ab5ce10)), v1->f0x38_32); return;
    }
    if (this->f0x9c_8 == 1) {
        sub_14315e1b0(((struct s_140ac4790_0 *)(*(uint64_u *)&g_14ab5ce10)), v1->f0x38_32, this->f0x98_32, 0); return;
    }
    return;
}

void class_14670d050::sub_144c91460(uint8_t a2)
{
    void *v1, *v5, *v13, *v16, *v18;
    struct s_144c91460_32 *v2;
    uint64_t v3, v4, v15;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144c91460_33 *v14;
    uint32_t v17;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c91460_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v2 != NULL) {
        v3 = sub_144d9fa40(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v5 = (void *)(v3 + v4);
            v6 = *(uint8_t *)(((char *)(v5)) + 24);
            if (v6 != 30) {
                v7 = v6;
            } else {
                v8 = *(uint8_t *)(((char *)(v5)) + 25);
                if (v8 != 30) {
                    v7 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v5)) + 26);
                    if (v9 != 30) {
                        v7 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v5)) + 27);
                        if (v10 != 30) {
                            v7 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v5)) + 28);
                            if (v11 != 30) {
                                v7 = v11;
                            } else {
                                v12 = *(uint8_t *)(((char *)(v5)) + 29);
                                if (v12 == 30) goto L_b18;
                                v7 = v12;
                            }
                        }
                    }
                }
            }
            v13 = *(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160);
            if (v13 != NULL) {
                v14 = (struct s_144c91460_33 *)this->f0x8_64;
                v15 = ((uint64_t)*(uint32_u *)v14->f0x48_64 << 32) | v14->f0x38_32;
                if (v15 != 0) {
                    if (v14->f0x3d_8 != 1) {
                        if (this->f0x9c_8 == 1) {
                            v16 = ((char *)(v13)) + 168;
                            v17 = this->f0x98_32;
                            if (v14->f0x54_8 != 1) {
                                sub_140fd4780(((struct s_1400716e0_0 *)(v16)), v15, v17, 2);
                            } else {
                                sub_141ad1370(((struct s_1400716e0_0 *)(v16)), v15, v17, 2);
                            }
                        }
                    } else {
                        v18 = ((char *)(v13)) + 168;
                        if (v14->f0x54_8 != 1) {
                            sub_14198cf10(((struct s_1400716e0_0 *)(v18)), v15, 2);
                        } else {
                            sub_14483a0d0(((struct s_1400716e0_0 *)(v18)), v15, 2);
                        }
                    }
                }
            }
        }
    }
L_b18:
    if (a2 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_20);
        sub_141191450(((struct s_141191450_0 *)(local_20)), this);
    }
    return;
}

uint64_t class_14670d050::sub_144c91590(uint64_t a2)
{
    void *v1;
    uint8_t v2;
    struct s_144c91590_32 *v3;
    uint32_t v4, v5, v8, v10, v12, v20, v21, v22, v24, v25;
    bool v6, v9, v14, v18;
    uint64_t v7;
    uint64_t v11, v13, v15, v16, v17;
    struct s_144c91590_33 *v19;
    struct s_1404b8950_0 *v23;
    uint8_t local_49;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 80;
    v2 = a2;
    v3 = (struct s_144c91590_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v3 != NULL) {
        v3 = (struct s_144c91590_32 *)sub_144e6ea40(v3->f0x9c_32);
        if (v3 != NULL) {
            local_49 = a2;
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
                                if (v11 == v15) goto L_b19;
                                v11 = v15;
                            }
                            if (v12 == 1) break;
                            v12 = v12 - 1;
                        }
                    }
                    v16 = *(uint64_u *)&g_14aaf3f38;
                    do {
                        local_48 = v16;
                        for (; v16 <= 4294967295; v16 = local_48) {
                            if ((uint8_t)sub_140006180(&g_14aaf3f38, 1, &local_48) != 0) goto L_b19;
                        }
                        v17 = atomic_cas64((uint64_t)&g_14aaf3f38, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                        v18 = v16 == v17;
                        v16 = v18 ? v16 : v17;
                    } while (local_48 != (uint64_t)v16);
                L_b19:
                    v4 = v7;
                }
            }
            v19 = (struct s_144c91590_33 *)this->f0x8_64;
            v20 = this->f0x9c_32;
            v21 = *(uint32_u *)((uint8_t)v20 != 0 ? (uint64_t)this + 152 : (uint64_t)v19 + 80);
            v22 = v19->f0x3d_8 == 0 ? v20 << 15 : 0;
            v23 = (struct s_1404b8950_0 *)sub_144e6e9f0(v3);
            v24 = v19->f0x38_32;
            v25 = v19->f0x40_32;
            if (v19->f0x54_8 != 1) {
                sub_143c3e240(v23, v25, v24, v21, (uint16_t)v22);
            } else {
                sub_143c3e240(v23, v25, v24, v21, (uint16_t)v22);
            }
            v3 = (struct s_144c91590_32 *)sub_140465670(((struct s_14002cd70_36 *)(&g_14aaf3f28)));
            v2 = local_49;
        }
    }
    if (v2 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_48);
        v3 = (struct s_144c91590_32 *)sub_141191450(((struct s_141191450_0 *)(local_48)), this);
    }
    return (uint64_t)v3;
}
