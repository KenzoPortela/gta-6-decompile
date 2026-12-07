#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446e7d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/system/system_14146f0e0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/system/system_143732980.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_143c8d900.h"
#include "americas/src/sub_story/game/scene/scene_143ceddb0.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/camera/camera_1457617d0.h"

int32_t class_1466641f0::vf27(uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    if ((int32_t)a2 >= 0) {
        if (a2 > 8) {
            return 1;
        }
        v1 = a2;
        v2 = *(int32_u *)(g_14676c0a4 + (v1 << 2)) + (uint64_t)g_14676c0a4;
        switch (v1) {
        case 0:
            if ((uint32_t)a3 == 1) {
                sub_1446e8080(this, v2, a3, 0x4676c0a4);
                return 0;
            }
            break;
        case 1:
            if ((uint32_t)a3 == 1) {
                sub_1446e85c0(this);
                return 0;
            }
            break;
        case 2:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 == 1) {
                sub_1446e86d0(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 1)) {
                return 0;
            }
            sub_1446e8620(this->f0x10_64, this->f0x128_32);
            return 0;
        case 3:
            if ((uint32_t)a3 == 1) {
                sub_1446e8b80(this);
                return 0;
            }
            break;
        case 4:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 == 1) {
                sub_1446e8c40(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1446e8bd0(this);
            return 0;
        case 5:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if (__builtin_expect(!!((uint32_t)a3 == 1), 1)) {
                sub_1446e8c40(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1446e8c80(this);
            return 0;
        case 6:
            if ((uint32_t)a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 == 1) {
                sub_1446e8c40(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_1446e8cf0(this);
            return 0;
        case 7:
            if (__builtin_expect(!!((uint32_t)a3 == 2), 0)) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            if ((uint32_t)a3 == 1) {
                sub_1446e9020(this);
                return 0;
            }
            if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
                return 0;
            }
            sub_1446e8d60(this);
            return 0;
        case 8:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v3 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v3;
}

int32_t class_1466641f0::vf28()
{
    uint32_t v1, v3, v4, v5, v6, v8;
    struct s_1446e7ee0_32 *v2;
    struct s_1446e7ee0_33 *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x128_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) goto L_b6;
        }
    }
    v4 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v4 != 7) {
        if (v4 != 1) {
            v5 = 1;
            sub_144ecf9b0();
            return v5;
        }
    }
L_b6:
    v6 = this->f0x158_32;
    if (v6 == 0x1ffff) {
        v5 = 1;
        sub_144ecf9b0();
        return v5;
    }
    v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
    if ((~v8 & v7->f0x30_32) != 0) {
        v5 = 1;
        sub_144ecf9b0();
        return v5;
    }
    if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        v5 = 1;
        sub_144ecf9b0();
        return v5;
    }
    if (v7->f0x0_64 == 0) {
        v5 = 1;
        sub_144ecf9b0();
        return v5;
    }
    sub_1446e7fc0(((struct s_1400016d0_33 *)(this->f0x10_64)), v6);
    v5 = 0;
    sub_144ecf9b0();
    return v5;
}

void sub_1446e7fc0(struct s_1446e7fc0_0 *a1, uint32_t a2)
{
    struct s_1446e7fc0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_140315fb0_0 *v6;
    uint128_t local_98;
    uint8_t local_88[112];

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = v2 * v1->f0x8_32;
            v6 = (struct s_140315fb0_0 *)sub_14531ddb0(a1->f0x9c_32);
            if (v6 != NULL) {
                local_98 = 0;
                sub_140316b40(((struct s_140316b40_0 *)(local_88)), ((struct s_1400016d0_33 *)(((char *)(v4)) + v5)), 0x34c53e77, &local_98, 0, 3, 1000, 0);
                ((uint64_t (*)(FD_ANYARGS))sub_1451d3090)(v6, local_88, 0x34c53e77);
            }
        }
    }
    return;
}

