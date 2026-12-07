#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/audio/audio_1409d5020.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141536bc0.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142001880.h"
#include "americas/src/sub_story/game/frontend/frontend_142037330.h"
#include "americas/src/sub_story/game/animation/animation_14317e430.h"
#include "americas/src/sub_story/game/animation/animation_1431ac350.h"
#include "americas/src/sub_story/game/frontend/frontend_143602ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_143603170.h"
#include "americas/src/sub_story/game/physics/physics_143c8b9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ca20.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/script/script_14573e360.h"

int8_t class_146478860::vf6()
{
    sub_141151e70(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 328))), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_148ef96e8);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 432))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), this, *(uint32_u *)&g_148ef9718);
    return sub_141151f80(this);
}

uint64_t sub_141151a20(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    return sub_141151a60(((struct s_1408298d0_0 *)(((char *)(a1)) + ((uint32_t)sub_144e7ca20(a2) << 4))), ((uint64_t)(a3)), a4);
}

uint64_t sub_141151a60(struct s_141151a60_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v9, v10, v14, v15, v19, v21, v22;
    struct s_141151a60_32 *v2, *v4, *v16;
    uint64_t v3, v7, v12, v13, v18, v20, v24;
    void *v8, *v11, *v23;
    struct s_141151a60_33 *v17;
    uint8_t local_48[24];

    v1 = a1->f0x4_32;
    v2 = (struct s_141151a60_32 *)a1->f0x8_64;
    v3 = 0xffffffffffffffff;
    v4 = v2;
    for (;;) {
        if (v3 - v1 != -1) {
            v5 = v4->f0x10_32;
            if (v5 != a3) goto continue_141151bf7;
            v6 = v4->f0x4_32;
            if (v6 != v4->f0x0_32) {
                v7 = v6;
                v8 = (void *)v4->f0x8_64;
            } else {
                v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = v4->f0x4_32;
                if (v10 != 0) {
                    v11 = (void *)v4->f0x8_64;
                    if (v10 != 1) {
                        memcpy(v8, v11, (uint64_t)v10 << 3);
                    } else {
                        *(uint64_u *)v8 = *(uint64_u *)v11;
                    }
                }
                v12 = v4->f0x8_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                v4->f0x8_64 = (uint64_t)v8;
                v4->f0x0_32 = v9;
                v7 = v4->f0x4_32;
            }
            v4->f0x4_32 = v7 + 1;
            *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = a2;
            break;
        }
    L_b2:
        if (v1 != a1->f0x0_32) {
            v13 = v1;
        } else {
            sub_141151ce0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v13 = a1->f0x4_32;
            v2 = (struct s_141151a60_32 *)a1->f0x8_64;
        }
        v14 = v13 + 1;
        a1->f0x4_32 = v14;
        if (v2 == NULL) {
            v15 = v14;
            v16 = NULL;
        } else {
            *(uint128_u *)(((char *)((void *)v2)) + (uint64_t)(uint32_t)v13 * 24) = 0;
            v15 = a1->f0x4_32;
            v16 = (struct s_141151a60_32 *)a1->f0x8_64;
        }
        v17 = ((struct s_14082a380_0 *)(((char *)((void *)v16)) + (uint64_t)v15 * 24 - 24));
        goto L_b7;
    continue_141151bf7:
        v3 = v3 + 1;
        if (v5 > a3) {
            if ((uint32_t)v3 == v1) goto L_b2;
            v17 = (struct s_141151a60_33 *)sub_14573e360(a1, ((char *)((void *)v2)) + (uint64_t)(uint32_t)v3 * 24);
            *(uint128_t *)local_48 = 0;
            *(uint64_u *)&local_48[16] = 0;
            sub_14082a380(v17, ((struct s_14082a380_0 *)(local_48)));
            v17->f0x10_32 = *(uint32_u *)&local_48[16];
            *(uint32_u *)&local_48[4] = 0;
            v18 = *(uint64_u *)&local_48[8];
            if (v18 == 0) goto L_b7;
            sub_144d9c130(v18);
            goto L_b7;
        }
        v4 = ((struct s_1400f9e50_32 *)(((char *)((void *)v4)) + 24));
    }
    return (uint64_t)v8;
L_b7:
    v19 = v17->f0x4_32;
    if (v19 != v17->f0x0_32) {
        v20 = v19;
        v8 = (void *)v17->f0x8_64;
    } else {
        v21 = (v19 > 1 ? v19 >> 1 : 1) + v19;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
        v22 = v17->f0x4_32;
        if (v22 != 0) {
            v23 = (void *)v17->f0x8_64;
            if (v22 != 1) {
                memcpy(v8, v23, (uint64_t)v22 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v23;
            }
        }
        v24 = v17->f0x8_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        v17->f0x8_64 = (uint64_t)v8;
        v17->f0x0_32 = v21;
        v20 = v17->f0x4_32;
    }
    v17->f0x4_32 = v20 + 1;
    *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v20 << 3)) = a2;
    v17->f0x10_32 = a3;
    return (uint64_t)v8;
}

