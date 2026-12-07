#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141569070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/audio/audio_1406863b0.h"
#include "americas/src/sub_story/game/stats/stats_1406d7320.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/camera/camera_140a0e640.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96750.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e5e160.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb2080.h"
#include "americas/src/sub_story/game/stats/stats_1413c9410.h"
#include "americas/src/sub_story/game/network/network_141a76880.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd4f00.h"
#include "americas/src/sub_story/game/camera/camera_14243f630.h"
#include "americas/src/sub_story/game/task/ai_1433cc0a0.h"
#include "americas/src/sub_story/game/task/ai_1433cc190.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/peds/peds_14471a520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_141569070(struct class_1463fc300 *a1, int32_t a2)
{
    void *rbx;
    void *v1;
    struct s_141569070_32 *v2;
    uint32_t v3, v5, v7, v11, v16, v24, v29, v38, v42;
    struct s_141569070_36 *v4, *v28, *v36;
    struct s_141569070_47 *v6;
    struct s_141569b10_0 *v8;
    struct s_141569070_42 *v9, *v40;
    uint64_t v10, v13, v14, v15, v22, v33, v35, v41;
    struct s_141569070_33 *v12;
    struct s_141569070_34 *v17;
    struct s_141569070_45 *v18;
    struct s_141569070_46 *v19;
    uint8_t v20, v23;
    bool v21, v32, v34, v37;
    struct s_141569070_35 *v25;
    struct s_144f3add0_0 *v26;
    struct s_141569b10_0 *v27;
    struct s_141569070_37 *v30;
    struct s_141569070_38 *v31;
    struct s_141569070_41 *v39;
    struct s_141569070_43 *v43;
    struct s_141569070_44 *v44;
    struct s_141569070_48 *v45;
    uint8_t local_3a[2];

    if (a2 < 1) {
        return 0;
    }
    v1 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v1 != NULL) {
        v2 = (struct s_141569070_32 *)sub_140fb2080(v1);
        if (((v2 == v1) | (v2 == NULL)) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140d56bf0(v2->f0x70_32) != 0), 0)) {
                a1->f0xb10_32 = 39;
                return 0;
            }
            rbx = v1;
        } else {
            rbx = v1;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140e5e540((uint32_t)a2) != 0), 0)) {
        if (__builtin_expect(!!((a1->f0x6a1_8 & 0x20) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_141569750(a1) != 0), 0)) {
                if ((uint8_t)sub_141a77130(a1) != 0) {
                    v3 = (uint32_t)sub_1406d7320(a1->f0xb38_32);
                    if (v3 < (uint32_t)sub_140e5e420(((struct s_140088f00_0 *)(a1->f0xb88_64)), 4, (uint32_t)a2)) {
                        a1->f0xb10_32 = 4;
                        return 0;
                    }
                    rbx = (void *)(uint64_t)v3;
                }
            }
            v4 = (struct s_141569070_36 *)a1->f0x4c8_64;
            if (v4 != NULL) {
                v5 = a1->f0x5b0_32;
                if (v5 < v4->f0x10_16) {
                    v6 = ((struct s_14014ede0_38 *)(*(ptr_u *)(v4->f0x8_64 + ((uint64_t)v5 << 3))));
                    if (v6 != NULL && (int8_t)v6->f0xd_8 < 0) {
                        a1->f0xb10_32 = 43;
                        return 0;
                    }
                }
            }
            v7 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
            if ((a1->f0x6a0_8 & 1) != 0) {
                return v7;
            }
            v8 = (struct s_141569b10_0 *)sub_144fbf8e0(*(uint32_u *)(a1->f0x10_64 + 156));
            if (__builtin_expect(!!(v8 != NULL), 1)) {
                if ((uint8_t)sub_141569b10(v8) != 0) {
                    a1->f0xb10_32 = 20;
                    return 0;
                }
            }
            v9 = (struct s_141569070_42 *)a1->f0x740_64;
            if (__builtin_expect(!!(v9 != NULL && v9->f0x308_8 == 0), 0)) {
                v10 = sub_1406d7320(a1->f0xb38_32);
                if ((uint32_t)v10 < (uint32_t)sub_140e5e420(((struct s_140088f00_0 *)(a1->f0xb88_64)), 19, (uint32_t)a2)) {
                    a1->f0xb10_32 = 19;
                    return 0;
                }
            }
            a1->f0xb10_32 = 0;
            return v7;
        }
        a1->f0xb10_32 = 11;
    } else {
        sub_141569700(a1);
        v11 = a1->f0xb10_32;
        if (v11 != 0 && v11 != 23) {
            return 0;
        }
        v12 = (struct s_141569070_33 *)a1->f0x10_64;
        v13 = sub_1415696e0((uint32_t)a2);
        v14 = sub_140e5e5b0((uint32_t)a2);
        v15 = sub_140e5e590((uint32_t)a2);
        v16 = v12->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v16) != 0 && (((uint8_t)v13 | (uint8_t)v14) != 1 || (a1->f0xb72_8 & 2) == 0)), 1)) {
            a1->f0xb10_32 = 13;
        } else {
            v17 = (struct s_141569070_34 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
            if (__builtin_expect(!!(v17 != NULL && (v17->f0x58_8 & 1) != 0), 0)) {
                v18 = (struct s_141569070_45 *)sub_144da10f0(v16);
                if (v18 != NULL) {
                    v19 = (struct s_141569070_46 *)sub_144eb7510(((struct class_146628a10 *)(v18->f0x650_64)), 167);
                    if (v19 != NULL) {
                        if ((uint8_t)sub_14471a520(v19->f0xd0_32) != 0) {
                            a1->f0xb10_32 = 37;
                            return 0;
                        }
                    }
                }
            }
            v20 = (uint8_t)v14 | (uint8_t)v13;
            if (__builtin_expect(!!((v20 | (uint8_t)v15) == 1), 0)) {
                if ((a1->f0x6a0_32 & 0x8001) != 0) {
                    a1->f0xb10_32 = 33;
                    return 0;
                }
            }
            v21 = v20 == 0;
            if (v21) {
                v22 = 0;
            } else {
                v22 = sub_140faa470(((struct s_140321750_0 *)(a1)));
            }
            v23 = (uint8_t)v15 | (uint8_t)v22;
            if (__builtin_expect(!!((((uint8_t)v13 ^ 1) | v23) != 0), 0)) {
                v24 = v16;
            } else {
                v25 = (struct s_141569070_35 *)sub_144f013e0(v16);
                if (__builtin_expect(!!(v25 == NULL || (v25->f0x5a1_8 & 1) == 0), 1)) {
                    v24 = v16;
                } else {
                    sub_140133280(local_3a, 1, 1);
                    v26 = (struct s_144f3add0_0 *)sub_144f01450(v25);
                    if (v26 != NULL) {
                        if ((uint8_t)sub_144f3add0(v26, 27) == 0) {
                            a1->f0xb10_32 = 34;
                            sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
                            return 0;
                        }
                    }
                    sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
                    v24 = v12->f0x9c_32;
                }
            }
            v27 = (struct s_141569b10_0 *)sub_144fbf8e0(v24);
            if (v27 != NULL) {
                if ((uint8_t)sub_141569b10(v27) != 0) {
                    a1->f0xb10_32 = 20;
                    return 0;
                }
            }
            if (!v21) {
                v28 = (struct s_141569070_36 *)a1->f0x4c8_64;
                if (v28 != NULL) {
                    v29 = a1->f0x5b0_32;
                    if (v29 < v28->f0x10_16) {
                        v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(v28->f0x8_64 + ((uint64_t)v29 << 3))));
                        if (__builtin_expect(!!(v30 != NULL && (v30->f0x8_8 & 0x20) != 0), 0)) {
                            a1->f0xb10_32 = 6;
                            return 0;
                        }
                    }
                }
            }
            v31 = (struct s_141569070_38 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
            v32 = v23 != 0;
            if (__builtin_expect(!!(!v32), 0)) {
                if ((uint8_t)sub_141569c40(a1) != 0 && a1->f0xb18_32 != 27) {
                    a1->f0xb10_32 = 9;
                    return 0;
                }
                if (v31 != NULL && (v31->f0x36_8 & 0x40) != 0) {
                    v33 = ((uint64_t)(sub_142440820(v12)));
                    if (v33 != 0) {
                        if (sub_144da31b0(((struct s_140837590_37 *)(v33 + 1176))) != 0) {
                            a1->f0xb10_32 = 35;
                            return 0;
                        }
                    }
                }
            }
            if ((uint8_t)sub_141569830(((struct s_140321750_0 *)(a1))) == 0) {
                v34 = (a1->f0x598_64 >> 19) & 1;
                if (__builtin_expect(!!(!v34), 1)) {
                    if ((uint8_t)sub_140004870() == 0) {
                        a1->f0xb10_32 = 7;
                        return 0;
                    }
                }
                if ((*(uint8_t *)(*(uint64_u *)(sub_144da10f0(v12->f0x9c_32) + 1408) + 198) & 1) == 0 && !v34 && (v31 == NULL || (v31->f0x37_8 & 1) == 0)) {
                    if ((uint8_t)sub_1433cc0a0(a1) == 0) {
                        a1->f0xb10_32 = 14;
                        return 0;
                    }
                }
                sub_141569d00(a1);
                if ((uint8_t)sub_141569a40(a1, ((struct s_1400668b0_32 *)(v31))) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_141569750(a1) != 0) {
                    if ((uint8_t)sub_141a77130(a1) != 0) {
                        a1->f0xb10_32 = 4;
                        return 0;
                    }
                    v35 = sub_1406d7320(a1->f0xb38_32);
                    if ((uint32_t)v35 < (uint32_t)sub_140e5e420(((struct s_140088f00_0 *)(a1->f0xb88_64)), 4, (uint32_t)a2)) {
                        a1->f0xb10_32 = 4;
                        return 0;
                    }
                }
                if ((int32_t)a1->f0xb10_32 > 0) {
                    return 0;
                }
                v36 = (struct s_141569070_36 *)a1->f0x4c8_64;
                v37 = v36 == NULL;
                if (!v37) {
                    v38 = a1->f0x5b0_32;
                    if (v38 < v36->f0x10_16) {
                        v39 = ((struct s_14014ede0_38 *)(*(ptr_u *)(v36->f0x8_64 + ((uint64_t)v38 << 3))));
                        if (v39 != NULL && (int8_t)v39->f0xd_8 < 0) {
                            a1->f0xb10_32 = 43;
                            return 0;
                        }
                    }
                }
                v40 = (struct s_141569070_42 *)a1->f0x740_64;
                if (__builtin_expect(!!(v40 != NULL && v40->f0x308_8 == 0), 0)) {
                    v41 = sub_1406d7320(a1->f0xb38_32);
                    if ((uint32_t)v41 < (uint32_t)sub_140e5e420(((struct s_140088f00_0 *)(a1->f0xb88_64)), 19, (uint32_t)a2)) {
                        a1->f0xb10_32 = 19;
                        return 0;
                    }
                }
                if (v32) {
                    a1->f0xb10_32 = 0;
                    return ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | 1;
                }
                if (!v37) {
                    v42 = a1->f0x5b0_32;
                    if (v42 < v36->f0x10_16) {
                        v43 = ((struct s_1400560b0_39 *)(*(ptr_u *)(v36->f0x8_64 + ((uint64_t)v42 << 3))));
                        if (v43 != NULL && (v43->f0xb_8 & 0x40) != 0) {
                            a1->f0xb10_32 = 0;
                            return ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
                v44 = (struct s_141569070_44 *)sub_144f3e9a0(*(uint32_u *)(a1->f0x10_64 + 156), 0, 0xffffffff);
                if (__builtin_expect(!!(v44 != NULL), 0)) {
                    v45 = (struct s_141569070_48 *)v44->f0x3f0_64;
                    if (v45 == NULL || (v45->f0x3b_8 & 1) == 0) {
                        a1->f0xb10_32 = 17;
                        a1->f0xb77_8 = a1->f0xb77_8 | 4;
                        return ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | 1;
                    }
                }
                a1->f0xb10_32 = 0;
                return ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | 1;
            }
            a1->f0xb10_32 = 10;
        }
    }
    return 0;
}

int8_t sub_1415696e0(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_140e5e560(a1) == 1;
    return v1;
}

void sub_141569700(struct class_1463fc300 *a1)
{
    uint8_t v1;
    struct class_1463fc300 *v2;

    v1 = a1->f0xb77_8;
    if (__builtin_expect(!!((v1 & 0x10) != 0), 1)) {
        return;
    }
    a1->f0xb77_8 = v1 | 0x10;
    v2 = a1;
    do {
        v2 = (struct class_1463fc300 *)v2->f0x18_64;
        if (v2 == NULL) {
            return;
        }
    } while ((v2->f0xd0_32 & 0x7ff) != 123);
    a1->f0xb80_32 = v2->f0x7f0_32;
    a1->f0xb88_64 = v2->f0x7f8_64;
    return;
}

int8_t sub_141569750(struct class_1463fc300 *a1)
{
    uint64_t v1;

    if ((a1->f0xb72_8 & 4) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1415697e0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_1415699b0(a1) == 0) {
        return 0;
    }
    v1 = sub_1415697b0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    a1->f0xb72_8 = a1->f0xb72_8 | 4;
    return 1;
}

int8_t sub_1415697b0(uint32_t a1)
{
    struct s_1415697b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1415697b0_32 *)sub_144e23bb0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x114_32 == 5;
    }
    return v2;
}

