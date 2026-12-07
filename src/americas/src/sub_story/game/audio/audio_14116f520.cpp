#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116f520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_140341430.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/camera/camera_1406035a0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/animation/animation_140fb32a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/peds/peds_14121b120.h"
#include "americas/src/sub_story/game/vfx/vfx_1413d4180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/audio/audio_14205f420.h"
#include "americas/src/sub_story/game/audio/audio_14205f800.h"
#include "americas/src/sub_story/game/text/text_1420b04f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14270a8f0.h"
#include "americas/src/sub_story/game/peds/peds_143016c20.h"
#include "americas/src/sub_story/game/task/ai_143703710.h"
#include "americas/src/sub_story/game/peds/peds_1437ebb50.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1440f9ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440f9c40.h"
#include "americas/src/sub_story/game/network/network_14498f160.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/frontend/frontend_145430d20.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

void sub_14116f520(struct s_14116f520_0 *a1)
{
    sub_14116fd90(a1);
    sub_14116f690(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    sub_14116f560(a1);
    sub_14116fad0(a1);
    sub_14116f5f0(a1, __noarg, __noarg, __noarg); return;
}

void sub_14116f560(struct s_14116f560_0 *a1)
{
    struct s_14116f560_33 *v1;
    struct s_14116f560_34 *v2;
    uint32_t v3;
    struct s_14116f560_35 *v4;

    a1->f0x3d38_8 = 0;
    v1 = (struct s_14116f560_33 *)sub_144e63d10(*(uint32_u *)(a1->f0x8_64 + 156));
    sub_14116f820(((struct s_140019720_0 *)(((char *)((void *)a1)) + 0x3d28)), ((struct s_1400016d0_33 *)(sub_1450021f0(v1->f0x234_32, v1->f0xb30_32))));
    v2 = (struct s_14116f560_34 *)a1->f0x3d30_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14116f560_35 *)sub_140830a60(v3);
    if (v4 != NULL) {
        if ((uint8_t)sub_141960cf0(v3) != 0 || v4->f0x14_32 == 1) {
            a1->f0x3d38_8 = 1;
        }
    }
    return;
}

void sub_14116f5f0(struct s_14116f5f0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v5;
    struct s_14116f5f0_32 *v2;
    uint32_t v3, v4, v7, v8;
    struct s_14116f5f0_33 *v6;

    v1 = ((uint64_t)(sub_1402096b0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 1, (a3 & 0xffffffffffffff00) | 1, a4)));
    if (v1 != 0) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    } else {
        v4 = 0x1ffff;
    }
    a1->f0x3d20_32 = v4;
    v5 = ((uint64_t)(sub_1402096b0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0, 0, __noarg)));
    if (v5 != 0) {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    } else {
        v8 = 0x1ffff;
    }
    a1->f0x3d24_32 = v8;
    return;
}