void sub_1446e8080(struct class_1466641f0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1446e8080_32 *v1;
    struct s_1446e8080_33 *v2;
    struct s_140d152e0_0 *v3;
    uint32_t v4, v7, v8, v15, v17, v19, v22, v25, v28, v29, v30, v32, v33, v36, v38;
    struct s_140d152e0_1 *v5, *v9, *v10, *v11;
    struct s_1446e8080_34 *v6;
    struct s_143c8d920_0 *v12;
    struct s_1446e8080_35 *v13;
    struct s_1446e8080_36 *v14;
    struct s_1446e8080_37 *v16;
    struct s_144ef62d0_0 *v18;
    uint64_t v20, v21, v26, v39, v41, v45, v47;
    struct s_1446e8080_38 *v23;
    struct s_1446e8080_39 *v24;
    struct s_1446e8080_40 *v27;
    struct s_1446e8080_41 *v31;
    void *v34, *v40;
    struct s_1446e8080_43 *v35;
    struct s_1446e8080_44 *v37;
    struct s_1446e8080_45 *v42;
    uint8_t v43, v44, v46;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_1446e8080_32 *)a1->f0x10_64;
    if (((v1->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if ((uint8_t)sub_144fe0120(v1, ((struct s_1400016d0_33 *)((a1->f0x158_32 & 0x1ffff) * v2->f0x8_32 + v2->f0x0_64)), 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            v3 = (struct s_140d152e0_0 *)sub_140c7ff90(v1->f0x9c_32);
            if (v3 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 53, 1, 1, 1, 1, 5);
                v3 = (struct s_140d152e0_0 *)sub_140c7ff90(v1->f0x9c_32);
                if (v3 == NULL) goto L_b8;
            }
            v4 = a1->f0x158_32;
            if (v4 == 0x1ffff) {
                v5 = NULL;
                sub_140d152e0(v3, v5);
            } else {
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v7 = v4 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) {
                    v9 = NULL;
                    sub_140d152e0(v3, v9);
                } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                    v10 = NULL;
                    sub_140d152e0(v3, v10);
                } else {
                    v11 = (struct s_140d152e0_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
                    sub_140d152e0(v3, v11);
                }
            }
        }
    }
L_b8:
    v12 = (struct s_143c8d920_0 *)sub_144f3aef0(v1->f0x9c_32);
    if (v12 != NULL) {
        v13 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        sub_143c8d920(v12, ((struct s_1400016d0_33 *)((a1->f0x158_32 & 0x1ffff) * v13->f0x8_32 + v13->f0x0_64)));
    }
    v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    a1->f0x1a8_32 = (uint32_t)sub_1411f9eb0(((struct s_1404e0980_0 *)(sub_144eb3780(*(uint32_u *)(v14->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v14->f0x8_32 + 156)) + 64)), 1, 1, 0, 0);
    v15 = a1->f0x158_32;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
        if ((~v17 & v16->f0x30_32) == 0) {
            if ((v17 & 0x7fe0000) == (v15 & 0xfffe0000) && v16->f0x0_64 != 0) {
                v18 = (struct s_144ef62d0_0 *)sub_144e59150(v1->f0x9c_32);
                if ((uint8_t)sub_144ef62d0(v18, 0) != 0) {
                    v19 = v1->f0x9c_32;
                    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v19) == 0), 1)) {
                        v20 = sub_144ef6280(v19);
                        if (*(int8_t *)(v20 + 16) >= 0) {
                            if (*(int8_t *)(v20 + 156) > -1) {
                                v21 = 7;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
                            }
                        }
                    }
                }
            }
        }
    }
    v22 = v1->f0x9c_32;
    v23 = (struct s_1446e8080_38 *)sub_144dd7540(v22);
    if (v23 == NULL) {
        v24 = NULL;
    } else {
        v24 = (struct s_1446e8080_39 *)v23->f0x898_64;
    }
    v25 = a1->f0x128_32;
    if (v25 == 0x1ffff) {
        v26 = 0;
    } else {
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v28 = v25 & 0x1ffff;
        v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
        if ((~v29 & v27->f0x30_32) != 0) {
            v26 = 0;
        } else if ((v29 & 0x7fe0000) != (v25 & 0xfffe0000)) {
            v26 = 0;
        } else {
            v26 = v28 * v27->f0x8_32 + v27->f0x0_64;
        }
    }
    if (v26 != (uint64_t)v24) {
        v21 = 8;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
    }
    v30 = a1->f0x158_32;
    if (v30 == 0x1ffff) {
        v21 = (uint8_t)sub_144e238f0(v1->f0x9c_32) != 0 ? (uint32_t)8 : 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
    }
    v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v32 = v30 & 0x1ffff;
    v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
    if (__builtin_expect(!!((~v33 & v31->f0x30_32) != 0), 0)) {
        v21 = (uint8_t)sub_144e238f0(v1->f0x9c_32) != 0 ? (uint32_t)8 : 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
    }
    if ((v33 & 0x7fe0000) != (v30 & 0xfffe0000)) {
        v21 = (uint8_t)sub_144e238f0(v1->f0x9c_32) != 0 ? (uint32_t)8 : 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
    }
    v34 = (void *)v31->f0x0_64;
    if (__builtin_expect(!!(((v24 == NULL) | (v34 == NULL)) != 0), 0)) {
        v21 = (uint8_t)sub_144e238f0(v1->f0x9c_32) != 0 ? (uint32_t)8 : 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
    }
    v35 = (struct s_1446e8080_43 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(((char *)(v34)) + v32 * v31->f0x8_32 + 156)) + 1616))), 157);
    if (__builtin_expect(!!(v35 == NULL), 0)) {
        v36 = 0;
    } else {
        v37 = (struct s_1446e8080_44 *)sub_144eb3780(v24->f0x9c_32);
        v38 = v35->f0x1a0_32;
        v39 = v37->f0x8_64;
        if (__builtin_expect(!!((uint8_t)sub_14092e5c0(v39, v38) == 0), 1)) {
            v36 = 0;
        } else {
            v40 = ((char *)((void *)v37)) + 64;
            local_48 = (uint64_t)v40;
            v41 = sub_1450e1d80(((struct s_1404e0980_0 *)(v40)), v1);
            local_4c = v41;
            if ((uint8_t)sub_1451edeb0(v39, (uint32_t)v41) == 0) {
                v36 = 0;
            } else {
                v42 = (struct s_1446e8080_45 *)sub_140ea58b0(v39, v37->f0xf40_32, v38);
                if (__builtin_expect(!!(v42 == NULL), 1)) {
                    v36 = 0;
                } else {
                    v36 = ((uint64_t)v38 & 0xffffffffffffff00) | (uint8_t)(v42->f0x24_32 == 1);
                }
                if ((uint8_t)sub_144e238f0(v22) == 0 && ((v1->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
                    if ((a1->f0x170_8 & 2) != 0) {
                        if ((uint64_t)v1 == ((uint64_t)(sub_144eb37f0(v40))) && v35->f0x188_32 == (uint32_t)v41) {
                            sub_1446e9110(a1, v36);
                            v43 = a1->f0x170_8;
                            if ((v43 & 4) != 0) {
                                v21 = 7;
                                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
                            }
                            a1->f0x170_8 = v43 | 4;
                            v21 = 7;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
                        }
                    }
                }
                v44 = v24->f0xfa_8;
                if ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v44) - 7) >= 2) {
                    if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v24->f0x20_64)), v44) == 0) goto L_b37;
                }
                if (((uint64_t)(sub_144eb37f0(v40))) != (uint64_t)v1) {
                    v45 = sub_140566f90((uint32_t)v41, v24, 0, 1, (uint8_t)v36 ^ 1);
                    if ((uint8_t)sub_14092e5c0(v39, (uint32_t)v45) != 0) {
                        if ((uint8_t)sub_143859770(v24, v1, (uint32_t)v45) == 0) {
                            sub_1446e9110(a1, v36);
                            v21 = 3;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
                        }
                    }
                }
            }
        }
    L_b37:
        v46 = v24->f0xfa_8;
        if ((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v46) - 7) >= 2) {
            if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(v24->f0x20_64)), v46) == 0) goto L_b42;
        }
        if (__builtin_expect(!!(sub_144eb3750(v24->f0x9c_32) != (uint64_t)v1), 1)) {
            sub_1446e9110(a1, v36);
            v21 = (uint32_t)(uint8_t)v36 | 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
        }
    }
