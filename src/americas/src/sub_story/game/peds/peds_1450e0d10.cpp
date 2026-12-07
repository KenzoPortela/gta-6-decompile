#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140067750.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/peds/peds_140216de0.h"
#include "americas/src/sub_story/game/peds/peds_140216f10.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/stats/stats_140b44cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/system/system_141511190.h"
#include "americas/src/sub_story/game/peds/peds_1420ddd60.h"
#include "americas/src/sub_story/game/task/ai_143af9a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"

int32_t sub_1450e0d10(struct class_14661fc90 *a1, struct s_1450e0d10_1 *a2)
{
    void *v1, *v2, *v19, *v26, *v33, *v39;
    struct s_1450e0d10_33 *v3, *v10;
    uint32_t v4, v7, v13, v15, v17, v18, v22, v24, v25, v29, v31, v32, v35, v37, v38, v42, v43, v46;
    struct s_140b44cc0_0 *v5;
    struct s_1450e0d10_46 *v6;
    struct s_1450e0d10_32 *v8;
    struct s_1450e0d10_34 *v9;
    struct s_1450e0d10_35 *v11;
    struct s_1450e0d10_36 *v12;
    struct s_1450e0d10_39 *v14;
    struct s_1450e0d10_41 *v16;
    uint8_t v20;
    struct s_1450e0d10_37 *v21, *v34;
    struct s_1450e0d10_44 *v23;
    uint64_t v27, v28, v44, v47, v48, v49, v50, v51, v52;
    struct s_1450e0d10_40 *v30;
    struct s_1450e0d10_38 *v36;
    struct s_1450e0d10_42 *v40;
    struct s_1450e0d10_43 *v41;
    bool v45;
    uint8_t local_208[424];

    if (a1->f0x28_8 == 1) {
        v1 = (void *)a2->f0x50_64;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v2 = NULL;
            v3 = NULL;
        } else {
            v4 = *(uint32_u *)(VCALL(v1, 113)(v1)   + 4);
            v2 = (void *)sub_140b7d930(v4);
            v3 = NULL;
        }
    } else if (a1->f0x2a_8 == 1) {
        v5 = (struct s_140b44cc0_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), a1->f0x10_32);
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            v2 = NULL;
            v3 = NULL;
        } else {
            v6 = (struct s_1450e0d10_46 *)sub_140b44cc0(v5);
            if (v6 == NULL) {
                v2 = NULL;
                v3 = NULL;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x4dd307d3)   == 0) {
                v2 = NULL;
                v3 = NULL;
            } else {
                v2 = (void *)v6->f0x78_64;
                v3 = NULL;
            }
        }
    } else {
        v7 = a1->f0x24_32;
        if (v7 != 0 && v7 != 4) {
            v2 = NULL;
            v3 = NULL;
        } else {
            v8 = (struct s_1450e0d10_32 *)sub_1450e1340(((void *)(a2->f0xa0_64)));
            if (v8 != NULL) {
                v2 = (void *)v8->f0x18_64;
                v3 = (struct s_1450e0d10_33 *)v8->f0x10_64;
            } else {
                v2 = NULL;
                v3 = NULL;
            }
        }
        v9 = (struct s_1450e0d10_34 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), a1->f0x14_32);
        if (v9 != NULL && v9->f0x30_8 == 4) {
            v10 = (struct s_1450e0d10_33 *)sub_144eaa5a0(v9->f0x9c_32);
            if (v10 != NULL) {
                v2 = (void *)v10->f0x28_64;
                v3 = v10;
                goto L_b17;
            }
        }
        v11 = (struct s_1450e0d10_35 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), a1->f0x10_32);
        if (v11 != NULL) {
            v12 = (struct s_1450e0d10_36 *)((struct class_14661fc90 *)(a1))->sub_1450e1490(v11->f0x9c_32);
            if (v12->f0x20_32 == -1) {
                return 0;
            }
            v13 = a1->f0x24_32;
            if (v13 != 0) {
                if (__builtin_expect(!!(v13 == 3), 1)) {
                    v14 = (struct s_1450e0d10_39 *)v12->f0x8_64;
                    if (__builtin_expect(!!(v12->f0x0_64 != (uint64_t)v14), 1)) {
                        if (__builtin_expect(!!(v14 == NULL), 0)) {
                            v2 = NULL;
                            sub_1450e1570(((struct s_1410105f0_0 *)(local_208)), v2, 0);
                            v3 = NULL;
                        } else {
                            v15 = v14->f0x18_32;
                            if (v15 == 0x1ffff) {
                                v2 = (void *)v14->f0x20_64;
                            } else {
                                v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v17 = v15 & 0x1ffff;
                                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                                if ((~v18 & v16->f0x30_32) != 0) {
                                    v2 = (void *)v14->f0x20_64;
                                } else if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                                    v2 = (void *)v14->f0x20_64;
                                } else {
                                    v19 = (void *)v16->f0x0_64;
                                    if (v19 != NULL) {
                                        v3 = (struct s_1450e0d10_33 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v19)) + v17 * v16->f0x8_32 + 156));
                                        v2 = (void *)v14->f0x20_64;
                                        if (v3 == NULL) {
                                            sub_1450e1570(((struct s_1410105f0_0 *)(local_208)), v2, 0);
                                            v3 = NULL;
                                            goto L_b54;
                                        }
                                        sub_1450e13f0(((struct s_1450e13f0_0 *)(local_208)), v3, 0);
                                        goto L_b54;
                                    }
                                    v2 = (void *)v14->f0x20_64;
                                }
                            }
                            sub_1450e1570(((struct s_1410105f0_0 *)(local_208)), v2, 0);
                            v3 = NULL;
                        }
                    L_b54:
                        if (v2 != NULL) {
                            if ((uint8_t)sub_1450e1330(v2, 61) != 0) goto L_b57;
                        }
                        if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf11)(a1, local_208)   != 0) {
                            v20 = 0;
                            goto L_b59;
                        }
                    L_b57:
                        v21 = (struct s_1450e0d10_37 *)v12->f0x0_64;
                        v20 = 1;
                        if (__builtin_expect(!!(v21 != NULL), 0)) {
                            v22 = v21->f0x18_32;
                            if (v22 == 0x1ffff) {
                                v3 = NULL;
                            } else {
                                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v24 = v22 & 0x1ffff;
                                v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                                if ((~v25 & v23->f0x30_32) != 0) {
                                    v3 = NULL;
                                } else if ((v25 & 0x7fe0000) != (v22 & 0xfffe0000)) {
                                    v3 = NULL;
                                } else {
                                    v26 = (void *)v23->f0x0_64;
                                    if (v26 != NULL) {
                                        v3 = (struct s_1450e0d10_33 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v26)) + v24 * v23->f0x8_32 + 156));
                                        v2 = (void *)v21->f0x20_64;
                                        goto L_b59;
                                    }
                                    v3 = NULL;
                                }
                            }
                            v2 = (void *)v21->f0x20_64;
                        } else {
                            v2 = NULL;
                            v3 = NULL;
                        }
                    L_b59:
                        *(uint32_u *)&local_208[412] = 0;
                        v27 = *(uint64_u *)&local_208[416];
                        if (v27 != 0) {
                            sub_144d9c130(v27);
                        }
                        *(uint32_u *)&local_208[408] = 0;
                        *(uint64_u *)&local_208[416] = 0;
                        *(uint32_u *)&local_208[380] = 0;
                        v28 = *(uint64_u *)&local_208[384];
                        if (v28 != 0) {
                            sub_144d9c130(v28);
                        }
                        if (v20 != 0) goto L_b17;
                        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    }
                } else if (v13 == 2) {
                    v14 = (struct s_1450e0d10_39 *)v12->f0x8_64;
                    if (__builtin_expect(!!(v12->f0x0_64 != (uint64_t)v14), 0)) {
                        return 0;
                    }
                } else {
                    if (v13 == 4) goto L_b17;
                    v14 = (struct s_1450e0d10_39 *)v12->f0x8_64;
                }
                if (v14 != NULL) {
                    v29 = v14->f0x18_32;
                    if (v29 == 0x1ffff) {
                        v3 = NULL;
                        v2 = (void *)v14->f0x20_64;
                    } else {
                        v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v31 = v29 & 0x1ffff;
                        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                        if ((~v32 & v30->f0x30_32) != 0) {
                            v3 = NULL;
                            v2 = (void *)v14->f0x20_64;
                        } else if ((v32 & 0x7fe0000) != (v29 & 0xfffe0000)) {
                            v3 = NULL;
                            v2 = (void *)v14->f0x20_64;
                        } else {
                            v33 = (void *)v30->f0x0_64;
                            if (v33 == NULL) {
                                v3 = NULL;
                                v2 = (void *)v14->f0x20_64;
                            } else {
                                v3 = (struct s_1450e0d10_33 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v33)) + v31 * v30->f0x8_32 + 156));
                                v2 = (void *)v14->f0x20_64;
                            }
                        }
                    }
                } else {
                    v2 = NULL;
                    v3 = NULL;
                }
            } else {
                if (v2 != NULL) goto L_b18;
                v34 = (struct s_1450e0d10_37 *)v12->f0x0_64;
                if (v34 == NULL) {
                    v2 = NULL;
                    v3 = NULL;
                } else {
                    v35 = v34->f0x18_32;
                    if (v35 != 0x1ffff) {
                        v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v37 = v35 & 0x1ffff;
                        v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
                        if ((~v38 & v36->f0x30_32) == 0) {
                            if ((v38 & 0x7fe0000) == (v35 & 0xfffe0000)) {
                                v39 = (void *)v36->f0x0_64;
                                if (v39 != NULL) {
                                    v3 = (struct s_1450e0d10_33 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v39)) + v37 * v36->f0x8_32 + 156));
                                    v2 = (void *)v34->f0x20_64;
                                    goto L_b17;
                                }
                            }
                        }
                    }
                    v2 = (void *)v34->f0x20_64;
                    v3 = NULL;
                }
            }
        }
    }
