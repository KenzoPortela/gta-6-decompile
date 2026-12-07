#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_14043b290.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"
#include "americas/src/sub_story/game/network/network_1408feaf0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/camera/camera_140f0a5e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410323c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1500.h"
#include "americas/src/sub_story/game/peds/peds_1411c4ea0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/peds/peds_141221000.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141345550.h"
#include "americas/src/sub_story/game/audio/audio_1414aa3e0.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/peds/peds_141900350.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/network/network_141b2aba0.h"
#include "americas/src/sub_story/game/network/network_141c02690.h"
#include "americas/src/sub_story/game/task/ai_141d270e0.h"
#include "americas/src/sub_story/game/peds/peds_141fc67d0.h"
#include "americas/src/sub_story/game/peds/peds_142b4da20.h"
#include "americas/src/sub_story/game/peds/peds_142b4da80.h"
#include "americas/src/sub_story/game/renderer/renderer_142b4db30.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/scene/scene_142b65e60.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14526ac10.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/audio/audio_145744390.h"
#include "americas/src/sub_story/game/audio/audio_145744420.h"
#include "americas/src/sub_story/game/audio/audio_145744470.h"
#include "americas/src/sub_story/game/peds/peds_145744570.h"

int32_t class_146330040::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (a2 == 6) {
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_14121f670(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_1412209b0(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            sub_145744390(this);
            return 0;
        }
        if (a2 > 9) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_141220340(this);
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141220570(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_142b50130(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142b500f0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_142b4ff50(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_142b50490(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142b50450(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142b50160(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_142b508c0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142b507c0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_142b504e0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_142b50c40(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142b50b40(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142b50900(this);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_142b50f80(this);
                return 0;
            }
            if (a3 == 1) {
                sub_142b50f50(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_142b50cb0(this);
            return 0;
        case 6: case 7:
            return 1;
        case 8:
            if (a3 == 1) {
                sub_14121f580(this);
                return 0;
            }
            if (a3 == 2) {
                sub_145744420(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145744470(this);
            return 0;
        case 9:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_14121f580(struct class_146330040 *a1)
{
    struct s_14526ac10_0 *v1;
    struct s_1412202a0_0 *v2;
    void *v3;
    struct s_1412202a0_2 *v4;
    uint64_t v5;
    struct class_146330ab0 *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((a1->f0x231_8 & 4) == 0), 0)) {
        v1 = (struct s_14526ac10_0 *)a1->f0x3f8_64;
        if ((uint8_t)sub_144d9db40(v1) != 0) {
            if ((uint8_t)sub_14526ac00(v1) != 0) {
                v2 = ((struct s_1412202a0_0 *)(*(ptr_u *)&g_14ab7f988));
                v3 = ((char *)((void *)a1)) + 576;
                v4 = (struct s_1412202a0_2 *)sub_14121fd70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
                v5 = ((uint64_t)(sub_1412202a0(v2, ((void *)(a1->f0x10_64)), v4)));
                v6 = (struct class_146330ab0 *)sub_14130ca10();
                ((struct class_146330ab0 *)(v6))->ctor(v5);
                sub_140210740(((struct class_146657060 *)(((char *)((void *)v6)) + 608)), ((struct class_146657060 *)(v3)), ((void *)(&g_146330aa0)), ((void *)(&g_146330a9c)));
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x290_64)), 0x7a36b98d, 0.5f);
                sub_1402f0750(((struct class_14633aab0 *)(a1->f0x290_64)), 0x3f63e5e9);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v6)), 0);
                a1->f0x231_8 = a1->f0x231_8 | 4;
            }
        }
    }
    sub_14121f940(a1);
    sub_144ecf9b0(); return;
}

void sub_14121f670(struct class_146330040 *a1)
{
    struct s_14121fac0_0 *v1;
    struct s_140a0ae50_0 *v2;
    bool v3;
    uint64_t v4, v7, v9, v13, v15, v16, v18, v20, v23, v24;
    struct s_14121f670_32 *v5;
    int32_t v6, v8, v14, v17, v19, v22;
    struct s_14121f670_33 *v10;
    uint32_t v11;
    uint8_t v12;
    struct s_14121f670_34 *v21;
    uint8_t local_158[296];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14121fb30(a1);
    v1 = (struct s_14121fac0_0 *)a1->f0x10_64;
    v2 = (struct s_140a0ae50_0 *)sub_1452c9e40(v1);
    v3 = v2 == NULL;
    if (!v3) {
        if ((uint32_t)sub_140a0ade0(v2) == 1) {
            sub_14121fac0(v1);
        }
    }
    v4 = sub_14121f940(a1);
    v5 = (struct s_14121f670_32 *)sub_1408fea70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = a1->f0x68_32;
        if (v6 >= 1) {
            v7 = (int64_t)v6 + 1;
            v8 = 0;
            do {
                v9 = *(uint64_u *)(((char *)((void *)a1)) + (v7 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)v8 << 3) + 32) = v9;
                    v8 = v8 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
            while (v8 != 0) {
                v10 = ((struct class_146330fe0 *)(*(ptr_u *)(local_158 + ((int64_t)v8 << 3) + 24)));
                if ((v10->f0xd0_32 & 0x7ff) == 323) {
                    if (__builtin_expect(!!(!v3 && (uint64_t)v2 != v10->f0x2b0_64), 1)) {
                        a1->f0x231_8 = a1->f0x231_8 | 2;
                        ((void (*)(FD_ANYARGS))sub_14121fb30)(a1, 255);
                        if (a1->f0x2f4_32 == 0) {
                            a1->f0xc4_8 = a1->f0xc4_8 | 1;
                            sub_144ecf9b0(); return;
                        }
                        if ((uint8_t)sub_1412eafc0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 752))) == 0) goto L_b16;
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                        sub_144ecf9b0(); return;
                    }
                    v11 = v5->f0x290_32;
                    v12 = v5->f0x2a8_8;
                    if (sub_1408fe800(v11, v12) == 0) goto L_b16;
                    v13 = v10->f0x280_64;
                    if (v13 == ((uint64_t)(sub_1408fe800(v11, v12)))) goto L_b16;
                    a1->f0x231_8 = a1->f0x231_8 | 2;
                    sub_14121fb30(a1);
                    if (a1->f0x2f4_32 != 0) {
                        if ((uint8_t)sub_1412eafc0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 752))) == 0) goto L_b16;
                    }
                    sub_142b52410(v10, ((struct s_1412200e0_1 *)(v10->f0x280_64)));
                    goto L_b16;
                }
                v14 = v10->f0x68_32;
                v8 = v8 - 1;
                if (v14 < 1) continue;
                v15 = (int64_t)v14 + 1;
                do {
                    v16 = *(uint64_u *)(((char *)((void *)v10)) + (v15 << 3) + 16);
                    if (v16 != 0) {
                        *(uint64_u *)(local_158 + ((int64_t)v8 << 3) + 32) = v16;
                        v8 = v8 + 1;
                    }
                    v15 = v15 - 1;
                } while (v15 > 1);
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_14121fc10(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 0, 0) == 0), 1)) {
            if (a1->f0xd4_f32 > 0.5f) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                sub_144ecf9b0(); return;
            }
        }
    }