int8_t sub_1415697e0(uint32_t a1)
{
    struct s_1415697e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1415697e0_32 *)sub_144e23bb0(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if ((v1->f0x114_32 & 0xfffffffe) != 2) {
            v2 = sub_141569ba0(((struct s_141569ba0_0 *)(((char *)((void *)v1)) + 112)));
            if ((uint32_t)v2 != 1) {
                return v1->f0x114_32 > 1;
            }
        }
    }
    return 0;
}

int32_t sub_141569830(struct s_141569830_0 *a1)
{
    struct s_141569830_32 *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_141569830_32 *)a1->f0x630_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140a0e620(v1) != 0) {
            v2 = v1->f0x110_32;
            v3 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x158_8);
            goto L_b3;
        }
    }
    v4 = (struct s_141569830_32 *)a1->f0x628_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v2 = 0;
        v3 = 0;
    } else if ((uint8_t)sub_140a0e620(v4) != 0) {
        v2 = v4->f0x110_32;
        v3 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x158_8);
    } else {
        v2 = 0;
        v3 = 0;
    }
L_b3:
    return sub_1415698b0(a1, v2, (uint8_t)((a1->f0x6a0_32 >> 13) & 1), 0, (uint8_t)v3);
}

int32_t sub_1415698b0(struct s_1415698b0_0 *a1, int32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3, v5;
    struct s_1415698b0_32 *v4;
    struct s_1415698b0_33 *v6;
    uint8_t v7;
    uint8_t local_29;

    v1 = sub_140e21360(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a1->f0x6a0_32;
    if (((uint8_t)v3 & 0x12) != 0) {
        return v2;
    }
    v4 = (struct s_1415698b0_32 *)a1->f0x4c8_64;
    if (v4 != NULL) {
        v5 = a1->f0x5b0_32;
        if (v5 < v4->f0x10_16) {
            v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(v4->f0x8_64 + ((uint64_t)v5 << 3))));
            if (v6 != NULL && (v6->f0x8_8 & 0x10) != 0) {
                return v2;
            }
        }
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        if ((v3 & 0x2001) == 1) {
            if ((uint8_t)sub_1406863b0(a1) == 0) {
                return v2;
            }
        }
        if (a2 <= 1) {
            if ((uint8_t)sub_140e25e50(a1) != 0) {
                return v2;
            }
        }
    }
    if ((a1->f0xb76_8 & 0x20) == 0 && (a1->f0xb72_8 & 1) == 0) {
        return v2;
    }
    v7 = a5;
    local_29 = 0;
    if ((uint8_t)sub_140a0e640(a1, (uint32_t)a2, &local_29, v7) == 0) {
        return 0;
    }
    if (local_29 == 1) {
        if (a4 != 0) {
            return 0;
        }
        if (((uint8_t)sub_144e72530(*(uint32_u *)(a1->f0x10_64 + 156)) & a3) != 0) {
            return 0;
        }
    }
    return v2;
}