L_b17:
    if (v2 == NULL) {
        if (__builtin_expect(!!(a1->f0x29_8 == 1), 0)) {
            v40 = (struct s_1450e0d10_42 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), a1->f0x10_32);
            if (v40 == NULL) {
                v2 = NULL;
            } else {
                v41 = (struct s_1450e0d10_43 *)sub_144f3a1d0(v40->f0x9c_32);
                if (v41 == NULL) {
                    v2 = NULL;
                } else {
                    v42 = v41->f0x18c4_32;
                    if ((uint8_t)sub_140216de0(v41->f0x18c0_32, v42) == 0) {
                        v2 = NULL;
                    } else {
                        v43 = a1->f0x1c_32;
                        if (v43 == -1) {
                            v2 = NULL;
                        } else if (v41->f0x18cc_32 != v43) {
                            v2 = NULL;
                        } else {
                            v44 = sub_143af9a70(v42);
                            v2 = (void *)sub_140081790((uint32_t)v44);
                        }
                    }
                }
            }
        } else {
            v2 = NULL;
        }
    }
L_b18:
    v45 = v3 == NULL;
    if (v45) {
        sub_1450e1570(((struct s_1410105f0_0 *)(local_208)), v2, 0);
        if (v2 == NULL) goto L_b23;
    } else {
        sub_1450e13f0(((struct s_1450e13f0_0 *)(local_208)), v3, 0);
        if (v2 == NULL) goto L_b23;
    }
    if ((uint8_t)sub_1450e1330(v2, 61) != 0) {
        v46 = 0;
        goto L_b27;
    }