L_b16:
    if ((uint8_t)v4 == 0) {
        sub_144ecf9b0(); return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
        sub_144ecf9b0(); return;
    }
    v17 = a1->f0x68_32;
    if (v17 < 1) {
        sub_144ecf9b0(); return;
    }
    v18 = (int64_t)v17 + 1;
    v19 = 0;
    do {
        v20 = *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3) + 16);
        if (v20 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v19 << 3) + 32) = v20;
            v19 = v19 + 1;
        }
        v18 = v18 - 1;
    } while (v18 > 1);
    if (v19 == 0) {
        sub_144ecf9b0(); return;
    }
    for (;;) {
        v21 = ((struct s_14121f670_34 *)(*(ptr_u *)(local_158 + ((int64_t)v19 << 3) + 24)));
        if ((v21->f0xd0_32 & 0x7ff) == 323) break;
        v22 = v21->f0x68_32;
        v19 = v19 - 1;
        if (v22 < 1) goto continue_b32;
        v23 = (int64_t)v22 + 1;
        do {
            v24 = *(uint64_u *)(((char *)((void *)v21)) + (v23 << 3) + 16);
            if (v24 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v19 << 3) + 32) = v24;
                v19 = v19 + 1;
            }
            v23 = v23 - 1;
        } while (v23 > 1);
    continue_b32:
        if (v19 == 0) {
            sub_144ecf9b0(); return;
        }
    }
    a1->f0x590_64 = v21->f0x280_64;
    sub_14546b690(((char *)((void *)a1)) + 1432, ((struct s_1400016d0_33 *)(v21->f0x2b0_64)));
    sub_144ecf9b0(); return;
}

int8_t sub_14121f940(struct class_146330040 *a1)
{
    uint32_t v1, v2;
    uint32_t local_c;

    local_c = 9;
    if (__builtin_expect(!!((uint8_t)sub_14121f9c0(a1, &local_c) == 0), 0)) {
        return 0;
    }
    a1->f0x231_8 = a1->f0x231_8 | 2;
    sub_14121fb30(a1);
    if (a1->f0x2f4_32 != 0) {
        if ((uint8_t)sub_1412eafc0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 752))) == 0) {
            return 0;
        }
    }
    v1 = local_c;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 != v2) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v1);
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return 1;
}

int32_t sub_14121f9c0(struct class_146330040 *a1, void *a2)
{
    uint32_t v1, v2, v4;
    uint8_t v3;
    uint8_t local_21;

    v1 = a1->f0xd0_32;
    if ((uint8_t)sub_14121fa80(a1, a2) == 0) {
        return 0;
    }
    v2 = (int32_t)(v1 << 7) >> 25;
    if (v2 != *(uint32_u *)a2) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_14121fa40(((void *)(a1->f0x5a0_64)), a1->f0x5a8_32, v2, &local_21) != 0) {
        v3 = local_21;
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v3 != (uint8_t)sub_14121fc10(a1, v2, ((uint64_t)v2 & 0xffffffffffffff00) | 1, 1)) {
            return v4;
        }
    }
    return 0;
}