L_b42:
    v47 = a1->f0x10_64;
    if (v47 == sub_144eb3750(v24->f0x9c_32)) {
        sub_1446e9110(a1, v36);
    }
    v21 = (uint8_t)sub_144e238f0(v1->f0x9c_32) != 0 ? (uint32_t)8 : 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v21); return;
}

void sub_1446e85c0(struct class_1466641f0 *a1)
{
    uint32_t v1;
    struct s_1446e85c0_33 *v2;

    if ((a1->f0xd0_32 & 0xfe000000) == 0xe000000) {
        v1 = 7;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    v2 = (struct s_1446e85c0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v2 == NULL || ((v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0)), 0)) {
        v1 = 8;
    } else {
        v1 = 7;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1446e8620(uint64_t a1, uint32_t a2)
{
    struct s_1446e8620_33 *v1;
    struct s_1446e8620_32 *v2;
    uint32_t v3, v4;
    struct s_1446e8620_34 *v5;
    uint8_t local_20[16];

    if (a2 == 0x1ffff) {
        v1 = NULL;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = a2 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = NULL;
        } else if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
            v1 = NULL;
        } else {
            v1 = (struct s_1446e8620_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    if (a1 != 0) {
        if (__builtin_expect(!!(((uint64_t)(sub_144eb37f0(((void *)(sub_144eb3780(v1->f0x9c_32) + 64))))) == a1), 0)) {
            v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
            *(uint64_u *)local_20 = 0xffffffff00000000;
            *(uint64_u *)&local_20[8] = 0;
            sub_1457617d0(((struct s_1400016d0_33 *)((a2 & 0x1ffff) * v5->f0x8_32 + v5->f0x0_64)), ((struct s_1457617d0_1 *)(local_20)));
        }
    }
    return;
}

void sub_1446e86d0(struct class_1466641f0 *a1)
{
    struct s_1446e86d0_32 *v1;
    struct s_1446e86d0_33 *v2;
    uint32_t v3, v6, v7, v10, v13, v14, v21, v45, v47, v48;
    struct s_1446e86d0_35 *v4;
    struct s_1446e86d0_34 *v5;
    void *v8, *v23, *v49;
    uint64_t v9, v11, v15, v22, v41, v43, v50, v51, v53;
    struct s_1446e86d0_36 *v12;
    uint8_t v16, v39, v44;
    uint16_t v17;
    uint128_t v18, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38;
    struct s_1446e86d0_37 *v19;
    struct s_1446e86d0_38 *v20;
    float v37, v52;
    struct s_1419fd800_0 *v40;
    struct s_1446e86d0_39 *v42;
    struct s_1446e86d0_40 *v46;
    uint64_t local_258;
    uint32_t local_24c;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[228];
    uint8_t local_108[176];

    v1 = (struct s_1446e86d0_32 *)a1->f0x10_64;
    v2 = (struct s_1446e86d0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL || ((v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0)) {
        v3 = a1->f0x158_32;
        if (v3 == 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = NULL;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = NULL;
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_1446e86d0_35 *)sub_144dd7540(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
                    if (v4 != NULL) {
                        v9 = ((uint64_t)(sub_145234b10(v4)));
                        v10 = a1->f0x128_32;
                        if (v10 == 0x1ffff) {
                            v11 = 0;
                        } else {
                            v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                            v13 = v10 & 0x1ffff;
                            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                            if ((~v14 & v12->f0x30_32) != 0) {
                                v11 = 0;
                            } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                                v11 = 0;
                            } else {
                                v11 = v13 * v12->f0x8_32 + v12->f0x0_64;
                            }
                        }
                        if (v9 != v11) {
                            v15 = 8;
                            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15); return;
                        }
                    }
                }
            }
        }
        v16 = a1->f0x170_8;
        if ((v16 & 1) == 0) {
            v17 = v1->f0xf8_16;
            v18 = sub_145255c10(v17, 0.0f, 2.0f);
            if (a1->f0xd4_f32 > as_f32((uint32_t)v18)) {
                v19 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v20 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
                v21 = a1->f0x128_32 & 0x1ffff;
                local_258 = (uint64_t)v4;
                v22 = v20->f0x0_64 + v21 * v20->f0x8_32;
                v23 = *(ptr_u *)(v22 + 32);
                local_248 = *(uint128_t *)(v19->f0x0_64 + (v3 & 0x1ffff) * v19->f0x8_32 + 112);
                sub_144dc3790(&local_248, &local_238);
                v24 = *(uint128_t *)(v22 + 112);
                v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v26 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v25, v25, 1, 3)), 0x4200000042000000, v_fneg32x4(v24)), local_238);
                v27 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)(v22 + 64)), 0, 0, 1, 2, 7);
                v28 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)(v22 + 80)), 0, 0, 1, 2, 7);
                v29 = v_shuffle32x4(v_fmul32x4(v26, *(uint128_u *)(v22 + 96)), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
                v31 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
                v32 = *(uint128_t *)(((char *)(v23)) + 64);
                v33 = *(uint128_t *)(((char *)(v23)) + 48);
                v4 = (struct s_1446e86d0_35 *)local_258;
                v34 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v33, v32), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v32, v33), v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = as_f32((uint32_t)sub_145255c10(v17, 0.25f, 5.0f));
                v38 = (uint128_t)as_u32(v37 * v37);
                if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v_shuffle32x4(v38, v38, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    v39 = v16 | 1;
                    a1->f0x170_8 = v39;
                    v40 = (struct s_1419fd800_0 *)sub_144dd30d0(v1->f0x9c_32);
                    if (v40 != NULL) {
                        sub_1407d1e30(((struct class_1466e56c0 *)(local_228)));
                        local_24c = 0x5826c8e7;
                        sub_1419fd800(v40, &local_24c, ((struct s_1408b1e60_1 *)(local_228)));
                        sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
                        if (*(uint16_u *)&local_228[226] != 0) {
                            v41 = *(uint64_u *)&local_228[216];
                            if (v41 != 0) {
                                sub_144d9c130(v41);
                            }
                        }
                    }
                }
            }
        }
        v42 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
        v43 = sub_144eb3780(*(uint32_u *)(v42->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v42->f0x8_32 + 156));
        if ((uint8_t)sub_1446e9050(a1->f0x140_32, a1->f0x158_32) == 0) {
            v44 = 0;
        } else {
            v44 = ((uint64_t)(sub_144eb37f0(((void *)(v43 + 64))))) != (uint64_t)v1;
        }
        v45 = a1->f0x158_32;
        if (v45 != 0x1ffff) {
            v46 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v47 = v45 & 0x1ffff;
            v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2));
            if ((~v48 & v46->f0x30_32) == 0 && (v48 & 0x7fe0000) == (v45 & 0xfffe0000)) {
                v49 = (void *)v46->f0x0_64;
                if (v49 != NULL) {
                    if (((uint64_t)(sub_144eb37f0(((void *)(v43 + 64))))) != (uint64_t)v1) {
                        v50 = sub_144e6ea40(*(uint32_u *)(((char *)(v49)) + v47 * v46->f0x8_32 + 156));
                        if (v50 != 0) {
                            v51 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v50))))), 0x7ee525df);
                            v44 = (uint8_t)v51 | v44;
                        }
                    }
                }
            }
        }
        v52 = a1->f0xd4_f32;
        if (v52 > 10.0f) {
            v53 = 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v53);
            return;
        }
        if ((uint8_t)sub_145234ca0(v4, 1) == 0) {
            if (((v4->f0x898_64 == 0) | ((v4->f0x10_8 & 0x20) == 0)) == 1) {
                if (v52 > 3.0f) {
                    v53 = 8;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v53);
                    return;
                }
            }
        }
        if (v44 == 0) {
            return;
        }
        v53 = 7;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v53);
        return;
    }
    v15 = 7;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15); return;
}