int8_t sub_1415699b0(struct class_1463fc300 *a1)
{
    struct s_1415699b0_32 *v1;
    struct s_1415699b0_33 *v2;
    uint32_t v3, v4;
    struct s_144fb8950_0 *v5;
    struct s_1415699b0_34 *v6;

    v1 = (struct s_1415699b0_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v1 != NULL && (v1->f0x35_8 & 0x10) != 0) {
        return 0;
    }
    v2 = (struct s_1415699b0_33 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = *(uint32_u *)156;
    } else {
        v4 = v2->f0x9c_32;
        v5 = (struct s_144fb8950_0 *)sub_144fab120(v4);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            if ((uint8_t)sub_140905200(v5) != 0) {
                return 0;
            }
            if ((uint8_t)sub_144eadaa0(v5) != 0) {
                return 0;
            }
            v3 = v4;
        } else {
            v3 = v4;
        }
    }
    if ((uint8_t)sub_144e52850(v3) == 0) {
        v6 = (struct s_1415699b0_34 *)a1->f0x18_64;
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            return (v6->f0xd0_32 & 0x7ff) == 113;
        }
    }
    return 0;
}

int32_t sub_141569a40(struct class_1463fc300 *a1, struct s_141569a40_1 *a2)
{
    struct s_141569a40_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 != NULL), 1)) {
        if ((uint8_t)sub_1405281e0(a2->f0x34_32) != 0) {
            return 0;
        }
    }
    v1 = (struct s_141569a40_32 *)sub_1401ee510(((void *)(*(uint64_u *)&g_149dc5c30)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140d8f750(v1, 0) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v1->f0xac_32 != 6), 0)) {
        v2 = a1->f0xb18_32;
        if (v2 == 28 || v2 == 15) {
            if ((uint8_t)sub_140bae4f0(*(uint32_u *)&g_14928dc1c, *(uint32_u *)&g_14928dc20, *(uint32_u *)&g_14928dc24, *(uint32_u *)&g_14928dc28, *(uint32_u *)&g_14928dc2c) != 0) {
                sub_1413c9410(((struct s_1400016d0_33 *)(a1->f0x10_64)));
            }
        }
    } else if ((a1->f0x59d_8 & 8) != 0) {
        return 0;
    }
    a1->f0xb10_32 = 8;
    return 1;
}