void sub_141151ce0(struct s_141151ce0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v13, v16, v19, v20;
    uint32_t v3, v10, v11;
    void *v4, *v7, *v8, *v9, *v12, *v14, *v15, *v17, *v18;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 == NULL) goto continue_b8;
            *(uint128_u *)v7 = 0;
            v8 = ((char *)(v4)) + v6;
            v9 = ((char *)(v8)) + 4;
            v10 = *(uint32_u *)v9;
            v11 = *(uint32_u *)v8;
            if (((v11 != 0) | (v10 == 0)) != 1) {
                sub_141e07720(((struct s_14082a380_0 *)(v7)), v10);
                v12 = ((char *)(v7)) + 8;
                memcpy(((void *)(*(uint64_u *)v12)), ((void *)(*(uint64_u *)(((char *)(v8)) + 8))), (uint64_t)*(uint32_u *)v9 << 3);
                v13 = *(uint64_u *)v12;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            } else {
                *(uint32_u *)v7 = v11;
                *(uint32_u *)(((char *)(v7)) + 4) = v10;
                *(uint32_u *)v9 = 0;
            }
            v14 = ((char *)(v7)) + 8;
            *(uint64_u *)v14 = 0;
            v15 = ((char *)(v8)) + 8;
            *(uint64_u *)v14 = *(uint64_u *)v15;
            *(uint64_u *)v15 = 0;
            *(uint32_u *)v8 = 0;
            *(uint32_u *)(((char *)(v7)) + 16) = *(uint32_u *)(((char *)(v8)) + 16);
        continue_b8:
            v6 = v6 + 24;
        } while (v5 != v6);
        v16 = 0;
        for (;;) {
            v17 = ((char *)(v4)) + v16;
            *(uint32_u *)(((char *)(v17)) + 4) = 0;
            v18 = ((char *)(v17)) + 8;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)v17 = 0;
            *(uint64_u *)v18 = 0;
            v16 = v16 + 24;
            if (v5 == v16) break;
        }
    }
    v20 = a1->f0x8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void *sub_141151e70(void *a1, struct class_14647da00 *a2, uint32_t a3)
{
    void *v1, *v2, *v9, *v12, *v14, *v15;
    uint32_t v3, v5, v6, v7, v10, v11, v13;
    bool v4, v8;
    uint64_t v16, v17;
    uint32_t local_24;

    v1 = ((char *)(a1)) + (uint64_t)a3 * 24;
    v2 = ((char *)(v1)) + 16;
    v3 = atomic_cas32((uint64_t)v2, 0, 1);
    v4 = v3 == 0;
    if ((uint32_t)(v4 ? 0 : (uint64_t)v3) == 1) {
        v5 = 8;
        for (;;) {
            local_24 = 0;
            v6 = 0;
            for (;;) {
                if (v6 >= v5) break;
                v6 = v6 + 1;
                local_24 = v6;
            }
            v7 = atomic_cas32((uint64_t)v2, 0, 1);
            v8 = v7 == 0;
            v5 = shl32(v5, (uint8_t)(v5 < 1024));
            if ((uint32_t)(v8 ? 0 : (uint64_t)v7) != 1) break;
        }
    }
    v9 = ((char *)(v1)) + 4;
    v10 = *(uint32_u *)v9;
    if (v10 == *(uint32_u *)v1) {
        v11 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
        v13 = *(uint32_u *)v9;
        if (v13 != 0) {
            v14 = *(ptr_u *)(((char *)(v1)) + 8);
            if (v13 != 1) {
                memcpy(v12, v14, (uint64_t)v13 << 3);
            } else {
                *(uint64_u *)v12 = *(uint64_u *)v14;
            }
        }
        v15 = ((char *)(v1)) + 8;
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(ptr_u *)v15 = v12;
        *(uint32_u *)v1 = v11;
        v17 = *(uint32_u *)v9;
    } else {
        v17 = v10;
        v12 = *(ptr_u *)(((char *)(v1)) + 8);
    }
    *(uint32_u *)v9 = v17 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v17 << 3)) = a2;
    *(uint32_u *)v2 = 0;
    return v12;
}