void sub_14116f690(struct s_14116f690_0 *a1)
{
    struct s_14116f690_32 *v1;
    struct s_140d24360_0 *v2;
    void *v3, *v14;
    struct class_1464dd390 *v4, *v15;
    struct s_141a289f0_2 *v5;
    struct s_14116f690_33 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    uint32_t v12;
    uint8_t v16, v17;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[72];

    if (a1 == NULL) {
        return;
    }
    if (sub_140417e10(0x69a065ec) == 0) {
        return;
    }
    v1 = (struct s_14116f690_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x990_32 == 0) {
        return;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a1);
    v2 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v3 = ((char *)((void *)v2)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    local_69 = 0;
    local_6a = 0;
    v4 = (struct class_1464dd390 *)sub_140d22bb0(((struct s_140040480_0 *)(v2)), 0x69a065ec, ((struct s_1404e9720_34 *)(local_68)), &local_69, ((uint64_t)(&local_6a)));
    if (local_6a == 1) {
        v5 = (struct s_141a289f0_2 *)sub_140417e10(0x69a065ec);
        if (v5 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
            return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(236)   != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
            return;
        }
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                v15 = ((struct class_1464dd390 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v15);
                }
                ((struct class_1464dd390 *)(v15))->ctor(v5, ((struct s_1404e9720_34 *)(local_68)));
                *(uint8_t *)(((char *)((void *)v15)) + 577) = 1;
                v16 = local_6a;
                sub_1454ba4b0(v2, ((struct class_1464de9c0 *)(v15)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, v16 & 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                return;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
    if (v4 != NULL) {
        v17 = 0;
        sub_1454ba4b0(v2, ((struct class_1464de9c0 *)(v4)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, v17 & 1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    return;
}

void sub_14116f820(struct s_14116f820_0 *a1, struct s_14116f820_1 *a2)
{
    struct s_14116f820_1 *v1;
    struct s_14116f820_34 *v2;
    uint32_t v3, v4, v10, v12, v13, v17, v25, v32;
    void *v5, *v7, *v14, *v28, *v29;
    uint64_t v6, v16, v18, v21, v22, v23, v26, v31;
    uint16_t v8, v9, v11, v33, v34;
    uint8_t v15, v27;
    bool v19, v24;
    struct s_14116f820_32 *v20;
    struct s_14116f820_33 *v30;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_14116f820_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (v8 == 0xffff) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v11;
            v10 = v11;
        }
        if ((uint16_t)v10 != 0xffff) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = ((char *)(v5)) + (v13 >> 3);
        v15 = atomic_and8((uint64_t)v14, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7)));
        v16 = v2->f0x20_64;
        v17 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v16;
            v18 = atomic_cas64((uint64_t)&v2->f0x20_64, v16, (v16 & 0xffffffff00000000) + v13 + 0x100000000);
            v19 = v16 == v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == -2) break;
        v22 = *(uint32_u *)(v20->f0x0_64 + v20->f0x8_32 * (uint32_t)v21) | (v21 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v22);
        v24 = v21 == v23;
        if (v21 == v23) {
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v26 = v20->f0x28_64 + ((uint32_t)v21 >> 3);
            v27 = atomic_or8(v26, (uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7)));
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v20, v29, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v29)), ((char *)((void *)a1)) + 8, a2->f0x8_16);
            v30 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v31 = v30->f0x0_64;
            v32 = v30->f0x8_32;
            v33 = ((uint64_t)v29 - v31) / v32;
            v34 = a2->f0x8_16;
            if (v34 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v30->f0x28_64 + ((uint32_t)v34 >> 3)) >> ((uint32_t)v34 & 7)) & 1 ? v31 + v32 * v34 : 0) + 8) = v33;
            }
            a2->f0x8_16 = v33;
            a1->f0x0_16 = v33;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v21 = v24 ? v21 : v23;
    }
    __trap("bp");
}