int8_t sub_141569b10(struct s_141569b10_0 *a1)
{
    uint32_t v1, v7, v8;
    void *v2, *v4;
    uint64_t v3, v5, v9;
    struct s_141569b10_32 *v6;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = 0;
    for (;;) {
        v6 = ((struct class_146400770 *)(*(ptr_u *)(((char *)(v2)) + v5)));
        v7 = v6->f0xfc_32;
        v8 = *(uint32_u *)(v6->f0x10_64 + 20);
        if (((v7 & 8) | (v8 & 4)) != 0) {
            if (((uint8_t)((v7 >> 8) & 1) | (v6->f0x18_64 == 0)) != 1) {
                v9 = v8;
                break;
            }
        }
        if (__builtin_expect(!!(((uint8_t)v8 & 0x10) != 0), 0)) {
            v9 = sub_1433efe00(v6, ((struct s_140001440_32 *)(v4)));
            if ((uint8_t)v9 != 0) break;
        }
        v5 = v5 + 8;
        if (v3 == v5) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_141569ba0(struct s_141569ba0_0 *a1)
{
    struct s_141569ba0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;

    v1 = (struct s_141569ba0_32 *)a1->f0xf0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 3) {
        v3 = 1;
    } else {
        if (v2 == 4) {
            if (v1->f0x1e_16 == 0) {
                return 3;
            }
            v4 = 32;
            v5 = 0;
            for (;;) {
                if ((uint8_t)sub_140a96750(((struct s_1400016d0_33 *)(sub_14540d1f0(*(uint32_u *)(v1->f0x0_64 + v4)))), 0, 0, 1, 0) != 0) break;
                v5 = v5 + 1;
                if (v5 >= *(uint16_u *)(a1->f0xf0_64 + 30)) {
                    return 3;
                }
                v4 = v4 + 64;
            }
            return 2;
        }
        v3 = 0;
    }
    return v3;
}

int32_t sub_141569c40(struct class_1463fc300 *a1)
{
    struct s_141569c40_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint64_t v7;

    v1 = (struct s_141569c40_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(sub_144fab120(v1->f0x9c_32) != 0), 0)) {
            return 0;
        }
    }
    sub_141569700(a1);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14875b998)));
    v2 = *(uint32_u *)&g_14875b990;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        if ((uint8_t)sub_144e3f250(*(uint32_u *)&g_14abbef40, v2) != 0) {
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875b998)));
            return v3;
        }
    }
    v4 = a1->f0xb80_32;
    if (v4 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875b998)));
        return v3;
    }
    v5 = (uint32_t)sub_1433cc190(v4);
    if (v5 != -1) {
        v6 = *(uint32_u *)(g_14875ba00 + (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3) + 36);
        if (v6 != 0) {
            v7 = sub_144e3f250(*(uint32_u *)&g_14abbef40, v6);
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v7 != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875b998)));
                return v3;
            }
        }
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875b998)));
    return v3;
}