int32_t sub_14121fa40(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_14121fa40_32 *v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = ((struct s_14121fa40_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
        if (v2 == NULL) {
            return 0;
        }
        do {
            if (v2->f0x0_32 == a3) {
                *(uint8_t *)a4 = v2->f0x4_8;
                return 1;
            }
            v2 = (struct s_14121fa40_32 *)v2->f0x8_64;
        } while (v2 != NULL);
        v1 = 0;
    }
    return v1;
}

int32_t sub_14121fa80(struct class_146330040 *a1, void *a2)
{
    struct s_14121fa80_32 *v1;

    v1 = (struct s_14121fa80_32 *)sub_1408fea70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_1408fe8b0(a2, (uint32_t)((int32_t)(v1->f0xd0_32 << 7) >> 25));
}

__regs_t sub_14121fac0(struct s_14121fac0_0 *a1)
{
    uint128_t xmm0;
    void *rax;
    uint8_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 4), 0)) {
        if (v1 == 3) {
            rax = (void *)sub_144da10f0(a1->f0x9c_32);
            if (rax != NULL) {
                return __tailcall(sub_141585d10(rax, 1, 0xffffffff));
            }
        } else {
            rax = (void *)(uint64_t)v1;
        }
    } else {
        rax = (void *)sub_1452feab0(a1->f0x9c_32);
        if (rax != NULL) {
            return __tailcall(sub_14121fb20(rax));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_14121fb20(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 28;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    v2 = ((char *)(a1)) + 34;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    return;
}

void sub_14121fb30(struct class_146330040 *a1)
{
    struct s_14121fb30_32 *v1;
    struct s_1414aa460_1 *v2;
    struct s_141220830_1 *v3;
    struct s_141316ce0_2 *v4;
    int32_t v5;
    uint64_t v6;
    struct s_14121fb30_33 *v7;
    void *v8;
    uint8_t local_148[48];
    uint8_t local_118[264];

    if (__builtin_expect(!!((a1->f0x231_8 & 2) == 0), 1)) {
        return;
    }
    v1 = (struct s_14121fb30_32 *)sub_1408fea70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1414aa460_1 *)sub_1408fe800(v1->f0x290_32, v1->f0x2a8_8);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1412207b0(a1, v2) == 0) {
        return;
    }
    v3 = (struct s_141220830_1 *)sub_14121fd70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
    v4 = (struct s_141316ce0_2 *)sub_141220830(((struct class_1462e6510 *)(a1->f0x10_64)), v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (uint32_t)((struct class_1463c0030 *)(*(uint64_u *)&g_148efed98))->sub_141316ce0(((struct s_1405a6a00_1 *)(local_118)), v4);
    if (v5 < 1) {
        return;
    }
    v6 = 0;
    do {
        v7 = ((struct s_14121fb30_33 *)(*(ptr_u *)(local_148 + (v6 << 3) + 56)));
        if (v7 != NULL && (v7->f0x158_8 & 4) != 0) {
            v8 = ((char *)((void *)a1)) + 1032;
            sub_144d9c190(((struct s_140003c80_0 *)(v8)));
            sub_1402d9100(((struct s_140003c80_0 *)(v8)), v7->f0x64_32, 5, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
            return;
        }
        v6 = v6 + 1;
    } while ((uint32_t)v5 != v6);
    return;
}

int32_t sub_14121fc10(struct class_146330040 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1408fea70_0 *v1;
    struct s_141220200_2 *v2;
    uint64_t v3, v7, v8;
    struct s_14121fc10_32 *v4;
    struct s_1412200e0_1 *v5;
    struct s_141032460_2 *v6;
    uint32_t v9;
    struct s_14121fc10_33 *v10;
    uint8_t local_46;
    uint8_t local_45;
    uint32_t local_44;

    local_44 = a2;
    v1 = (struct s_1408fea70_0 *)a1->f0x238_64;
    v2 = (struct s_141220200_2 *)sub_14121fd70(v1);
    v3 = a1->f0x10_64;
    v4 = (struct s_14121fc10_32 *)sub_1408fea70(v1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
        v6 = NULL;
    } else {
        v6 = (struct s_141032460_2 *)v4->f0x328_64;
        v5 = (struct s_1412200e0_1 *)sub_1408fe800(v4->f0x290_32, v4->f0x2a8_8);
    }
    if (__builtin_expect(!!(a4 == 0 && (uint64_t)v5 == a1->f0x5c0_64 && a1->f0x5b8_64 == (uint64_t)v6), 0)) {
        local_45 = 0;
        if ((uint8_t)sub_14121fa40(((void *)(a1->f0x5a0_64)), a1->f0x5a8_32, a2, &local_45) != 0) {
            v7 = ((uint64_t)a3 & 0xffffffffffffff00) | local_45;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
    }
    v8 = sub_14121fe60(a2, v2, v5, v6, v3, (uint8_t)a3);
    v7 = (uint32_t)v8;
    local_46 = v8;
    a1->f0x5c0_64 = (uint64_t)v5;
    sub_145302dc0(((char *)((void *)a1)) + 1464, v6);
    v9 = a1->f0x5a8_32;
    if (v9 == 0) {
        sub_1408feaf0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1440)), &local_44, &local_46);
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    }
    v10 = ((struct s_14121fc10_33 *)(*(ptr_u *)(a1->f0x5a0_64 + ((uint64_t)(a2 % v9) << 3))));
    for (; v10 != NULL; v10 = ((struct s_14121fc10_33 *)(v10->f0x8_64))) {
        if (v10->f0x0_32 == a2) {
            *(uint8_t *)sub_14121fd90(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1440)), &local_44) = v8;
            return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
        }
    }
    sub_1408feaf0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1440)), &local_44, &local_46);
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

void *sub_14121fd70(struct s_1408fea70_0 *a1)
{
    struct s_14121fd70_32 *v1;
    void *v2;

    v1 = (struct s_14121fd70_32 *)sub_1408fea70(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x150_64;
    }
    return v2;
}