void sub_1446e8b80(struct class_1466641f0 *a1)
{
    struct s_1446e8b80_32 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    if (sub_144eb3750(*(uint32_u *)(v1->f0x0_64 + (a1->f0x128_32 & 0x1ffff) * v1->f0x8_32 + 156)) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
    }
    return;
}

void sub_1446e8bd0(struct class_1466641f0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_228[196];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v1 = *(uint32_u *)&local_228[184];
    if (!((v1 >> 9) & 1)) {
        *(uint32_u *)&local_228[184] = v1 | 0x200;
    }
    v2 = *(uint32_u *)&local_228[192];
    if (((uint8_t)v2 & 0x10) == 0) {
        *(uint32_u *)&local_228[192] = v2 | 0x10;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_1446e8c40(struct class_1466641f0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 2) == 0) {
        return;
    }
    v1 = (uint32_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(*(uint32_u *)(a1->f0x10_64 + 156), 2)   + 7;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_1446e8c80(struct class_1466641f0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_228[196];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v1 = *(uint32_u *)&local_228[184];
    if (!((v1 >> 10) & 1)) {
        *(uint32_u *)&local_228[184] = v1 | 0x400;
    }
    v2 = *(uint32_u *)&local_228[192];
    if (((uint8_t)v2 & 0x10) == 0) {
        *(uint32_u *)&local_228[192] = v2 | 0x10;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_1446e8cf0(struct class_1466641f0 *a1)
{
    uint32_t v1, v2;
    uint8_t local_228[196];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v1 = *(uint32_u *)&local_228[192];
    if (((uint8_t)v1 & 0x10) == 0) {
        *(uint32_u *)&local_228[192] = v1 | 0x10;
    }
    v2 = *(uint32_u *)&local_228[184];
    if ((int8_t)v2 >= 0) {
        *(uint32_u *)&local_228[184] = v2 | 0x80;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_1446e8d60(struct class_1466641f0 *a1)
{
    struct s_1446e8d60_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v25, v27, v31;
    bool v6;
    uint32_t v7, v11, v14, v15, v19, v21, v24, v26, v29, v30, v32;
    void *v9, *v10, *v23;
    struct s_145224ba0_1 *v12;
    struct s_1446e8d60_33 *v13;
    struct s_1446e8d60_34 *v16;
    struct s_144f3ea40_0 *v17;
    struct s_1446e8d60_36 *v18;
    struct s_1446e8d60_37 *v20;
    struct s_1446e8d60_38 *v22;
    struct s_1446e8d60_39 *v28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = a1->f0x158_32;
            if (v11 == 0x1ffff) {
                v12 = NULL;
            } else {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v14 = v11 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) != 0) {
                    v12 = NULL;
                } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v12 = NULL;
                } else {
                    v12 = (struct s_145224ba0_1 *)(v14 * v13->f0x8_32 + v13->f0x0_64);
                }
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v10))->ctor_2(v12);
            if (__builtin_expect(!!(a1->f0x188_8 != 0), 0)) {
                sub_1416fcb80(((struct class_14665f830 *)(v10)), 3);
            } else {
                v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                v17 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(*(uint32_u *)(v16->f0x0_64 + (a1->f0x158_32 & 0x1ffff) * v16->f0x8_32 + 156)) + 1616)));
                v18 = (struct s_1446e8d60_36 *)sub_144f3ea40(v17, 157);
                if (v18 == NULL || (v18->f0x1c1_8 & 0x20) == 0) {
                    v19 = a1->f0x140_32;
                    if (v19 != 0x1ffff) {
                        v20 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                        v21 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)(v19 & 0x1ffff) << 2));
                        if ((~v21 & v20->f0x30_32) == 0) {
                            if ((v21 & 0x7fe0000) == (v19 & 0xfffe0000) && v20->f0x0_64 != 0) {
                                v22 = (struct s_1446e8d60_38 *)sub_144f3ea40(v17, 2);
                                if (v22 != NULL && (v22->f0x1c1_8 & 0x20) != 0) {
                                    sub_1416fcb80(((struct class_14665f830 *)(v10)), 3);
                                }
                            }
                        }
                    }
                } else {
                    sub_1416fcb80(((struct class_14665f830 *)(v10)), 3);
                }
            }
            if (a1->f0x1a0_8 == 1) {
                v23 = ((char *)(v10)) + 832;
                v24 = *(uint32_u *)v23;
                if (((uint8_t)v24 & 8) == 0) {
                    *(uint32_u *)v23 = v24 | 8;
                }
            }
            if ((a1->f0x170_8 & 4) != 0) {
                *(uint64_u *)(((char *)(v10)) + 848) = 4;
            }
            sub_141189ff0(((struct class_14665f830 *)(v10)), 1);
            sub_141189f40(((struct class_14665f830 *)(v10)), 4);
            v25 = a1->f0x10_64;
            v26 = a1->f0x140_32;
            if (v26 == 0x1ffff) {
                v27 = 0;
            } else {
                v28 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v29 = v26 & 0x1ffff;
                v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
                if ((~v30 & v28->f0x30_32) != 0) {
                    v27 = 0;
                } else if ((v30 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                    v27 = 0;
                } else {
                    v27 = v29 * v28->f0x8_32 + v28->f0x0_64;
                }
            }
            v31 = sub_140115aa0(((void *)(v25 == v27 ? (uint64_t)"RESPONSE_JACKING" : (uint64_t)"PASSENGER_VEHICLE_JACKED_RESPONSE")), 0);
            v32 = v31 * 9;
            *(uint32_u *)(((char *)(v10)) + 976) = v31;
            *(uint32_u *)(((char *)(v10)) + 980) = (uint32_t)v31 == 0 ? (uint32_t)v31 : ((v32 >> 11) ^ v32) * 0x8001;
            *(uint32_u *)(((char *)(v10)) + 984) = 0xffffffff;
            *(uint16_u *)(((char *)(v10)) + 1008) = 0;
            *(uint128_u *)(((char *)(v10)) + 988) = 0;
            *(uint64_u *)(((char *)(v10)) + 1012) = 0xffffffff;
            *(uint64_u *)(((char *)(v10)) + 1020) = 0;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1446e9020(struct class_1466641f0 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8); return;
    }
    return;
}