void sub_14116fad0(struct s_14116fad0_0 *a1)
{
    uint64_t r12;
    struct s_14116fad0_33 *v1;
    uint8_t v2, v3, v5, v6, v7, v11, v12, v13, v14, v22, v24, v25, v30;
    uint64_t v4, v9, v17, v20, v23, v29, v31;
    struct s_14116fad0_34 *v8, *v26;
    struct s_14116fad0_32 *v10;
    bool v15, v19;
    void *v16;
    struct s_1437ebb50_0 *v18;
    uint32_t v21, v27, v28;
    struct class_1462b03e0 *v32;
    uint8_t local_111;
    uint64_t local_110;
    uint8_t local_108[200];

    v1 = (struct s_14116fad0_33 *)sub_144dc05e0(*(uint32_u *)(a1->f0x8_64 + 156), 0, 0);
    if (v1 == NULL || v1->f0x30_8 != 2) {
        v1 = (struct s_14116fad0_33 *)sub_14205f800(*(uint32_u *)(a1->f0x8_64 + 156));
        v2 = 1;
        if (v1 == NULL || v1->f0x30_8 != 2) {
            v3 = 0;
            v1 = NULL;
            v4 = 0;
        } else {
            v5 = v1->f0xfa_8 - 9;
            v4 = 0;
            v3 = v5 < 3;
            v2 = 0;
        }
    } else {
        v6 = v1->f0xfa_8 - 9;
        v7 = v6;
        v4 = (r12 & 0xffffffffffffff00) | (uint8_t)(v6 < 3);
        v3 = v7 < 3;
        v2 = 0;
    }
    v8 = (struct s_14116fad0_34 *)a1->f0x3d48_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = (struct s_14116fad0_32 *)a1->f0x8_64;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v9 = sub_14121b120(((struct s_1400016d0_33 *)(v8)), v10);
            v8 = (struct s_14116fad0_34 *)a1->f0x3d48_64;
        }
    }
    v11 = a1->f0x3d68_8;
    v12 = v11;
    v13 = v3 | (uint8_t)v9;
    if (v2 == 0) {
        v14 = ((void *)v1 != v8) & (v8 != NULL);
    } else {
        v14 = 0;
    }
    v15 = v11 != v13;
    if (v15 || v14 != 0) {
        v16 = ((char *)((void *)a1)) + 0x3d40;
        a1->f0x3d68_8 = v13;
        sub_14116f820(((struct s_140019720_0 *)(((char *)((void *)a1)) + 0x3d50)), ((struct s_1400016d0_33 *)(v8)));
        sub_14116f820(((struct s_140019720_0 *)(v16)), v1);
        v17 = sub_144fd53c0();
        a1->f0x3d64_32 = v13 == 0 ? (uint32_t)v17 : (uint32_t)(v17 + 0xffffffffdbf37bff);
        v8 = (struct s_14116fad0_34 *)a1->f0x3d48_64;
    }
    v18 = (struct s_1437ebb50_0 *)a1->f0x3d58_64;
    if (((uint64_t)v18 | (uint64_t)v8) != 0) {
        local_110 = v4;
        local_111 = v11;
        v19 = v8 != NULL;
        v20 = sub_144fd53c0();
        v21 = a1->f0x3d64_32;
        if ((uint32_t)sub_144dc06d0(v21, (uint32_t)v20) > 0x240c83ff) {
            v22 = 0;
        } else {
            v23 = sub_144dc06c0(v21);
            v22 = (uint32_t)v23 > 500;
        }
        v24 = v15 & v19;
        if (v18 == NULL) {
            v25 = 0;
        } else {
            v25 = ((void *)v18 != v8) & v19;
        }
        v12 = local_111;
        if ((v22 | v24) != 0 || v25 != 0) {
            a1->f0x3d64_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            if (sub_14074ba60(*(uint32_u *)(a1->f0x8_64 + 156)) != 0) {
                sub_1437ebb50(v18, ((struct s_140001440_32 *)(v8)));
            }
        }
        v4 = local_110;
        if ((v24 | v25) == 1) {
            v26 = (struct s_14116fad0_34 *)a1->f0x3d48_64;
            if (v26 != NULL && (uint8_t)(v26->f0xfa_8 - 9) <= 2) {
                sub_143016c20(((struct s_1400016d0_33 *)(v26)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
            }
        }
    }
    if (a1->f0x3d69_8 != (uint8_t)v4) {
        a1->f0x3d69_8 = v4;
        v27 = *(uint32_u *)&g_14abbef40;
        a1->f0x3d60_32 = v27;
        v28 = v27;
    } else {
        v28 = a1->f0x3d60_32;
    }
    v29 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v28, (uint32_t)v29) > 0x240c83ff) {
        v30 = 0;
    } else {
        v31 = sub_144dc06c0(v28);
        v30 = (uint32_t)v31 > 3000;
    }
    if (v12 != v13 || v30 != 0) {
        a1->f0x3d60_32 = (uint32_t)v29 + 0xdbf37bff;
        v32 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146255110 *)((struct class_146255110 *)local_108))->ctor(((struct s_1400016d0_33 *)(a1->f0x8_64)), v1, v13, (uint8_t)v4);
        v32->vt->vf1(v32, local_108, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
    }
    return;
}