int8_t sub_141151f80(struct s_141151f80_0 *a1)
{
    struct s_141151f80_32 *v1, *v27, *v31;
    struct s_141151f80_33 *v2;
    struct s_141151f80_34 *v3;
    struct s_141151f80_35 *v4;
    uint32_t v5, v6, v7, v21, v24, v26, v30;
    struct s_144d9e2f0_0 *v8;
    uint64_t v9, v10, v22, v23, v29;
    void *v11;
    uint8_t v12, v13, v14, v15, v16, v17, v18;
    struct s_1451470c0_0 *v19;
    struct s_141151f80_36 *v20;
    struct s_141151f80_37 *v25;
    struct s_140264ac0_0 *v28;
    uint8_t local_40[16];

    v1 = (struct s_141151f80_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (a1->f0x30_64 == 0) {
        return v1 != NULL;
    }
    v2 = (struct s_141151f80_33 *)sub_144f12500(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x211_8 = v2->f0x211_8 | 0x40;
    }
    v3 = (struct s_141151f80_34 *)a1->f0x40_64;
    v4 = (struct s_141151f80_35 *)a1->f0x48_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        v6 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v4, 1)(v4);
            v7 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    if (v3 != NULL) {
        v8 = (struct s_144d9e2f0_0 *)sub_140380580(((struct class_14633aab0 *)(v3->f0x50_64)), 0x4c17e455);
        if (v8 != NULL) goto L_b21;
    }
    v9 = sub_144d9fa40(v1->f0x9c_32);
    if (v9 == 0) {
        v8 = NULL;
    } else {
        v10 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
        v11 = (void *)(v9 + v10);
        v12 = *(uint8_t *)(((char *)(v11)) + 24);
        if (v12 != 30) {
            v13 = v12;
        } else {
            v14 = *(uint8_t *)(((char *)(v11)) + 25);
            if (v14 != 30) {
                v13 = v14;
            } else {
                v15 = *(uint8_t *)(((char *)(v11)) + 26);
                if (v15 != 30) {
                    v13 = v15;
                } else {
                    v16 = *(uint8_t *)(((char *)(v11)) + 27);
                    if (v16 != 30) {
                        v13 = v16;
                    } else {
                        v17 = *(uint8_t *)(((char *)(v11)) + 28);
                        if (v17 != 30) {
                            v13 = v17;
                        } else {
                            v18 = *(uint8_t *)(((char *)(v11)) + 29);
                            if (v18 == 30) {
                                v8 = NULL;
                                goto L_b21;
                            }
                            v13 = v18;
                        }
                    }
                }
            }
        }
        v19 = ((struct s_140003730_35 *)(*(ptr_u *)(v9 + ((uint64_t)v13 << 3) + 160)));
        if (v19 == NULL) {
            v8 = NULL;
        } else {
            *(uint64_u *)local_40 = 0;
            if ((uint8_t)sub_1451470c0(v19, 0x550a14cf, local_40) == 0) {
                v8 = NULL;
            } else {
                v8 = ((struct s_1400525e0_35 *)(*(ptr_u *)local_40));
            }
        }
    }
L_b21:
    v20 = (struct s_141151f80_36 *)sub_144d9f7c0(v1->f0x9c_32);
    if (a1->f0x70_8 != 1) {
        if (v20 != NULL) {
            if (a1->f0x71_8 == 0) {
                a1->f0x71_8 = 1;
                v21 = v20->f0x14_32;
                v22 = sub_1409d5020(v1, a1->f0x50_32);
                v23 = sub_14317f2c0(v21, (uint32_t)v22);
                *(uint32_u *)local_40 = a1->f0x50_32;
                *(uint32_u *)&local_40[12] = v22;
                *(uint64_u *)&local_40[4] = 0x23f000000;
                sub_140e232d0(v20, (uint32_t)v23, 0, 0.25f, 0, 2, ((uint64_t)(local_40)));
                v20->f0x175_8 = v20->f0x175_8 | 0x20;
                sub_1411ca070(((struct s_140030170_0 *)(((char *)((void *)v20)) + 8144)));
            }
        }
        if (v8 == NULL) {
            v24 = v1->f0x9c_32;
            v25 = (struct s_141151f80_37 *)sub_144eda700(v24);
            if (v25 == NULL) {
                v26 = v24;
            } else {
                v25->f0x14_8 = v25->f0x14_8 | 0x20;
                sub_143c8b9d0(((struct s_143c8b9d0_0 *)(v25)));
                v26 = v1->f0x9c_32;
            }
            v27 = (struct s_141151f80_32 *)sub_144e6ea40(v26);
            if (v27 != NULL) {
                v28 = (struct s_140264ac0_0 *)sub_144e6e9f0(v27);
                *(uint8_t *)local_40 = 1;
                sub_140264ac0(v28, 0x29829dbe, local_40, 2);
            }
        } else {
            v29 = sub_142037330(v1);
            if ((uint8_t)sub_141536c50(v1, v8, (uint8_t)v29, ((char *)((void *)a1)) + 48) != 0) {
                if ((uint8_t)sub_142001880(v8) == 0) {
                    sub_143603170(a1);
                } else if ((uint8_t)v29 != 0) {
                    sub_143603170(a1);
                    sub_1431ac350(v8, local_40);
                    v30 = *(uint32_u *)local_40;
                    a1->f0x74_32 = v30;
                    if (v30 == 0x1d632ba1 || v30 == 0) {
                        a1->f0x74_32 = 0xa0eaeb1e;
                    }
                }
            }
        }
    } else if ((uint8_t)sub_143602ee0(v1, a1->f0x74_32) != 0) {
        a1->f0x70_8 = 0;
        a1->f0x74_32 = 0;
        a1->f0x72_8 = 1;
        if (v20 != NULL) {
            v20->f0x63dc_8 = 0;
        }
        v31 = (struct s_141151f80_32 *)sub_144e371c0(v1->f0x9c_32);
        if (v31 == NULL) {
            return v1 != NULL;
        }
        v31->f0x62_8 = 1;
        return v1 != NULL;
    }
    if (v20 != NULL) {
        v20->f0x63dc_8 = 1;
    }
    return v1 != NULL;
}