void *sub_14121fd90(struct s_14121fd90_0 *a1, void *a2)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4, v9, v11;
    void *v5;
    struct s_14121fd90_32 *v6, *v7;
    struct s_14121fd90_33 *v10;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_141d270e0(a1, 10);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a2;
    v4 = v3 % (uint32_t)v2;
    v5 = (void *)a1->f0x0_64;
    v6 = ((struct s_14121fd90_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_32) {
            return ((char *)((void *)v7)) + 4;
        }
        v7 = (struct s_14121fd90_32 *)v7->f0x8_64;
    }
    v8 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v8;
    if (v8 == (uint32_t)v2) {
        if (a1->f0x17_8 != 0) {
            v9 = sub_1400f6200(v2);
            sub_14043b290(a1, (uint32_t)v9);
            v2 = a1->f0x8_32;
            v5 = (void *)a1->f0x0_64;
        }
        v4 = *(uint32_u *)a2 % (uint32_t)v2;
        v6 = ((struct s_14121fd90_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    }
    v10 = (struct s_14121fd90_33 *)sub_144f97130(16);
    if (v10 != NULL) {
        v10->f0x0_32 = *(uint32_u *)a2;
        v10->f0x4_8 = 0;
        v10->f0x8_64 = (uint64_t)v6;
    }
    v11 = v4 << 3;
    *(ptr_u *)(((char *)(v5)) + v11) = v10;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v11) + 4);
}

uint64_t sub_14121fe60(uint32_t a1, struct s_141220200_2 *a2, struct s_1412200e0_1 *a3, struct s_141032460_2 *a4, uint64_t a5, uint8_t a6)
{
    struct s_141316fe0_1 *v1;
    int32_t v2;
    uint64_t v3, v7, v11, v14, v18;
    uint8_t v4, v13, v17, v20;
    struct s_14121fe60_32 *v5;
    bool v6, v12, v15, v19;
    struct s_14121fe60_33 *v8;
    struct s_14121fe60_34 *v9;
    void *v10;
    struct s_140a0ae50_0 *v16;
    uint8_t local_39;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_141316fe0_1 *)a5;
    if (a1 != 6) {
        v2 = a1 - 1;
        if (v2 > 7) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
        v4 = a6;
        switch ((uint64_t)v2) {
        case 0:
            if (__builtin_expect(!!(v1 == NULL), 1)) {
                v3 = 0;
            } else {
                local_30 = 0;
                local_38 = 0;
                if ((uint8_t)sub_141032460(&local_30, &local_38, a4, v1) == 0) {
                    if (v4 != 0) {
                        return 0;
                    }
                    v3 = 0;
                } else {
                    if (local_30 == 0) {
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
                    }
                    v5 = (struct s_14121fe60_32 *)local_38;
                    if (v5 == NULL) {
                        v3 = 0;
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
                    }
                    if (v5->f0x64_32 != 0) {
                        v6 = v5->f0x68_32 == 0;
                        v7 = 0;
                        v3 = (v7 & 0xffffffffffffff00) | (uint8_t)!v6;
                    } else {
                        v3 = 0;
                    }
                }
            }
            break;
        case 1: case 5: case 6:
            v3 = 0;
            break;
        case 2:
            local_30 = 0;
            local_38 = 0;
            local_39 = 255;
            if ((uint8_t)sub_141032530(&local_30, &local_38, &local_39, a4, ((uint64_t)(v1)), 0) == 0) {
                if (v4 != 0) {
                    return 0;
                }
                v3 = 0;
            } else {
                v8 = (struct s_14121fe60_33 *)local_38;
                if (((v8 != NULL) & (local_30 != 0)) != 1) {
                    v3 = 0;
                } else {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 5))(v8)   == 3) goto L_b17;
                    v3 = 0;
                }
            }
            break;
        case 3:
            local_30 = 0;
            local_38 = 0;
            local_39 = 255;
            if ((uint8_t)sub_143044c90(&local_30, &local_38, &local_39, a4, ((uint64_t)(v1))) == 0) {
                if (v4 != 0) {
                    return 0;
                }
                v3 = 0;
            } else {
                v8 = (struct s_14121fe60_33 *)local_38;
                if (((v8 != NULL) & (local_30 != 0)) == 1) goto L_b17;
                v3 = 0;
            }
            break;
        case 4:
            local_30 = 0;
            local_38 = 0;
            local_39 = 255;
            if ((uint8_t)sub_143044ba0(&local_30, &local_38, &local_39, a4, ((uint64_t)(v1))) == 0) {
                if (v4 != 0) {
                    return 0;
                }
                v3 = 0;
            } else {
                v9 = (struct s_14121fe60_34 *)local_38;
                if (((v9 != NULL) & (local_30 != 0)) != 1) {
                    v3 = 0;
                } else {
                    sub_142b4da20(&local_24, v9, local_39);
                    v10 = (void *)v9->f0x2f8_64;
                    v11 = VCALL(v10, 9)(v10, &local_28);
                    v12 = local_28 == 0;
                    v13 = local_24 != 0;
                    v3 = (v11 & 0xffffffffffffff00) | (!v12 & v13);
                }
            }
            break;
        case 7:
            v14 = ((uint64_t)(sub_1412202a0(((struct s_1412202a0_0 *)(*(uint64_u *)&g_14ab7f988)), v1, a2)));
            v15 = v14 == 0;
            v3 = (v14 & 0xffffffffffffff00) | (uint8_t)!v15;
            break;
        default:
            __unreachable();
        }
    } else if (v1 == NULL) {
        v3 = 0;
    } else {
        v16 = (struct s_140a0ae50_0 *)sub_1452c9e40(v1);
        v3 = sub_1412200c0(v1, a3, a2, v16);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
L_b17:
    v17 = local_39;
    sub_142b4da20(&local_24, ((struct s_14121fe60_34 *)(v8)), v17);
    v18 = sub_142b4da80(&local_28, ((struct s_142b4da80_1 *)(v8)), v17);
    v19 = local_28 == 0;
    v20 = local_24 != 0;
    v3 = (v18 & 0xffffffffffffff00) | (!v19 & v20);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
}

