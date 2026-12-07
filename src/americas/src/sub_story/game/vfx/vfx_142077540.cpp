#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142077540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/stats/stats_141ba5500.h"
#include "americas/src/sub_story/game/camera/camera_141c975c0.h"
#include "americas/src/sub_story/game/system/system_14270d240.h"
#include "americas/src/sub_story/game/system/system_14270d2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd290.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_145cc8e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9fb60.h"

void sub_142077540(struct s_142077540_0 *a1)
{
    struct s_142077540_32 *v1;
    uint8_t v2, v3;
    void *v4, *v6;
    uint64_t v5, v8, v9;
    struct s_142077540_33 *v7;
    struct s_144ef3fe0_0 *v10;
    struct class_1462b03e0 *v11;
    uint32_t local_17c;
    uint8_t local_178[64];
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[240];

    if (a1->f0x30b_8 != 0) {
        return;
    }
    v1 = (struct s_142077540_32 *)sub_1452f7180(a1->f0x16c_32);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x10_64;
        v2 = (*(uint8_t *)(((char *)(v4)) + 845) & 0x10) >> 4;
        if (*(int8_t *)(((char *)(v4)) + 842) < 0) {
            v5 = sub_142077b10(((struct s_140a0c400_33 *)(a1->f0x18_64)), a1->f0x2c_32);
            v3 = (uint8_t)v5 ^ 1;
        } else {
            v3 = 0;
        }
    }
    if (v2 == 0 && v3 == 0) {
        return;
    }
    v6 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v6 == NULL) {
        return;
    }
    if (sub_144de6230(*(uint32_u *)(((char *)(v6)) + 156)) == 0) {
        v7 = (struct s_142077540_33 *)sub_1407b2900(a1->f0x2c_32);
        if (v7 != NULL) {
            if ((uint8_t)sub_145d9fb60(((struct s_1400016d0_33 *)(v6))) != 0) {
                v8 = sub_144ef6280(v7->f0x9c_32);
                if (v8 != 0) {
                    if (*(int8_t *)(v8 + 144) < 0 || *(int8_t *)(v8 + 284) < 0) {
                        return;
                    }
                }
            }
        }
        if (a1->f0x309_8 != 1) {
            return;
        }
        if ((uint32_t)sub_144dc06c0(a1->f0x24c_32) < 5000) {
            return;
        }
        sub_14270d240(((struct s_140001830_35 *)(local_178)));
        *(ptr_u *)&local_178[8] = v7;
        sub_140019da0(a1->f0x16c_32, local_138);
        local_17c = 0;
        if (v2 == 0) {
            v9 = sub_14270ef90(((struct s_1400016d0_33 *)(v6)), ((struct s_14270d470_2 *)(local_178)), ((uint64_t)(&local_17c)), 0);
        } else {
            v9 = sub_14270e120(0, ((struct s_1400016d0_33 *)(v6)), ((struct s_14270d470_2 *)(local_178)), ((uint64_t)(&local_17c)));
        }
        if ((uint8_t)v9 != 0) {
            a1->f0x309_8 = 0;
            a1->f0x24c_32 = local_17c;
            if (v7 != NULL && v7->f0x30_8 == 3) {
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_178[16]));
                v11 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                local_128 = *(uint128_t *)&local_178[48];
                ((struct class_1462324e0 *)((struct class_1462324e0 *)local_118))->ctor(v7, ((struct s_1400016d0_33 *)(v6)), v10, ((uint64_t)(&local_128)), 0);
                v11->vt->vf1(v11, local_118, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_118))->dtor();
            }
        }
    } else {
        a1->f0x309_8 = 1;
    }
    return;
}