int8_t sub_1446e9050(uint32_t a1, uint32_t a2)
{
    struct s_1446e9050_32 *v1;
    struct s_1446e9050_33 *v2;
    struct s_1446e9050_34 *v3;
    uint32_t v4, v5;
    void *v6, *v7;
    uint64_t v8;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_1446e9050_33 *)sub_144dd7540(*(uint32_u *)(v1->f0x0_64 + (a2 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        if (v2->f0x580_64 != 0) {
            return 1;
        }
    }
    if (a1 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = a1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (void *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)) + 1616))), 2);
            if (v7 != NULL) {
                v8 = VCALL(v7, 134)(v7);
                if ((uint8_t)v8 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_1446e9110(struct class_1466641f0 *a1, uint8_t a2)
{
    struct s_1446e9110_32 *v1;
    void *v2, *v3;
    struct s_144139800_0 *v4;
    uint32_t v5, v8, v9;
    uint8_t v6;
    struct s_1446e9110_33 *v7;
    struct s_144139800_2 *v10;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (void *)(v1->f0x0_64 + (a1->f0x158_32 & 0x1ffff) * v1->f0x8_32);
    if (sub_1453df200(*(uint8_t *)(((char *)(v2)) + 48)) == 0) {
        return;
    }
    v3 = (void *)VCALL(v2, 45)(v2, 1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144139800_0 *)sub_1452cd000(((struct class_1461d2350 *)(VCALL(v3, 44)(v3))), 0x8d9c7e3f);
    if (v4 == NULL) {
        return;
    }
    v6 = a2 ^ 1;
    v5 = a1->f0x128_32;
    if (v5 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v5 & 0xfffe0000)) {
            v10 = (struct s_144139800_2 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            sub_144139800(v4, a1->f0x10_64, v10, v6); return;
        }
    }
    v10 = NULL;
    sub_144139800(v4, a1->f0x10_64, v10, v6); return;
}