int8_t sub_1412200c0(struct s_141316fe0_1 *a1, struct s_1412200e0_1 *a2, struct s_141220200_2 *a3, struct s_140a0ae50_0 *a4)
{
    bool v1;

    v1 = (uint32_t)sub_1412200e0(a1, a2, a3, a4, 0) != 8;
    return v1;
}

int32_t sub_1412200e0(struct s_141316fe0_1 *a1, struct s_1412200e0_1 *a2, struct s_141220200_2 *a3, struct s_140a0ae50_0 *a4, uint64_t a5)
{
    struct s_1412200e0_32 *v1, *v3;
    uint64_t v2;
    uint32_t v4;

    v1 = (struct s_1412200e0_32 *)a5;
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL || a4 == NULL), 0)) {
        return 8;
    }
    v2 = sub_140a0ade0(a4);
    if (__builtin_expect(!!((uint32_t)v2 == 0), 1)) {
        return 8;
    }
    v3 = (struct s_1412200e0_32 *)sub_1412201c0(a2, a3, a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (v3 == NULL) {
            return 8;
        }
        if ((v3->f0xc0_8 & 8) != 0) {
            v1 = (struct s_1412200e0_32 *)sub_141317b30(a1, a2->f0x0_32);
            if (v1 == NULL || (v1->f0xc0_8 & 0x10) != 0) {
                v1 = v3;
            }
        } else {
            v1 = v3;
        }
    }
    if (v1->f0x84_32 == 0) {
        if ((uint8_t)sub_1412203e0(a2, (uint32_t)v2, ((struct s_1412203e0_2 *)(v1))) != 0) {
            v4 = 1;
        } else {
            v4 = (uint8_t)sub_1412204b0(((struct s_140096f50_193 *)(v3)), (uint32_t)v2) != 0 ? (uint32_t)2 : 8;
        }
    } else {
        v4 = 1;
    }
    return v4;
}

uint64_t sub_1412201c0(struct s_141220200_1 *a1, struct s_141220200_2 *a2, struct s_141316fe0_1 *a3)
{
    struct s_1412201c0_32 *v1;
    uint32_t local_14;

    v1 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
    sub_141220200(&local_14, a1, a2, a3);
    return ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x160_64)), v1->f0x168_16, local_14)));
}

void sub_141220200(void *a1, struct s_141220200_1 *a2, struct s_141220200_2 *a3, struct s_141316fe0_1 *a4)
{
    uint32_t v1;
    struct s_141220200_32 *v2;
    struct s_141b2aba0_0 *v3;
    struct s_14120a580_1 *v4;

    if (a2 == NULL) {
        *(uint32_u *)a1 = 0;
    } else {
        if ((a2->f0xb7_8 & 2) == 0) {
            *(uint32_u *)a1 = a2->f0x70_32;
            return;
        }
        if (a3 != NULL) {
            v1 = a3->f0x54_32;
            if (v1 != 0) {
                v2 = ((struct s_141220200_32 *)(*(ptr_u *)&g_14ab7f650));
                v3 = (struct s_141b2aba0_0 *)sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x148_64)), v2->f0x150_16, v1);
                if (v3 != NULL) {
                    v4 = (struct s_14120a580_1 *)sub_142fef4d0(v3, a2->f0x0_32);
                    if (v4 != NULL) {
                        sub_14120a580(a1, v4); return;
                    }
                }
            }
        }
        v4 = (struct s_14120a580_1 *)sub_141317b30(a4, a2->f0x0_32);
        if (v4 != NULL) {
            sub_14120a580(a1, v4); return;
        }
        *(uint32_u *)a1 = a2->f0x70_32;
    }
    return;
}

void *sub_1412202a0(struct s_1412202a0_0 *a1, void *a2, struct s_1412202a0_2 *a3)
{
    uint32_t v1;
    void *v2;
    struct s_140a35080_2 *v3;
    uint32_t local_1c;

    if (a3 == NULL) {
        return NULL;
    }
    v1 = a3->f0x2c_32;
    v2 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x38_64)), a1->f0x40_16, v1);
    if (v2 != NULL) {
        return v2;
    }
    v3 = (struct s_140a35080_2 *)sub_141220320(((void *)(a1->f0x80_64)), a1->f0x88_16, v1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_141317630(&local_1c, v3, a2, 0);
        v2 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(a1->f0x38_64)), a1->f0x40_16, local_1c);
        if (v2 != NULL) {
            return v2;
        }
    }
    return NULL;
}

void *sub_141220320(void *a1, uint16_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 > a3), 0)) {
        return *(ptr_u *)(((char *)(a1)) + ((uint64_t)a3 << 4) + 8);
    }
    return NULL;
}

int32_t sub_141220340(struct class_146330040 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_14;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_14121fb30(a1);
    if (a1->f0x2f4_32 != 0) {
        if ((uint8_t)sub_1412eafc0(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 752))) == 0) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
    }
    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        v1 = 2;
        sub_144ecf9b0();
        return v1;
    }
    if ((uint8_t)sub_141c02690(a1) == 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    local_14 = 0xffffffff;
    if ((uint8_t)sub_14121fa80(a1, &local_14) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_142b65e60(((struct s_1408fea70_0 *)(a1->f0x238_64))) != 0), 0)) {
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        v2 = 8;
    } else {
        v2 = local_14;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

int8_t sub_1412203e0(struct s_141220470_1 *a1, uint32_t a2, struct s_1412203e0_2 *a3)
{
    uint32_t v1, v4;
    struct s_1412203e0_32 *v2;
    void *v3;
    uint64_t v5;
    uint32_t local_c;

    if (a3 == NULL) {
        return 0;
    }
    local_c = 0;
    if (__builtin_expect(!!((uint8_t)sub_141220470(&local_c, a1, a2, a3) != 0), 0)) {
        v1 = a3->f0x80_32;
        if (v1 != 0) {
            v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v3 = (void *)v2->f0x28_64;
            v4 = (uint32_t)sub_141abd610(v2->f0x20_32, v3, v1);
            if (v4 != -1) {
                v5 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 272 + ((v4 & 0xf) << 4) + 20)), &local_c)));
                return v5 != 0;
            }
        }
    }
    return 0;
}