L_b23:
    v47 = ((uint64_t)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), a1->f0x18_32)));
    if (((v47 == 0) | v45) == 0 && v3->f0x340_64 == v47) {
        v46 = 0;
    } else {
        v48 = (uint64_t)a1->vt->vf11;
        if (v48 != (uint64_t)class_14661fc90__vf11) {
            v49 = ((fn_t)v48)(a1, local_208);
            v46 = v49;
        } else {
            v50 = class_14661fc90__vf11(a1, ((struct s_1403504e0_0 *)(local_208)));
            v46 = v50;
        }
    }
L_b27:
    *(uint32_u *)&local_208[412] = 0;
    v51 = *(uint64_u *)&local_208[416];
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    *(uint32_u *)&local_208[408] = 0;
    *(uint64_u *)&local_208[416] = 0;
    *(uint32_u *)&local_208[380] = 0;
    v52 = *(uint64_u *)&local_208[384];
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    return v46;
}

int8_t sub_1450e1330(void *a1, uint32_t a2)
{
    return (*(uint32_u *)(((char *)(a1)) + ((uint64_t)(a2 >> 5) << 2) + 116) >> (a2 & 0x1f)) & 1;
}

void *sub_1450e1340(void *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return ((char *)(a1)) - 8;
    }
    return NULL;
}

