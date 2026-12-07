#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2d00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/audio/audio_1411cf530.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/network/network_141d65f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722a60.h"
#include "americas/src/sub_story/game/animation/animation_142bc3b90.h"
#include "americas/src/sub_story/game/animation/animation_142bc8420.h"
#include "americas/src/sub_story/game/animation/animation_142bc8d10.h"
#include "americas/src/sub_story/game/renderer/renderer_142bcc7c0.h"
#include "americas/src/sub_story/game/camera/camera_142bce5c0.h"
#include "americas/src/sub_story/game/camera/camera_142bce660.h"
#include "americas/src/sub_story/game/camera/camera_142bd0120.h"
#include "americas/src/sub_story/game/animation/animation_142bd09b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142bd0d80.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14554c5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42530.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7df80.h"
#include "americas/src/sub_story/game/animation/animation_145bad0c0.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"
#include "americas/src/sub_story/game/task/ai_145c14140.h"
#include "americas/src/sub_story/game/vfx/vfx_145c385f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3a500.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a510.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3b140.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3b9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3c2b0.h"
#include "americas/src/sub_story/game/scene/scene_145c49ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c50a80.h"
#include "americas/src/sub_story/game/task/ai_145c5bf00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cca8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1bf0.h"

int32_t sub_1419f2d00(uint64_t a1, struct s_1419f2d00_1 *a2)
{
    uint64_t rsi;
    int32_t v1;
    uint32_t v2, v7, v12, v13, v17, v18, v19, v20, v24, v25, v29, v30, v34, v35, v39, v40;
    struct s_144079490_0 *v3;
    uint64_t v4, v6;
    struct class_1462e7bc0 *v5;
    void *v8;
    struct class_1466d09d0 *v9;
    struct class_14633d7c0 *v10;
    struct s_1419f2d00_33 *v11;
    struct class_1465eacf0 *v14;
    struct class_14633d7c0 *v15;
    struct class_14633d7c0 *v16;
    struct class_14669ff80 *v21;
    struct class_14633d7c0 *v22;
    struct s_1419f2d00_32 *v23;
    struct class_1466975c0 *v26;
    struct class_14633d7c0 *v27;
    struct class_14633d7c0 *v28;
    struct class_1465e2470 *v31;
    struct class_14633d7c0 *v32;
    struct class_14633d7c0 *v33;
    struct class_1466a26a0 *v36;
    struct class_14633d7c0 *v37;
    struct class_14633d7c0 *v38;
    uint32_t local_3c;
    uint8_t local_38[12];

    v1 = a2->f0x90_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 < 409) {
        if (v1 < 170) {
            if (v1 == 78) {
                return sub_1411cf530(a2);
            }
            if (v1 != 158) {
                return v2;
            }
            v3 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)&local_38[8] = 0;
            if ((uint8_t)sub_142722a20(v3, a2, ((uint64_t)(local_38))) != 0 && *(uint16_u *)&local_38[8] != 0) {
                v4 = 0;
                do {
                    v5 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
                    local_3c = *(uint32_u *)(*(uint64_u *)local_38 + (v4 << 2));
                    ((struct class_1462e7bc0 *)(v5))->sub_142722a60(&local_3c);
                    v4 = v4 + 1;
                } while (v4 < *(uint16_u *)&local_38[8]);
            }
            if (*(uint16_u *)&local_38[10] != 0) {
                v6 = *(uint64_u *)local_38;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
        } else {
            v7 = v1 - 170;
            if (v7 > 21) {
                if (v1 == 248) {
                    sub_141d66080(a2);
                }
            } else {
                switch ((uint64_t)v7) {
                case 0:
                    return sub_142bd0120();
                case 1:
                    return sub_142bc8d10(a2);
                case 2:
                    v2 = 0;
                    break;
                case 3:
                    return sub_145c14140(a2);
                case 4:
                    return sub_145b7df80(a2);
                case 5:
                    return sub_142bce5c0(a2);
                case 6:
                    return sub_142bc3b90(a2);
                case 7:
                    return sub_145cf1b50(a2);
                case 8:
                    if (*(uint64_u *)&g_14a9582c0 == 0) {
                        return 0;
                    }
                    return sub_14554c5c0(((struct s_1400277e0_0 *)(&g_147bdf610)), a2);
                case 9:
                    return sub_145a42530(a2);
                case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20:
                    break;
                case 21:
                    return sub_14375e280(a2);
                default:
                    __unreachable();
                }
            }
        }
    } else if (v1 > 475) {
        if (v1 > 543) {
            if (v1 < 569) {
                if (v1 == 553) {
                    return sub_142bd09b0(a2);
                }
                if (v1 == 544) {
                    return sub_145c3c2b0(a2);
                }
                if (v1 == 562) {
                    return sub_145c3a510(a2);
                }
            } else {
                if (v1 == 569) {
                    return sub_142bd0d80(a2);
                }
                if (v1 == 590) {
                    return sub_142bce660(a2);
                }
                if (v1 == 597) {
                    return sub_145cf1bf0(a2);
                }
            }
        } else if (v1 > 509) {
            if (v1 == 510) {
                return sub_142bc8420(a2);
            }
            if (v1 == 541) {
                return sub_145c3a500(a2);
            }
            if (v1 == 543) {
                return sub_145c50a80(a2);
            }
        } else {
            if (v1 == 476) {
                return sub_142bcc7c0(a2);
            }
            if (v1 == 497) {
                return sub_142bdede0(a2);
            }
            if (v1 == 487) {
                sub_145ccaac0();
                return sub_142722f00(a2);
            }
        }
    } else if (v1 > 437) {
        if (v1 == 466) {
            if (*(uint8_t *)&g_14abcdc80 != 0) {
                v8 = *(ptr_u *)&g_14abcdca8;
                VCALL(v8, 6)(v8);
                return v2;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v9 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (v9 != NULL) {
                    ((struct class_1466d09d0 *)(v9))->ctor();
                    v10 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v10 != NULL) {
                        v10->f0x8_64 = 0x100000001;
                        v10->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v10->f0x10_64 = (uint64_t)v9;
                    }
                } else {
                    v10 = NULL;
                }
                v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v11 != NULL) {
                    v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                    if (v12 == 1) {
                        VCALL(v11, 1)(v11);
                        v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                        if (v13 == 1) {
                            VCALL(v11, 2)(v11);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v9;
                *(ptr_u *)&g_14abcdcb0 = v10;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            v8 = *(ptr_u *)&g_14abcdca8;
            VCALL(v8, 6)(v8);
        } else {
            if (v1 == 472) {
                if (*(uint8_t *)&g_149ab0718 != 0) {
                    return sub_142723060(a2);
                }
                sub_140004b40(((struct s_140004b40_0 *)(&g_149ab0720)));
                if (*(uint8_t *)&g_149ab0718 != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0720)));
                    return sub_142723060(a2);
                }
                v14 = (struct class_1465eacf0 *)sub_144f97130(24);
                if (v14 == NULL) {
                    v15 = NULL;
                } else {
                    v14->vt = ((struct class_1465eacf0_vtbl *)((void *)&g_1465eacf0));
                    *(uint128_u *)(((char *)((void *)v14)) + 8) = 0;
                    v15 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v15 != NULL) {
                        v15->f0x8_64 = 0x100000001;
                        v15->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v15->f0x10_64 = (uint64_t)v14;
                    }
                }
                v16 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149ab0748));
                if (v16 != NULL) {
                    v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
                    if (v17 == 1) {
                        v16->vt->vf1(v16);
                        v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
                        if (v18 == 1) {
                            v16->vt->vf2(v16);
                        }
                    }
                }
                *(ptr_u *)&g_149ab0740 = v14;
                *(ptr_u *)&g_149ab0748 = v15;
                *(uint8_t *)&g_149ab0718 = 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab0720)));
                return sub_142723060(a2);
            }
            v19 = v1 - 438;
            if (v19 > 5) {
                return v2;
            }
            switch ((uint64_t)v19) {
            case 0:
                return sub_145c385f0(a2);
            case 1:
                return sub_145c5bf00(a2);
            case 2:
                return sub_145c3ac50(a2);
            case 3:
                return sub_145c49ea0(a2);
            case 4:
                return sub_145c3b140(a2);
            case 5:
                return sub_145c3b9a0(a2);
            default:
                __unreachable();
            }
        }
    } else {
        v20 = v1 - 409;
        if (v20 > 5) {
            return v2;
        }
        switch ((uint64_t)v20) {
        case 0:
            if (*(uint8_t *)&g_14abce100 != 0) {
                return sub_142722b50(a2);
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abce108)));
            if (*(uint8_t *)&g_14abce100 != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce108)));
                return sub_142722b50(a2);
            }
            v21 = (struct class_14669ff80 *)sub_144f97130(32);
            if (v21 == NULL) {
                v22 = NULL;
            } else {
                *(v256_u *)v21 = v256(0, 0, 0, 0);
                v21->f0x8_8 = 1;
                v21->vt = ((struct class_14669ff80_vtbl *)((void *)&g_14669ff80));
                v22 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v22 != NULL) {
                    v22->f0x8_64 = 0x100000001;
                    v22->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v22->f0x10_64 = (uint64_t)v21;
                }
            }
            v23 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abce130));
            if (v23 != NULL) {
                v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
                if (v24 == 1) {
                    VCALL(v23, 1)(v23);
                    v25 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
                    if (v25 == 1) {
                        VCALL(v23, 2)(v23);
                    }
                }
            }
            *(ptr_u *)&g_14abce128 = v21;
            *(ptr_u *)&g_14abce130 = v22;
            *(uint8_t *)&g_14abce100 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abce108)));
            return sub_142722b50(a2);
        case 1:
            if (*(uint8_t *)&g_14abcd8f8 != 0) {
                return sub_142722c70(a2);
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcd900)));
            if (*(uint8_t *)&g_14abcd8f8 != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcd900)));
                return sub_142722c70(a2);
            }
            v26 = (struct class_1466975c0 *)sub_144f97130(32);
            if (v26 == NULL) {
                v27 = NULL;
            } else {
                *(v256_u *)v26 = v256(0, 0, 0, 0);
                v26->f0x8_8 = 1;
                v26->vt = ((struct class_1466975c0_vtbl *)((void *)&g_1466975c0));
                v27 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v27 != NULL) {
                    v27->f0x8_64 = 0x100000001;
                    v27->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v27->f0x10_64 = (uint64_t)v26;
                }
            }
            v28 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_14abcd928));
            if (v28 != NULL) {
                v29 = atomic_add32((uint64_t)&v28->f0x8_32, 0xffffffff);
                if (v29 == 1) {
                    v28->vt->vf1(v28);
                    v30 = atomic_add32((uint64_t)&v28->f0xc_32, 0xffffffff);
                    if (v30 == 1) {
                        v28->vt->vf2(v28);
                    }
                }
            }
            *(ptr_u *)&g_14abcd920 = v26;
            *(ptr_u *)&g_14abcd928 = v27;
            *(uint8_t *)&g_14abcd8f8 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcd900)));
            return sub_142722c70(a2);
        case 2:
            if (*(uint8_t *)&g_149fee3e0 != 0) {
                return sub_142722d90(a2);
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_149fee3e8)));
            if (*(uint8_t *)&g_149fee3e0 != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
                return sub_142722d90(a2);
            }
            v31 = (struct class_1465e2470 *)sub_144f97130(128);
            if (v31 == NULL) {
                v32 = NULL;
            } else {
                ((struct class_1465e2470 *)(v31))->ctor();
                v32 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v32 != NULL) {
                    v32->f0x8_64 = 0x100000001;
                    v32->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v32->f0x10_64 = (uint64_t)v31;
                }
            }
            v33 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee410));
            if (v33 != NULL) {
                v34 = atomic_add32((uint64_t)&v33->f0x8_32, 0xffffffff);
                if (v34 == 1) {
                    v33->vt->vf1(v33);
                    v35 = atomic_add32((uint64_t)&v33->f0xc_32, 0xffffffff);
                    if (v35 == 1) {
                        v33->vt->vf2(v33);
                    }
                }
            }
            *(ptr_u *)&g_149fee408 = v31;
            *(ptr_u *)&g_149fee410 = v32;
            *(uint8_t *)&g_149fee3e0 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee3e8)));
            return sub_142722d90(a2);
        case 3:
            break;
        case 4:
            ((struct class_1466a26d0 * (*)(FD_ANYARGS))sub_141b0a420)(228);
            return sub_142722ea0(a2);
        case 5:
            if (*(uint8_t *)&g_149fee418 != 0) {
                return sub_142722f40(a2);
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_149fee420)));
            if (*(uint8_t *)&g_149fee418 != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee420)));
                return sub_142722f40(a2);
            }
            v36 = (struct class_1466a26a0 *)sub_144f97130(32);
            if (v36 == NULL) {
                v37 = NULL;
            } else {
                *(v256_u *)v36 = v256(0, 0, 0, 0);
                v36->f0x8_8 = 1;
                v36->vt = ((struct class_1466a26a0_vtbl *)((void *)&g_1466a26a0));
                v37 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v37 != NULL) {
                    v37->f0x8_64 = 0x100000001;
                    v37->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v37->f0x10_64 = (uint64_t)v36;
                }
            }
            v38 = ((struct class_14633d7c0 *)(*(ptr_u *)&g_149fee448));
            if (v38 != NULL) {
                v39 = atomic_add32((uint64_t)&v38->f0x8_32, 0xffffffff);
                if (v39 == 1) {
                    v38->vt->vf1(v38);
                    v40 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
                    if (v40 == 1) {
                        v38->vt->vf2(v38);
                    }
                }
            }
            *(ptr_u *)&g_149fee440 = v36;
            *(ptr_u *)&g_149fee448 = v37;
            *(uint8_t *)&g_149fee418 = 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fee420)));
            return sub_142722f40(a2);
        default:
            __unreachable();
        }
    }
    return v2;
}