void sub_14116fd90(struct s_14116fd90_0 *a1)
{
    struct s_14116fd90_32 *v1;
    struct s_14116fd90_33 *v2;
    struct s_14116fd90_34 *v3;
    uint32_t v4, v6, v12, v14, v30, v34, v37, v38, v47, v50, v54, v61, v66, v67, v71;
    uint64_t v5, v13, v15, v16, v17, v18, v20, v21, v24, v26, v28, v29, v31, v35, v40, v48, v51, v53,
        v55, v56, v60, v62, v63, v69, v70, v72, v75;
    uint8_t v7, v8, v10, v19, v57, v58, v59;
    struct s_14116fd90_35 *v9;
    struct s_140217560_1 *v11;
    struct s_14116fd90_36 *v22;
    struct s_144db62b0_0 *v23, *v39;
    void *v25, *v32, *v33, *v49, *v52, *v64, *v68, *v74;
    struct s_140217560_1 *v27;
    struct s_14116fd90_37 *v36;
    uint128_t v41, v42, v43, v44, v45, v46;
    struct s_1450cb0e0_0 *v65;
    v256_t v73;
    uint8_t local_228[44];
    uint8_t local_1fa;
    uint8_t local_1f9;
    uint128_t local_1f8;
    uint8_t local_1e8[64];
    uint8_t local_1a8[20];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_14116fd90_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14116fd90_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14116fd90_34 *)sub_140341430(a1, 0);
    if (v3 == NULL || v3->f0x30_8 != 2) {
        v3 = NULL;
    }
    *(uint64_u *)&local_1e8[56] = 8;
    *(ptr_u *)&local_1e8[16] = v1;
    v4 = v1->f0x9c_32;
    v5 = ((uint64_t)(sub_144e58940(v4)));
    if (v5 == 0 || *(uint8_t *)(v5 + 48) != 2) {
        v5 = 0;
    }
    *(uint32_u *)&local_228[40] = (uint32_t)sub_14205f420(v4);
    v6 = v2->f0x4e4_32;
    local_1f9 = 0;
    local_1fa = 0;
    sub_14498f160(v2->f0x56c_32, &local_1f9, &local_1fa);
    v7 = local_1f9;
    v8 = local_1fa;
    v9 = (struct s_14116fd90_35 *)sub_144fa1860(v4);
    if (v9 == NULL || (v9->f0xe4f_8 & 8) == 0) {
        v10 = ~(v7 | v8) & 1;
        if (v5 != 0 && v6 != 0x37956f02) {
            if ((uint8_t)sub_140a39530(v4) != 0) {
                if ((uint8_t)sub_143840460(*(uint64_u *)&local_1e8[16], ((struct s_1400016d0_33 *)(v5)), *(uint32_u *)&local_228[40], 0) == 0) {
                    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1e8[16]));
                    v12 = *(uint32_u *)&local_228[40];
                    v13 = sub_14385f150(v11, ((struct s_1400016d0_33 *)(v5)), v12);
                    if ((uint8_t)sub_143840390(v11, ((struct s_1400016d0_33 *)(v5))) == 0) {
                        if ((uint8_t)sub_14385f240(v11, ((struct s_1400016d0_33 *)(v5)), v12) == 0) goto L_b51;
                        v14 = *(uint32_u *)&local_228[40];
                        *(uint32_u *)&local_1e8[60] = 1;
                        *(uint32_u *)&local_1a8[8] = 0;
                        *(uint8_t *)&local_1a8[12] = 0;
                        *(uint64_u *)local_1a8 = v5;
                        *(uint32_u *)&local_1a8[16] = v14;
                        *(uint8_t *)&local_1a8[11] = (uint8_t)v13 & v10;
                        *(uint8_t *)&local_1a8[10] = v10;
                        goto L_b51;
                    }
                    *(uint32_u *)&local_1e8[60] = 1;
                    *(uint32_u *)&local_1a8[8] = 0;
                    *(uint8_t *)&local_1a8[12] = 0;
                    *(uint64_u *)local_1a8 = v5;
                    *(uint32_u *)&local_1a8[16] = v12;
                    v15 = sub_144eb3780(*(uint32_u *)(v5 + 156));
                    v16 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                    *(uint64_u *)&local_1e8[48] = v15;
                    if ((uint8_t)sub_14385efc0(v11, ((struct s_1400016d0_33 *)(v5)), v12, v16) == 0) {
                        if ((uint8_t)sub_14385ece0(v11, ((struct s_1400016d0_33 *)(v5)), v12, v16) != 0) {
                            *(uint8_t *)&local_1a8[9] = v10;
                        }
                    } else {
                        *(uint8_t *)&local_1a8[10] = v10;
                    }
                    v17 = *(uint64_u *)&local_1e8[48];
                    if (v7 != 0) {
                        if (((v17 == 0) | (uint8_t)sub_1404f57f0(v11)) == 0) {
                            v18 = sub_1406035a0(((struct class_1465a8e60 *)(v17)), v11, 0, 0);
                            goto L_b79;
                        }
                    }
                    if (v17 == 0) {
                        v19 = 0;
                        goto L_b82;
                    }
                    v18 = 0;
                L_b79:
                    if ((((uint8_t)v13 ^ 1) | ((*(uint8_t *)(v17 + 23) & 4) == 0)) != 0) {
                        v19 = 0;
                    } else {
                        v19 = ~v8 & ((uint8_t)v18 | v10) & 1;
                    }
                L_b82:
                    *(uint8_t *)&local_1a8[11] = v19;
                    goto L_b51;
                }
            }
        }
        if (v3 != NULL) {
            *(uint32_u *)&local_1e8[60] = 1;
            *(uint32_u *)&local_1a8[8] = 0;
            *(uint8_t *)&local_1a8[12] = 0;
            *(uint32_u *)&local_1a8[16] = 0xffffffff;
            *(ptr_u *)local_1a8 = v3;
            v20 = sub_140fb3a20(a1, v3);
            v21 = sub_144eb3780(v3->f0x9c_32);
            if (v6 != 0x37956f02 && (uint8_t)v20 != 0) {
                if (v21 != 0) {
                    if ((uint8_t)sub_1450e5570(((struct s_1404e0980_0 *)(v21 + 64))) == 0 && (*(uint8_t *)(v21 + 23) & 4) != 0) {
                        v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1e8[16]));
                        v23 = (struct s_144db62b0_0 *)(uint64_t)(uint32_t)sub_14205f420(v22->f0x9c_32);
                        if ((uint8_t)sub_1440f9ba0(v22, v3, ((uint32_t)(v23))) != 0) {
                            v24 = sub_14062d540(v22->f0x9c_32, v3, 0, 0);
                            v25 = ((char *)((void *)v22)) + 112;
                            local_98 = *(uint128_t *)v25;
                            sub_144dc3790(&local_98, local_1e8);
                            if ((uint8_t)v24 == 0) {
                                v26 = sub_143858d80(v3, local_1e8, 0, &local_1f8);
                                if ((uint32_t)v26 != -1) goto L_b36;
                                local_a8 = *(uint128_t *)v25;
                                sub_144dc3790(&local_a8, local_1e8);
                                v26 = sub_143858d80(v3, local_1e8, 2, &local_1f8);
                                if ((uint32_t)v26 != -1) goto L_b36;
                                local_b8 = *(uint128_t *)v25;
                                sub_144dc3790(&local_b8, local_1e8);
                            }
                            v26 = sub_143858d80(v3, local_1e8, 4, &local_1f8);
                        L_b36:
                            v23 = (struct s_144db62b0_0 *)(uint64_t)(uint32_t)v26;
                        }
                        if ((uint8_t)sub_143840460(((uint64_t)(v22)), v3, (uint32_t)(uint64_t)v23, 0) == 0) {
                            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1e8[16]));
                            *(uint32_u *)&local_1a8[16] = (uint32_t)(uint64_t)v23;
                            v28 = sub_14385f150(v27, v3, (uint32_t)(uint64_t)v23);
                            if ((uint8_t)sub_143840390(v27, v3) != 0) {
                                v29 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                                if ((uint8_t)sub_14385efc0(v27, v3, (uint32_t)(uint64_t)v23, v29) == 0) {
                                    if ((uint8_t)sub_14385ece0(v27, v3, (uint32_t)(uint64_t)v23, v29) == 0) {
                                        *(uint8_t *)&local_1a8[11] = (uint8_t)v28 & v10;
                                        goto L_b38;
                                    }
                                    *(uint8_t *)&local_1a8[9] = 1;
                                } else {
                                    *(uint8_t *)&local_1a8[10] = 1;
                                }
                                *(uint8_t *)&local_1a8[11] = v28;
                                goto L_b39;
                            }
                            if ((uint8_t)sub_14385f240(v27, v3, (uint32_t)(uint64_t)v23) != 0) {
                                *(uint8_t *)&local_1a8[11] = (uint8_t)v28 & v10;
                                *(uint8_t *)&local_1a8[10] = v10;
                            }
                        }
                    }
                }
            }
        L_b38:
            *(uint8_t *)&local_1a8[8] = 1;
        }
    L_b39:
        v30 = a1->f0x1b4_32;
        if (v30 != 0) {
            v31 = ((uint64_t)v30 << 6) + ((uint64_t)v30 << 7);
            v32 = NULL;
            do {
                v33 = ((char *)((void *)a1)) + (uint64_t)v32;
                v34 = *(uint32_u *)(((char *)(v33)) + 624);
                v35 = (uint64_t)v34 & 0x1ffff;
                if (v35 == 0x1ffff) goto continue_b50;
                v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                if (v36 == NULL) goto continue_b50;
                v37 = v36->f0x30_32;
                v38 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                v39 = (struct s_144db62b0_0 *)((((v34 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v37) ^ v37)) != 0 ? 0 : v36->f0x8_32 * (uint32_t)v35 + v36->f0x0_64);
                if ((((void *)v39 == v3) | (v39 == NULL)) != 0) goto continue_b50;
                local_d8 = *(uint128_t *)(((char *)((void *)v39)) + 112);
                sub_144dc3790(&local_d8, &local_1f8);
                v40 = ((uint64_t)(sub_145430d20(v39)));
                v41 = local_1f8;
                if (v40 != 0) {
                    v42 = v_fadd32x4(u128(0x3f800000, 0x0), *(uint128_u *)(v40 + 112));
                    v43 = (uint32_t)v42;
                    v41 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v39)) + 96), v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v39)) + 80), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v39)) + 64), v41)));
                }
                local_e8 = *(uint128_t *)(*(uint64_u *)&local_1e8[16] + 112);
                sub_144dc3790(&local_e8, &local_c8);
                v44 = v_fsub32x4(local_c8, v41);
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > 100.0f)) {
                    if (*(uint32_u *)(((char *)(v33)) + 632) == 1) {
                        v47 = *(uint32_u *)&local_1e8[60];
                        *(uint32_u *)&local_1e8[60] = v47 + 1;
                        v48 = (uint64_t)local_1a8 + (uint64_t)v47 * 24;
                        *(uint8_t *)(v48 + 12) = 0;
                        *(uint32_u *)(v48 + 8) = 0;
                        *(uint32_u *)(v48 + 16) = 0xffffffff;
                        *(ptr_u *)v48 = v39;
                        if (v47 == 7) break;
                    }
                }
            continue_b50:
                v32 = ((char *)(v32)) + 192;
            } while (v31 != (uint64_t)v32);
        }
    }