int8_t sub_141220470(void *a1, struct s_141220470_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1;

    *(uint32_u *)a1 = 0;
    if (a3 != 2) {
        if (a3 != 1) {
            return 0;
        }
        *(uint32_u *)a1 = 0xb2495902;
        if (a4 == NULL) {
            if (a2->f0x54_32 == 1) {
                v1 = 0x4ecd943c;
                *(uint32_u *)a1 = v1;
                return 1;
            }
        }
        return 1;
    }
    v1 = 0xa6b2547b;
    *(uint32_u *)a1 = v1;
    return 1;
}

int8_t sub_1412204b0(struct s_1412204b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint8_t local_58[20];
    uint8_t local_38[40];

    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 1), 0)) {
        if (a2 == 2) {
            *(uint128_t *)local_58 = 0;
            *(uint32_u *)&local_58[16] = 0;
            sub_142b50ff0(((struct s_140003340_34 *)(local_58)));
            v1 = sub_1412205c0(((uint64_t)(local_38)), 5, a1->f0x80_32, local_58, 5);
            v2 = 1;
            if ((uint8_t)v1 != 0) {
                return v2;
            }
        }
    } else {
        *(uint128_t *)local_58 = 0;
        sub_141220560(local_58);
        v3 = sub_1412205c0(((uint64_t)(local_38)), 4, a1->f0x80_32, local_58, 4);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_141220560(void *a1)
{
    *(uint64_u *)a1 = 0x2d689fd2101fd888;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x1c4180f1d38e83;
    return;
}

void sub_141220570(struct class_146330040 *a1)
{
    void *v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x231_8 = a1->f0x231_8 | 2;
    v1 = ((char *)((void *)a1)) + 672;
    sub_140993770(((struct class_1463b6720 *)(v1)));
    sub_140993800(v1);
    sub_1408e2260(((char *)((void *)a1)) + 576, ((void *)(&g_146330a98)));
    sub_144ecf9b0(); return;
}

int8_t sub_1412205c0(uint64_t a1, int32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint8_t v1;
    struct s_1412205c0_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v10, v13, v15, v16, v17;
    void *v6, *v11, *v14, *v19;
    uint128_t v8, v12;
    bool v18;
    uint64_t v20, v21, v23, v26, v27, v28, v30, v33;
    int32_t v22;
    v256_t v24, v25, v29, v31, v32, v34;
    uint8_t local_6c[36];

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v3 = a5;
        v4 = v2->f0x20_32;
        if (v4 == 0) {
            v5 = 0xffffffff;
            v6 = (void *)v2->f0x28_64;
        } else {
            v6 = (void *)v2->f0x28_64;
            v7 = v4 - 1;
            v8 = (uint8_t)a3 & 0x7f;
            v9 = a3 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) == a3) {
                            v5 = v16 | (v10 << 4);
                            goto break_b12;
                        }
                        v17 = (v15 - 1) & v15;
                        v15 = v17;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v5 = 0xffffffff;
                    break;
                }
                v9 = v10 + 1;
            }
        }
    break_b12:
        v18 = v5 == -1;
        v19 = (void *)(v18 ? 0 : (v18 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v6) + 16) + 4);
        if (__builtin_expect(!!((uint32_t)a2 != v3 || v18), 1)) {
            return 0;
        }
        v20 = (uint32_t)a2;
        *(v256_u *)&local_6c[4] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v21 = 0;
        v22 = 0;
        do {
            *(uint32_u *)local_6c = *(uint32_u *)(((char *)(a4)) + (v21 << 2));
            v23 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v19)), local_6c)));
            if (v23 == 0) goto continue_b20;
            v24 = *(v256_u *)&local_6c[4];
            v25 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            if (__builtin_expect(!!(v22 < a2), 0)) {
                v26 = v22;
                v27 = v20 - v26;
                v28 = (v27 + 3) & 0xfffffffffffffffc;
                v29 = zext256_64(v27 - 1);
                v30 = a1 + (v26 << 3);
                v31 = xor256(v_shuffle64x4(v29, v29, 0, 0, 0, 0), v24);
                v32 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
                v33 = 0;
                do {
                    v34 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v33), zext256_64(v33), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v24), v31), v_eq32x8(v25, v25));
                    __unknown("unlifted vpmaskmovq mem=rw",   v30,   v33,   trunc128_256(v32),   trunc128_256(v34),   extract128_256(v32, 128),   extract128_256(v34, 128));
                    v33 = v33 + 4;
                } while (v28 != v33);
                v23 = v30;
            }
            v22 = v22 + 1;
        continue_b20:
            v21 = v21 + 1;
        } while (v21 != v20);
        v1 = v22 > 1;
    }
    return v1;
}