int8_t sub_142077730(struct s_142077730_0 *a1, struct s_142077730_1 *a2)
{
    uint64_t v1;
    uint32_t local_14;

    if (!((a2->f0xec_32 >> 8) & 1)) {
        sub_1413141a0(((struct s_140a34d00_32 *)(*(uint64_u *)&g_14ab7f988)), &local_14, a2);
        if (local_14 == 0) {
            return 1;
        }
    }
    v1 = sub_140b7d930(a1->f0x16c_32);
    if (v1 != 0) {
        v1 = sub_1450e1330(((void *)(v1)), 243);
        if ((uint8_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1420777a0(struct s_1420777a0_0 *a1, uint8_t a2, void *a3)
{
    uint8_t v1;
    float v2;
    uint128_t v3;
    void *v4;
    uint64_t v5, v7;
    uint32_t v6;
    uint8_t local_960[37];
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint8_t local_908[16];
    uint8_t local_8f8[48];
    uint8_t local_8b8[1584];
    uint8_t local_288[572];

    if (a2 != 0 && (*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 172) & 0xfffffffe) != 2) {
        if (a3 == NULL || *(uint8_t *)(((char *)(a3)) + 48) != 2) {
            return 0;
        }
        v1 = *(uint8_t *)(((char *)(a3)) + 250);
        if (v1 > 6 || !(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1)) {
            return 0;
        }
    }
    local_918 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_918, local_908);
    v2 = *(float_u *)&local_908[8] + 0.05f;
    *(uint32_u *)&local_8b8[1552] = 0;
    *(uint128_u *)&local_8b8[1560] = 0;
    *(ptr_u *)&local_8b8[1576] = local_288;
    *(uint32_u *)&local_8b8[1568] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    *(float_u *)&local_908[8] = v2;
    sub_1409893b0(((struct s_140095710_0 *)(local_8b8)));
    *(v256_u *)&local_8f8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_8f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8f8[32] = 0xffffffff00000000;
    *(ptr_u *)local_960 = local_8f8;
    *(uint128_u *)&local_960[8] = 0;
    *(uint16_u *)&local_8f8[40] = 0xffff;
    *(uint64_u *)&local_960[24] = 0x1ffffffff;
    *(uint32_u *)&local_960[32] = 0;
    *(uint8_t *)&local_960[36] = 0;
    sub_144f65410(((struct s_140095710_0 *)(local_8b8)), ((struct s_1400cb5a0_34 *)(local_960)));
    v3 = *(uint128_t *)local_908;
    v4 = (void *)sub_144febb80(local_8b8);
    local_938 = v_fadd32x4(v3, u128(0x80000000bf000000, 0x8000000080000000));
    local_928 = v3;
    sub_1451ae4b0(v4, &local_928, &local_938);
    *(uint64_u *)&local_8b8[1136] = 0x20000c4;
    v5 = sub_1400d0610(((struct s_140095710_0 *)(local_8b8)), 0);
    v6 = ((uint64_t)local_8b8 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 != 0) {
        if ((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 172) & 0xfffffffe) == 2) {
            if (!(0.7f > *(float_u *)(*(uint64_u *)local_960 + 24))) {
                v6 = 0;
            }
        } else {
            v6 = 0;
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_960)));
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_8b8[1572] = 0;
    v7 = *(uint64_u *)&local_8b8[1576];
    if ((uint64_t)local_288 != v7 && v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_8b8[1568] = 6;
    *(uint64_u *)&local_8b8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return v6;
}

void *sub_142077a00(uint64_t a1, uint32_t a2)
{
    void *v1, *v6;
    uint32_t v2, v4, v5;
    struct s_142077a00_33 *v3;
    struct s_142077a00_32 *v7, *v9;
    struct s_142077a00_34 *v8;
    struct s_142077a00_35 *v10;
    uint8_t v11, v12;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = a2 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
            if (((v4 >> 17) & 0x3ff) == a2 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((struct s_1400016d0_33 *)(((char *)(v6)) + v2 * v3->f0x8_32));
                        v8 = (struct s_142077a00_34 *)v7->f0x28_64;
                        if (v8 != NULL) {
                            if (v8->f0x8_64 != 0) goto L_b2;
                        }
                    }
                }
            }
        }
    }
    v7 = (struct s_142077a00_32 *)sub_144efd290(((struct s_1400016d0_33 *)(v1)));
L_b2:
    v9 = (struct s_142077a00_32 *)sub_144de6230(*(uint32_u *)(((char *)(v1)) + 156));
    if (v9 != NULL) {
        v10 = (struct s_142077a00_35 *)v9->f0x28_64;
        if (v10 == NULL || v10->f0x8_64 == 0) {
            return NULL;
        }
        v7 = v9;
    } else {
        if (v7 == NULL) {
            return NULL;
        }
        v10 = (struct s_142077a00_35 *)__clobbered_rcx;
    }
    v11 = v7->f0x30_8;
    if (v11 != 3) {
        v12 = v11;
    } else {
        v7 = (struct s_142077a00_32 *)sub_141c975c0(v7);
        if (v7 == NULL) {
            return NULL;
        }
        v12 = v7->f0x30_8;
    }
    return v12 != 4 ? (void *)v7 : NULL;
}

int32_t sub_142077b10(struct s_142077b10_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_142077b10_32 *v1;
    uint32_t v2, v4;
    struct s_142077b10_33 *v3;
    uint64_t v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_142077b10_32 *)a1->f0x10_64;
    if ((v1->f0x16a_8 & 0x20) != 0 || (v1->f0x16c_8 & 0x40) != 0) {
        return 0;
    }
    v2 = v1->f0xac_32;
    if (v2 == -1) {
        return 0;
    }
    v3 = (struct s_142077b10_33 *)sub_14041e240(a2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = sub_144f3aef0(v3->f0x9c_32);
    if (v5 == 0 || v2 == 1 || v2 == 58) {
        return v4;
    }
    sub_145478af0(((void *)(v5 + 16)), 262, *(uint32_u *)&g_14abbef40);
    return v4;
}