int8_t class_14661fc90__vf11(struct class_14661fc90 *self, struct s_1450e13c0_0 *a2)
{
    struct s_1450e1350_32 *v1;
    uint32_t v2, v4;
    struct s_1450e1350_33 *v3;

    v1 = (struct s_1450e1350_32 *)sub_1450e13a0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        if (__builtin_expect(!!(v2 == self->f0x30_32), 0)) {
            return 1;
        }
    }
    v3 = (struct s_1450e1350_33 *)sub_1450e13c0(a2);
    if (v3 != NULL) {
        v4 = v3->f0x20_32;
        if (__builtin_expect(!!(v4 == self->f0x30_32), 0)) {
            return 1;
        }
    }
    return 0;
}

void *sub_1450e13a0(struct s_1450e13c0_0 *a1)
{
    struct s_1450e13a0_32 *v1;
    void *v2;

    v1 = (struct s_1450e13a0_32 *)sub_1450e13c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    return v2;
}

void *sub_1450e13c0(struct s_1450e13c0_0 *a1)
{
    struct s_1450e13c0_32 *v1;
    struct s_1450e13c0_33 *v2;

    v1 = (struct s_1450e13c0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return (void *)v1->f0x28_64;
    }
    v2 = (struct s_1450e13c0_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return (void *)v2->f0x78_64;
    }
    return (void *)a1->f0x18_64;
}

struct s_1450e13f0_0 *sub_1450e13f0(struct s_1450e13f0_0 *a1, void *a2, void *a3)
{
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = 0;
    sub_140216c50(((struct s_140216c50_0 *)(((char *)((void *)a1)) + 24)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 432)), 0);
    a1->f0x1c0_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 456) = 0;
    return a1;
}

struct s_1450e1440_0 *sub_1450e1440(struct s_1450e1440_0 *a1, uint8_t a2)
{
    uint64_t local_18;

    *(uint128_u *)a1 = 0;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_140216f10(&local_18);
        a1->f0x8_64 = local_18;
        a1->f0x0_64 = 0x8000000000000000;
    }
    return a1;
}

void *class_14661fc90::sub_1450e1490(uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t v3;
    void *v4;
    uint8_t v5;

    v1 = ((uint64_t)(sub_1450e1520(a2)));
    if (v1 == 0) {
        return (void *)&g_14ab6c948;
    }
    v2 = this->f0x1c_32;
    if (__builtin_expect(!!(v2 == -1), 0)) {
        v3 = this->f0x20_32;
        if (v3 != 0) {
            return sub_140216ca0(((struct s_140216ca0_0 *)(v1 + 88)), v3, this->f0x24_32 == 0);
        }
        v4 = (void *)&g_14ab6c948;
    } else {
        if (v2 < 0) {
            v5 = 0;
        } else {
            v5 = ((uint64_t)1551 >> ((uint64_t)(uint32_t)v2 & 0x3f)) & 1;
        }
        if (v5 == 0) {
            v4 = (void *)&g_14ab6c948;
        } else {
            v4 = (void *)(v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v2 << 2)) * 40 + 136);
        }
    }
    return v4;
}