int8_t sub_1412207b0(struct class_146330040 *a1, struct s_1414aa460_1 *a2)
{
    struct s_1414aa460_1 *v1;
    void *v2;

    v1 = (struct s_1414aa460_1 *)a1->f0x2e8_64;
    if (v1 != a2) {
        v2 = ((char *)((void *)a1)) + 752;
        a1->f0x2e8_64 = (uint64_t)a2;
        sub_141345550(((struct s_140066dc0_0 *)(v2)));
        sub_141315400(((struct s_140066dc0_0 *)(v2)), a2, ((struct s_140754e20_0 *)(sub_14121fd70(((struct s_1408fea70_0 *)(a1->f0x238_64))))), 7, 0);
    }
    a1->f0x231_8 = a1->f0x231_8 & 0xfd;
    return v1 != a2;
}

void *sub_141220830(struct s_141220830_0 *a1, struct s_141220830_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_141220830_32 *v3;
    uint64_t v4;
    struct s_141220830_33 *v5;
    void *v6;
    struct s_141220830_34 *v7;
    uint32_t local_2c;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return NULL;
    }
    v1 = a2->f0x40_32;
    if (a1 == NULL) {
        v2 = 0;
        v3 = NULL;
    } else {
        v3 = (struct s_141220830_32 *)sub_144de6230(a1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
            v3 = NULL;
        } else {
            v4 = sub_144e72540(v3->f0x9c_32);
            v2 = 1;
            if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
                v1 = a2->f0x44_32;
            }
        }
    }
    v5 = ((struct s_141220830_33 *)(*(ptr_u *)&g_148efed98));
    v6 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x10_64)), v5->f0x18_16, v1);
    if (__builtin_expect(!!(v2 == 0 || v6 != NULL), 1)) {
        return v6;
    }
    if (__builtin_expect(!!(((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1), 1)) {
        sub_141317630(&local_2c, ((struct s_140609a20_1 *)(sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x88_64)), v5->f0x90_16, v1))), v3, a1);
        v7 = ((struct s_140ec14f0_35 *)(*(ptr_u *)&g_148efed98));
        return sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0x10_64)), v7->f0x18_16, local_2c);
    }
    return NULL;
}

void sub_141220930(struct s_141220930_0 *a1)
{
    struct s_141220930_32 *v1;
    uint64_t local_30;
    uint8_t local_28[32];

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = (struct s_141220930_32 *)sub_1450f21c0(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_144ead4e0(v1->f0x8_64, ((void *)(v1->f0x28_64))) != 0) {
                return;
            }
        }
        *(ptr_u *)local_28 = &local_30;
        local_30 = (uint64_t)a1;
        *(ptr_u *)&local_28[8] = (void *)sub_142b4db30;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    return;
}

void sub_1412209b0(struct class_146330040 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1412209b0_32 *v2;
    struct s_140a0ae50_0 *v3, *v4;
    uint32_t v5, v8, v12, v20;
    uint8_t v6, v7;
    int32_t v9;
    struct s_1412209b0_33 *v10;
    bool v11, v19;
    void *v13, *v22, *v23;
    struct s_1412209b0_34 *v14;
    uint64_t v15, v16, v17, v18, v21, v24, v25;
    uint128_t v26;
    uint8_t local_ac[4];
    uint32_t local_a8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_141220d60(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    sub_14121fb30(a1);
    if (__builtin_expect(!!(a1->f0x598_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x598_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 1432);
        }
        a1->f0x598_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x590_64 = 0;
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 1048)));
    if ((uint8_t)sub_14121fc10(a1, (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 0, 1) == 0) {
        v2 = (struct s_1412209b0_32 *)a1->f0x10_64;
        v3 = (struct s_140a0ae50_0 *)sub_1452c9e40(v2);
        if (v3 == NULL) {
            v4 = v3;
            v5 = 0;
        } else {
            v4 = (struct s_140a0ae50_0 *)sub_140a0ade0(v3);
            v5 = (uint32_t)(uint64_t)v4;
        }
        v6 = a1->f0xc4_8;
        v7 = ~v6 & 1;
        if ((v6 & 1) != 0) {
            v8 = ((uint64_t)(uint32_t)(((uint64_t)v4 & 0xffffffffffffff00) | v6) & 0xffffffffffffff00) | v7;
        } else {
            v9 = a1->f0xd0_32;
            if (v5 != 1) {
                v8 = ((((uint32_t)v9 & 0xfc000000) ^ 0x8000000) | ((v5 & 0xfffffffe) ^ 2)) == 0 ? 0 : (uint32_t)v7;
            } else if ((uint32_t)((v9 >> 25) - 3) < 2) {
                v8 = 0;
            } else {
                v8 = ((((uint32_t)v9 & 0xfc000000) ^ 0x8000000) | ((v5 & 0xfffffffe) ^ 2)) == 0 ? 0 : (uint32_t)v7;
            }
        }
        v10 = (struct s_1412209b0_33 *)sub_1408fea70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
        v11 = v10 == NULL;
        if (__builtin_expect(!!(!v11), 0)) {
            if (__builtin_expect(!!((uint8_t)v8 == 0), 0)) {
                v12 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
                if ((int8_t)v10->f0x9ab_8 >= 0 && (v2->f0x34_8 & 1) != 0) {
                    if ((a1->f0x231_8 & 8) != 0) {
                        v12 = (uint8_t)sub_143045fb0(((struct s_143045fb0_0 *)(v10)), local_ac, &local_a8) == 0 ? (uint32_t)(uint8_t)v8 : 1;
                    } else {
                        v12 = v8;
                    }
                }
                v8 = v12;
                v13 = (void *)sub_1408fe800(v10->f0x290_32, v10->f0x2a8_8);
                goto L_b12;
            }
        }
        if (v11) {
            v13 = NULL;
        } else {
            v13 = (void *)sub_1408fe800(v10->f0x290_32, v10->f0x2a8_8);
        }
    L_b12:
        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v15 = v14->f0x20_64;
        for (;;) {
            if ((uint32_t)v15 == 0x1fffe) break;
            v16 = (uint64_t)(uint32_t)v15 << 2;
            v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
            v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
            v19 = v15 == v18;
            if (v15 == v18) {
                v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                v21 = v14->f0x28_64 + v16;
                *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
                v22 = (void *)v14->f0x0_64;
                if (v22 == NULL) break;
                v23 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
                if (v14->f0x18_64 != 0) {
                    sub_14004c030(v14, v23);
                }
                if (__builtin_expect(!!(v11), 0)) {
                    v24 = 0;
                    v25 = 0;
                } else {
                    v24 = v10->f0x518_64;
                    v25 = v10->f0x520_64;
                }
                ((struct class_146330fe0 *)((struct class_146330fe0 *)v23))->ctor(v13, v3, (uint8_t)v8, v24, v25);
                sub_141220d30(v10, 0, 0);
                if ((uint8_t)v8 == 0) {
                    *(uint32_u *)(((char *)(v23)) + 848) = a1->f0x530_32;
                }
                sub_140210740(((struct class_146657060 *)(((char *)(v23)) + 704)), ((struct class_146657060 *)(((char *)((void *)a1)) + 576)), ((void *)(&g_146330aa0)), ((void *)(&g_146330a9c)));
                if ((uint8_t)v8 != 0) {
                    v26 = 0;
                } else {
                    v26 = a1->f0x534_32;
                }
                if ((uint8_t)sub_1413139f0(v2, &local_a8, 1) != 0) {
                    v26 = local_a8;
                }
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x290_64)), 0x7a36b98d, v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), v26));
                sub_1402f0750(((struct class_14633aab0 *)(a1->f0x290_64)), 0x3f63e5e9);
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v23)), 0);
                sub_141220dc0(a1, v13);
                goto L_141220c3f;
            }
            v15 = v19 ? v15 : v18;
        }
        __trap("bp");
    }