void sub_141569d00(struct class_1463fc300 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v8;
    struct s_1407e7cc0_0 *v3;
    int32_t v4, v9, v10;
    void *v6;
    struct s_141fd4f00_0 *v7;
    uint8_t local_2088[72];
    uint32_t local_2040;
    uint32_t local_203c;
    uint128_t local_2038;
    uint8_t local_2028[16];
    uint8_t local_2018[8192];

    __chkstk();
    if ((a1->f0x59d_8 & 8) != 0) {
        return;
    }
    v1 = a1->f0xb18_32;
    if ((uint8_t)sub_140e5e540(v1) != 0) {
        return;
    }
    if ((uint8_t)sub_140e5e590(v1) != 0) {
        return;
    }
    v2 = sub_140e5e420(((struct s_140088f00_0 *)(a1->f0xb88_64)), a1->f0xb10_32, v1);
    if (__builtin_expect(!!(v1 == 15), 0)) {
        if ((uint32_t)sub_1406d7320(a1->f0xb38_32) > (uint32_t)v2) {
            return;
        }
    }
    local_2038 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_2038, local_2028);
    v3 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_2040 = 18;
    local_203c = 594;
    v4 = (uint32_t)sub_1453e2820(v3, local_2028, 5.0f, ((uint64_t)(local_2018)), 8, ((uint64_t)(&local_203c)), ((uint64_t)(&local_2040)), 0);
    if (__builtin_expect(!!(v4 < 1), 0)) {
        return;
    }
    v5 = 0;
    for (;;) {
        v6 = (void *)(*(uint64_u *)(*(uint64_u *)(local_2088 + ((uint64_t)v5 << 3) + 112) - 32) & 0xfffffffffffffff0);
        if (v6 != NULL) {
            v7 = (struct s_141fd4f00_0 *)a1->f0x10_64;
            if (v7 != v6) {
                v8 = sub_140cb1280(v7, ((struct s_1400016d0_33 *)(v6)), 6, a1);
                v9 = v5 + 1;
                if (((uint8_t)v8 & (v9 < v4)) == 0) break;
                v5 = v9;
                continue;
            }
        }
        v10 = v5 + 1;
        if (v10 >= v4) break;
        v5 = v10;
    }
    return;
}