L_b51:
    if (a1->f0x1c_32 != 0) {
        v49 = ((char *)((void *)a1)) + 32;
        v50 = 0;
        do {
            v51 = v50;
            v52 = ((char *)(v49)) + v51 * 48;
            v53 = *(uint64_u *)v52;
            if (v53 != 0) {
                v54 = *(uint32_u *)&local_1e8[60];
                if (v54 != 0) {
                    v55 = (uint64_t)local_1a8;
                    v56 = ((uint64_t)v54 << 3) + ((uint64_t)v54 << 4);
                    do {
                        if (v53 == *(uint64_u *)v55) {
                            *(uint8_t *)(v55 + 12) = 1;
                            v57 = *(uint8_t *)(v55 + 9);
                            v58 = *(uint8_t *)(v55 + 10);
                            v59 = *(uint8_t *)(v55 + 11);
                            v60 = *(uint32_u *)(v55 + 16);
                            sub_140fb32a0(a1, ((struct s_140fb32a0_1 *)(v52)), *(uint8_t *)(v55 + 8));
                            sub_1440f9c40(a1, ((struct s_1440f9c40_1 *)(v52)), v57, v60);
                            sub_1440f9d90(a1, ((struct s_1440f9d90_1 *)(v52)), v58, v60);
                            sub_1440f9ee0(a1, ((struct s_142d04400_32 *)(v52)), v59, v60);
                            sub_1440fa030(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1405bff80_32 *)(v52)));
                            sub_141027f30(((struct s_1400016d0_33 *)(a1->f0x8_64)), v52);
                            sub_1413d4180(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1413d4180_1 *)(v52)));
                            goto continue_b63;
                        }
                        v55 = v55 + 24;
                        v56 = v56 - 24;
                    } while (v56 != 0);
                }
            }
            sub_1420b04f0(a1, v50);
            v61 = a1->f0x1c_32 - 1;
            if (v61 != v50) {
                v62 = (uint64_t)v49 + (uint64_t)v61 * 48;
                sub_140792c10(v52, ((struct s_1400016d0_33 *)(*(uint64_u *)v62)));
                *(v256_u *)(((char *)(v52)) + 8) = *(v256_u *)(v62 + 8);
                *(uint64_u *)(((char *)(v52)) + 40) = *(uint64_u *)(v62 + 40);
                v63 = a1->f0x1c_32 - 1;
                v51 = v63;
            } else {
                v63 = v61;
            }
            a1->f0x1c_32 = v51;
            v64 = ((char *)(v49)) + v63 * 48;
            v65 = ((struct s_1400016d0_33 *)(*(ptr_u *)v64));
            if (v65 != NULL) {
                sub_1450cb0e0(v65, v64);
            }
            *(uint64_u *)v64 = 0;
            v50 = v50 - 1;
        continue_b63:
            v66 = v50 + 1;
            v50 = v66;
        } while (v50 < a1->f0x1c_32);
    }
    v67 = *(uint32_u *)&local_1e8[60];
    if (v67 == 0) {
        return;
    }
    v68 = ((char *)((void *)a1)) + 32;
    v69 = ((uint64_t)v67 << 3) + ((uint64_t)v67 << 4);
    *(v256_u *)&local_1e8[16] = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    v70 = 0;
    do {
        v71 = a1->f0x1c_32;
        v72 = (uint64_t)local_228 + v70;
        if (((v71 > 7) | *(uint8_t *)(v72 + 140)) == 0) {
            v73 = *(v256_u *)&local_1e8[16];
            a1->f0x1c_32 = v71 + 1;
            v74 = ((char *)(v68)) + (uint64_t)v71 * 48;
            *(uint64_u *)v74 = 0;
            *(v256_u *)(((char *)(v74)) + 8) = v73;
            *(uint64_u *)(((char *)(v74)) + 40) = 0x1ffff0001ffff;
            sub_140792c10(v74, ((struct s_1400016d0_33 *)(*(uint64_u *)(v72 + 128))));
            sub_140fb32a0(a1, ((struct s_140fb32a0_1 *)(v74)), *(uint8_t *)(v72 + 136));
            v75 = v72 + 144;
            sub_1440f9c40(a1, ((struct s_1440f9c40_1 *)(v74)), *(uint8_t *)(v72 + 137), *(uint32_u *)v75);
            sub_1440f9d90(a1, ((struct s_1440f9d90_1 *)(v74)), *(uint8_t *)(v72 + 138), *(uint32_u *)v75);
            sub_1440f9ee0(a1, ((struct s_142d04400_32 *)(v74)), *(uint8_t *)(v72 + 139), *(uint32_u *)v75);
            sub_1440fa030(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1405bff80_32 *)(v74)));
            sub_141027f30(((struct s_1400016d0_33 *)(a1->f0x8_64)), v74);
            sub_1413d4180(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1413d4180_1 *)(v74)));
        }
        v70 = v70 + 24;
    } while (v69 != v70);
    return;
}