L_141220c3f:
    sub_141220d40(a1);
    a1->f0x231_8 = a1->f0x231_8 & 0xb7;
    sub_144ecf9b0(); return;
}

void sub_141220d30(struct s_141220d30_0 *a1, void *a2, uint64_t a3)
{
    a1->f0x518_64 = (uint64_t)a2;
    a1->f0x520_64 = a3;
    return;
}

void sub_141220d40(struct class_146330040 *a1)
{
    a1->f0x530_64 = 0xbf800000bf800000;
    return;
}

void sub_141220d60(struct s_141220d60_0 *a1, uint8_t a2)
{
    uint8_t local_30[9];
    uint8_t local_20[32];

    if (a1 != NULL && a1->f0x30_8 == 3) {
        *(ptr_u *)local_30 = a1;
        *(uint8_t *)&local_30[8] = a2;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_142b4ff00;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void sub_141220dc0(struct class_146330040 *a1, void *a2)
{
    struct s_144fe47a0_0 *v1, *v3;
    struct s_1408fea70_0 *v2;
    struct s_140a0ae50_0 *v4;
    struct s_1414aa460_1 *v5;

    if ((a1->f0x230_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_144fe47a0_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = (struct s_1408fea70_0 *)a1->f0x238_64;
        v3 = NULL;
        v4 = NULL;
    } else {
        v4 = (struct s_140a0ae50_0 *)sub_1411c4f30(v1);
        v2 = (struct s_1408fea70_0 *)a1->f0x238_64;
        v3 = v1;
    }
    v5 = (struct s_1414aa460_1 *)sub_141fc67d0(v2, v3, v4, a2);
    if (v5 == NULL) {
        sub_141345550(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1064))); return;
    }
    sub_141315400(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 1064)), v5, ((struct s_140754e20_0 *)(sub_14121fd70(((struct s_1408fea70_0 *)(a1->f0x238_64))))), 5, ((uint64_t)(v1)));
    return;
}

struct class_146330fe0 *class_146330fe0::ctor(void *a2, struct s_1400016d0_33 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    uint64_t v2, v3;

    v1 = ((uint128_t)a6 << 64) | a5;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_146330fe0_vtbl *)((void *)&g_146330fe0));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 560)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 584)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 608)));
    this->f0x278_8 = a4;
    this->f0x27a_16 = 0;
    this->f0x280_64 = (uint64_t)a2;
    this->f0x288_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 656) = v1;
    this->f0x2a0_8 = 255;
    this->f0x2a4_64 = 0;
    this->f0x2b0_64 = (uint64_t)a3;
    if (a3 != NULL) {
        sub_1450caf90(a3, ((char *)((void *)this)) + 688);
    }
    this->f0x2b8_32 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 704)))->ctor();
    sub_141317f00(((char *)((void *)this)) + 800);
    *(uint128_t *)(((char *)((void *)this)) + 816) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 832) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 840) = 0x3f80000000000000;
    this->f0x350_32 = 0xbf800000;
    this->f0x360_8 = 0;
    this->f0x362_16 = 0;
    sub_141221000(((struct class_1463708a0 *)(((char *)((void *)this)) + 888)));
    *(v256_u *)(((char *)((void *)this)) + 1280) = v256(0, 0, 0, 0);
    sub_141900350(((struct s_141900350_0 *)(((char *)((void *)this)) + 864)));
    *(uint128_t *)(((char *)((void *)this)) + 1408) = 0;
    this->f0x590_64 = 0xffffffff;
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 1432)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x143;
    if ((*(uint8_t *)&g_14a955038 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955038, 8);
    }
    if ((*(uint8_t *)&g_14a9550b8 & 8) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550b8, 8);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
