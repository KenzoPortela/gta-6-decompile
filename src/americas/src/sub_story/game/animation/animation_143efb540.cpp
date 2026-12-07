#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143efb540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008d30.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14011b580.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_14023c450.h"
#include "americas/src/sub_story/game/physics/physics_1402c0c30.h"
#include "americas/src/sub_story/game/audio/audio_140320570.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/system/system_14048dfc0.h"
#include "americas/src/sub_story/game/stats/stats_140646b00.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/camera/camera_1406c0230.h"
#include "americas/src/sub_story/game/animation/animation_1406c0240.h"
#include "americas/src/sub_story/game/streaming/streaming_1406c0420.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ebed0.h"
#include "americas/src/sub_story/game/animation/animation_1408249e0.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/system/system_1408c62f0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51560.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/task/ai_140fe9720.h"
#include "americas/src/sub_story/game/task/ai_140fe98a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141190230.h"
#include "americas/src/sub_story/game/physics/physics_1416b4070.h"
#include "americas/src/sub_story/game/physics/physics_1416b40b0.h"
#include "americas/src/sub_story/game/physics/physics_1416b4130.h"
#include "americas/src/sub_story/game/peds/peds_141a037f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/animation/animation_141b94330.h"
#include "americas/src/sub_story/game/streaming/streaming_141d82f40.h"
#include "americas/src/sub_story/game/network/network_1420a1c50.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_142e651f0.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/network/network_143eceb10.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/physics/physics_144817790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffbe80.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/audio/audio_1451da7c0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/scene/scene_1452a43f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_145b33c30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3ab70.h"

void class_146560770::vf1()
{
    struct class_146560770 *self = this;
    uint32_t v1, v3, v11;
    int32_t v2, v7, v8;
    void *v4, *v9;
    uint64_t v5, v12, v15;
    struct s_143efb540_32 *v6;
    int64_t v10;
    struct s_143efb540_33 *v13, *v14;

    if ((self->f0x6c_8 & 4) != 0) {
        return;
    }
    v1 = atomic_add32((uint64_t)&self->f0x10_32, 1);
    v2 = self->f0x50_32;
    if (v2 < 1) {
        v3 = v2;
    } else {
        v4 = (void *)self->f0x48_64;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_143efb540_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            if (v6 != NULL) break;
            v5 = v5 + 1;
            if ((uint64_t)v2 == v5) {
                v3 = v2;
                goto L_b13;
            }
        }
        do {
            sub_1423c7d70(((struct s_1423c7d70_0 *)(v6->f0x8_64)));
            v7 = self->f0x50_32;
            v6 = (struct s_143efb540_32 *)v6->f0x10_64;
            if (v6 != NULL) continue;
            v8 = v5 + 1;
            if (v8 >= v7) continue;
            v9 = (void *)self->f0x48_64;
            v10 = (int64_t)v8 + 1;
            for (;;) {
                v6 = ((struct s_143efb540_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
                if (v6 != NULL) break;
                if (v10 < v7) {
                    v10 = v10 + 1;
                } else {
                    break;
                }
            }
            v5 = v10 - 1;
        } while (v6 != NULL);
        v3 = v7;
    }
L_b13:
    v11 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
    if (v3 != 0) {
        v12 = 0;
        do {
            v13 = ((struct s_143efb540_33 *)(*(ptr_u *)(self->f0x48_64 + (v12 << 3))));
            if (v13 == NULL) goto continue_b18;
            do {
                v14 = (struct s_143efb540_33 *)v13->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 24);
                v13 = v14;
            } while (v13 != NULL);
            v3 = self->f0x50_32;
        continue_b18:
            v12 = v12 + 1;
        } while (v12 < v3);
    }
    v15 = self->f0x48_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    self->f0x48_64 = 0;
    self->f0x58_32 = 0;
    self->f0x50_32 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 56))); return;
}

struct class_146560760 *class_146560760::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v13;
    void *v2, *v5, *v14, *v17;
    uint64_t v3, v4, v8, v12, v15, v16;
    struct s_143efb640_32 *v6;
    uint32_t v7, v9;
    struct s_143efb640_33 *v10, *v11;
    struct s_143efb640_34 *v18;

    this->vt = ((struct class_146560760_vtbl *)((void *)&g_146560760));
    this->vf1();
    v1 = this->f0x7a_16;
    v2 = (void *)this->f0x70_64;
    if (v1 != 0) {
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = ((struct s_14023db00_34 *)(*(ptr_u *)v5));
            if (v6 == NULL || (v6->f0x6c_8 & 4) != 0) goto continue_b7;
            if (*(uint8_t *)(((char *)(v5)) + 12) != 1) {
                __trap("bp");
            }
            VCALL(v6, 0)(v6, 1);
            *(uint64_u *)v5 = 0;
        continue_b7:
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    v7 = this->f0x88_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_143efb640_33 *)(*(ptr_u *)(this->f0x80_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b15;
            do {
                v11 = (struct s_143efb640_33 *)v10->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                v10 = v11;
            } while (v10 != NULL);
            v9 = this->f0x88_32;
        continue_b15:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = this->f0x80_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x80_64 = 0;
    this->f0x90_32 = 0;
    this->f0x88_32 = 0;
    v13 = this->f0x7a_16;
    if (v13 != 0) {
        v14 = (void *)this->f0x70_64;
        v15 = (uint32_t)v13 << 4;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            v18 = ((struct s_14023db00_34 *)(*(ptr_u *)v17));
            if (v18 == NULL || (v18->f0x6c_8 & 4) != 0) goto continue_b25;
            if (*(uint8_t *)(((char *)(v17)) + 12) != 1) {
                __trap("bp");
            }
            VCALL(v18, 0)(v18, 1);
            *(uint64_u *)v17 = 0;
        continue_b25:
            v16 = v16 + 16;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    ((struct class_146560770 *)((struct class_146560770 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_143efb7d0(void *a1, struct class_14655f2f0 *a2, uint64_t a3, uint32_t a4)
{
    struct s_143efb7d0_32 *v1;
    void *v2;
    struct s_143efb7d0_33 *v3;
    uint8_t local_160[72];
    uint64_t local_118;
    uint8_t local_108[24];
    uint8_t local_c8[144];

    sub_144f92480(((struct s_140075a70_38 *)(local_160)));
    local_118 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_160)), &local_118, 12);
    sub_1403706f0(((struct s_140075a70_38 *)(local_160)), 0xf791a95f, a4, 2);
    sub_14521d3d0(((struct s_140034e90_1 *)(local_108)), ((struct s_140075a70_38 *)(local_160)), local_c8, 144, 1);
    *(uint64_u *)&local_108[16] = *(uint64_u *)&g_1498fb0a0;
    a2->vt->vf4__purecall(a2);
    sub_14521d490(a2, local_108, __noarg);
    v1 = ((struct s_143efb7d0_32 *)(*(ptr_u *)&local_108[8]));
    *(uint128_t *)a1 = 0;
    v2 = *(ptr_u *)local_108;
    v3 = (struct s_143efb7d0_33 *)v1->f0x0_64;
    sub_1401cfec0(v2, v3, v1->f0x30_32, v3->f0x4_32, v3->f0x0_32, ((uint64_t)(a1)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_108)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_160)));
    return;
}

void sub_143efb8d0(void *a1, struct class_14655f2f0 *a2)
{
    struct s_143efb8d0_32 *v1;
    void *v2;
    struct s_143efb8d0_33 *v3;
    uint8_t local_160[72];
    uint64_t local_118;
    uint8_t local_108[24];
    uint8_t local_c8[144];

    sub_144f92480(((struct s_140075a70_38 *)(local_160)));
    local_118 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_160)), &local_118, 12);
    sub_1403706f0(((struct s_140075a70_38 *)(local_160)), 0x6ddef121, 0, 2);
    sub_14521d3d0(((struct s_140034e90_1 *)(local_108)), ((struct s_140075a70_38 *)(local_160)), local_c8, 144, 1);
    *(uint64_u *)&local_108[16] = *(uint64_u *)&g_1498fb0a0;
    a2->vt->vf4__purecall(a2);
    sub_14521d490(a2, local_108, __noarg);
    v1 = ((struct s_143efb8d0_32 *)(*(ptr_u *)&local_108[8]));
    *(uint128_t *)a1 = 0;
    v2 = *(ptr_u *)local_108;
    v3 = (struct s_143efb8d0_33 *)v1->f0x0_64;
    sub_1401cfec0(v2, v3, v1->f0x30_32, v3->f0x4_32, v3->f0x0_32, ((uint64_t)(a1)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_108)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_160)));
    return;
}

void sub_143efb9d0(void *a1, struct class_14655f2f0 *a2, uint64_t a3, uint32_t a4)
{
    struct s_143efb9d0_32 *v1;
    struct s_143efb9d0_33 *v2;
    uint8_t local_160[72];
    uint64_t local_118;
    uint8_t local_108[24];
    uint8_t local_c8[144];

    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3f80000000000000;
    sub_144f92480(((struct s_140075a70_38 *)(local_160)));
    local_118 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_160)), &local_118, 12);
    sub_1403706f0(((struct s_140075a70_38 *)(local_160)), 0x98e1750c, a4, 0);
    sub_14521d3d0(((struct s_140034e90_1 *)(local_108)), ((struct s_140075a70_38 *)(local_160)), local_c8, 144, 1);
    *(uint64_u *)&local_108[16] = *(uint64_u *)&g_1498fb0a0;
    a2->vt->vf4__purecall(a2);
    sub_14521d490(a2, local_108, __noarg);
    v1 = ((struct s_143efb9d0_32 *)(*(ptr_u *)&local_108[8]));
    v2 = (struct s_143efb9d0_33 *)v1->f0x0_64;
    sub_1401cfec0(((void *)(*(uint64_u *)local_108)), v2, v1->f0x30_32, v2->f0x4_32, v2->f0x0_32, ((uint64_t)(a1)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_108)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_160)));
    return;
}

void sub_143efbad0(void *a1, struct class_14655f2f0 *a2)
{
    struct s_143efbad0_32 *v1;
    struct s_143efbad0_33 *v2;
    uint8_t local_160[72];
    uint64_t local_118;
    uint8_t local_108[24];
    uint8_t local_c8[144];

    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3f80000000000000;
    sub_144f92480(((struct s_140075a70_38 *)(local_160)));
    local_118 = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_160)), &local_118, 12);
    sub_1403706f0(((struct s_140075a70_38 *)(local_160)), 0xd9ad1a74, 0, 0);
    sub_14521d3d0(((struct s_140034e90_1 *)(local_108)), ((struct s_140075a70_38 *)(local_160)), local_c8, 144, 1);
    *(uint64_u *)&local_108[16] = *(uint64_u *)&g_1498fb0a0;
    a2->vt->vf4__purecall(a2);
    sub_14521d490(a2, local_108, __noarg);
    v1 = ((struct s_143efbad0_32 *)(*(ptr_u *)&local_108[8]));
    v2 = (struct s_143efbad0_33 *)v1->f0x0_64;
    sub_1401cfec0(((void *)(*(uint64_u *)local_108)), v2, v1->f0x30_32, v2->f0x4_32, v2->f0x0_32, ((uint64_t)(a1)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_108)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_160)));
    return;
}

void sub_143efbbd0(struct s_140e58080_0 *a1, struct class_14655f2f0 *a2, uint8_t a3)
{
    uint128_t v1, v2;

    v1 = a2->vt->vf4__purecall(a2);
    v2 = a2->vt->vf4__purecall(a2);
    sub_140e58080(a1, a2, insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.0f), 0, 32), v1, a3);
    return;
}

void sub_143efbc30(struct class_14655f2f0 *a1, void *a2, struct s_143efbc30_2 *a3)
{
    struct s_143efbc30_32 *v1;
    uint128_t v2, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v3, v5, v7, v9;
    struct s_143efbc30_33 *v4, *v8;
    uint32_t v6, v10;
    uint128_t local_78;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143efbc30_32 *)a1->f0x48_64;
    if ((uint8_t)sub_140825740(v1) == 0) {
        sub_141b94330(&local_48, a1, __noarg, 1);
        *(uint128_t *)a2 = v_fadd32x4(local_48, *(uint128_u *)a2);
        sub_140e57ce0(&local_58, a1);
        v2 = local_58;
    } else {
        v3 = v1->f0x20_64;
        v4 = (struct s_143efbc30_33 *)(v3 != 1 ? v3 + (uint64_t)v1 + 32 : 0);
        v5 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
        if (v5 == 0) {
            return;
        }
        v6 = *(uint32_u *)&g_1498fb0a8;
        v7 = (v5 << 3) + (v5 << 6);
        v8 = v4;
        v9 = v7;
        for (;;) {
            if (v8->f0x40_32 == v6) break;
            if (v9 == 72) {
                v8 = NULL;
                break;
            }
            v8 = ((struct s_1400525e0_35 *)(((char *)((void *)v8)) + 72));
            v9 = v9 - 72;
        }
        v10 = *(uint32_u *)&g_1498fb0ac;
        while (v4->f0x40_32 != v10) {
            if (v7 == 72) {
                v4 = NULL;
                break;
            }
            v4 = ((struct s_1400525e0_35 *)(((char *)((void *)v4)) + 72));
            v7 = v7 - 72;
        }
        if (v8 != NULL) {
            sub_144debac0(&local_60, ((void *)(sub_144d9e2f0(v8, v6))));
            if ((uint8_t)sub_145075d60(((struct s_140088f00_0 *)(local_60)), &local_78) != 0) {
                v11 = local_78;
                v12 = *(uint128_t *)a3;
                v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
                v14 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
                v15 = v_fmuladd32x4(v14, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
                v16 = v_fadd32x4(v15, v15);
                v17 = a3->f0xc_32;
                *(uint128_t *)a2 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v11), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13))), *(uint128_u *)a2);
            }
        }
        if (v4 == NULL) {
            return;
        }
        sub_144debac0(&local_60, ((void *)(sub_144d9e2f0(v4, *(uint32_u *)&g_1498fb0ac))));
        if ((uint8_t)sub_145075dc0(((struct s_140088f00_0 *)(local_60)), &local_78) == 0) {
            return;
        }
        v2 = local_78;
    }
    v18 = a3->f0xc_32;
    v19 = a3->f0x0_32;
    v20 = a3->f0x4_32;
    v21 = a3->f0x8_32;
    v22 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = v_shuffle32x4(v22, v2, 0, 5, 2, 7);
    v24 = v_shuffle32x4(v22, v2, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle64x2(v2, v22, 1, 2), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v2))));
    return;
}

struct class_14655f6c0 *class_14655f6c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_14655f6c0::vf2(uint128_t a2)
{
    int32_t v1;
    void *v2;

    v1 = this->f0x20_32;
    v2 = (void *)this->f0x8_64;
    sub_144ffbe80(((struct s_140034e90_1 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v1 - 1) << 3)))), a2, ((struct s_140034e90_1 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v1 << 3)))));
    this->f0x20_32 = this->f0x20_32 - 1;
    return;
}

uint64_t sub_143efbe90(void *a1, uint128_t a2, uint64_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    VCALL(a1, 6)(a1, a3, a4, a5, a6, a7);
    return VCALL(a1, 1)(a1, a2);
}

uint64_t class_14655f6c0::vf5(struct s_14002dec0_2 *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    if ((a2->f0x20_8 & 0x10) == 0 || (this->f0x24_8 & 1) != 0) {
        return sub_1452a43f0(((struct s_140034e90_1 *)(*(uint64_u *)(this->f0x8_64 + ((uint64_t)this->f0x20_32 << 3)))), ((struct s_14048e070_1 *)(a2)), a3, a4);
    }
    return sub_14048dfc0(((struct s_140034e90_1 *)(*(uint64_u *)(this->f0x8_64 + ((uint64_t)this->f0x20_32 << 3)))), a2, a3, a4, a5, a6);
}

uint64_t class_14655f6c0::vf6(uint64_t a2, uint128_t a3, uint128_t a4)
{
    this->vt->vf10(this);
    return this->vt->vf5(this, a2, a3, a4);
}

uint64_t class_14655f6c0::vf7(struct s_140034e90_1 *a2)
{
    return sub_144da54f0(((struct s_140034e90_1 *)(*(uint64_u *)(this->f0x8_64 + ((uint64_t)this->f0x20_32 << 3)))), a2, 0, ((uint64_t)(&g_14abbebc8)));
}

uint64_t class_14655f6c0::vf8(uint64_t a2)
{
    this->sub_1408c6330();
    return this->vt->vf7(this, a2);
}

uint64_t class_14655f6c0::vf11(uint64_t a2, struct s_14011b580_2 *a3, struct class_146699e40 *a4, uint64_t a5)
{
    struct s_143efbfc0_32 *v1;
    uint32_t v2;
    uint8_t local_58[12];
    uint8_t local_48[40];

    v1 = (struct s_143efbfc0_32 *)a5;
    sub_144e2ab00(((struct s_1405668f0_0 *)(local_48)), a4, ((struct s_140034e90_1 *)(*(uint64_u *)(this->f0x8_64 + ((uint64_t)this->f0x20_32 << 3)))));
    v2 = v1->f0x8_32;
    *(uint64_u *)local_58 = v1->f0x0_64;
    *(uint32_u *)&local_58[8] = v2;
    sub_14011b580(((void *)(a2)), ((struct s_140075fa0_2 *)(local_48)), a3, ((uint64_t)(local_58)), 0x25327820, 0);
    return sub_144e2aa90(local_48);
}

void sub_143efc040(struct s_143efc040_0 *a1, struct s_143efc040_1 *a2)
{
    uint64_t v1;
    struct s_141190230_0 *v2;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a1->f0x8_64 = v1;
    v2 = (struct s_141190230_0 *)a2->f0x8_64;
    if (v2 != NULL) {
        sub_143ecfba0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
    }
    a2->f0x0_64 = 0;
    return;
}

void sub_143efc090(void)
{
    uint32_t v1, v3, v5, v14, v16, v18, v20, v22, v24;
    void *v2, *v15, *v21;
    struct s_141190230_0 *v4;
    uint64_t v6, v19, v25;
    struct s_143efc090_32 *v7;
    struct s_141b78860_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_141b78860_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_144faf600_0 *v12;
    struct s_144faf600_0 *v13;
    struct s_141190230_0 *v17;
    struct s_141190230_0 *v23;

    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb700)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb730)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb760)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb790)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb7c0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb7f0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb820)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb850)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb880)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb8b0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb8e0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb910)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb940)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb970)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb9a0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fb9d0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fba00)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fba30)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fba60)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fba90)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbac0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbaf0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbb20)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbb50)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbb80)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbbb0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbbe0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbc10)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbc40)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbc70)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbca0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbcd0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbd00)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbd30)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbd60)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbd90)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbdc0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbdf0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbe20)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbe50)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbe80)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbeb0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbee0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbf10)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbf40)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbf70)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbfa0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fbfd0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc000)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc030)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc060)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc090)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc0c0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc0f0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc120)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc150)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc180)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc1b0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc1e0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc210)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc240)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc270)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc2a0)));
    sub_143ecfbd0(((struct s_141b99cc0_0 *)(&g_1498fc2d0)));
    v1 = *(uint32_u *)&g_1498fb5d4;
    v2 = *(ptr_u *)&g_1498fb5d8;
    v3 = v1;
    while (v3 != 0) {
        if (*(uint64_u *)v2 == 0) goto continue_b6;
        *(uint64_u *)v2 = 0;
        v4 = ((struct s_1406eaa90_0 *)(*(ptr_u *)(((char *)(v2)) + 8)));
        if (v4 != NULL) {
            sub_143ecfba0(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
            v3 = *(uint32_u *)&g_1498fb5d4;
        }
        v5 = v3 - 1;
        *(uint32_u *)&g_1498fb5d4 = v5;
        v3 = v5;
    continue_b6:
        v2 = ((char *)(v2)) + 16;
    }
    if (*(uint32_u *)&g_1498fb5d0 != 0) {
        v6 = *(uint64_u *)&g_1498fb5d8;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_1498fb5d8 = 0;
        *(uint32_u *)&g_1498fb5d0 = 0;
    }
    if (*(uint64_u *)&g_1498fb588 != 0) {
        sub_144e8abd0(((struct s_140b96f50_2 *)(&g_1498fb588)));
    }
    v7 = ((struct s_142e652a0_32 *)(*(ptr_u *)&g_1498fb580));
    if (v7 != NULL) {
        v8 = (struct s_141b78860_0 *)v7->f0x40_64;
        if (v8 != NULL) {
            sub_141b78860(v8);
        }
        v9 = (struct s_141b78860_0 *)v7->f0x48_64;
        if (v9 != NULL) {
            sub_141b78860(v9);
        }
        v10 = (struct s_141b78860_0 *)v7->f0x50_64;
        if (v10 != NULL) {
            sub_141b78860(v10);
        }
        v11 = (struct s_144faf600_0 *)v7->f0x0_64;
        if (v11 != NULL) {
            sub_144faf600(v11);
            v7->f0x0_64 = 0;
        }
        v12 = (struct s_144faf600_0 *)v7->f0x8_64;
        if (v12 != NULL) {
            sub_144faf600(v12);
            v7->f0x8_64 = 0;
        }
        v13 = (struct s_144faf600_0 *)v7->f0x10_64;
        if (v13 != NULL) {
            sub_144faf600(v13);
            v7->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v7)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 88);
    }
    *(uint64_u *)&g_1498fb580 = 0;
    v14 = *(uint32_u *)&g_1498fb664;
    v15 = *(ptr_u *)&g_1498fb668;
    v16 = v14;
    while (v16 != 0) {
        if (*(uint64_u *)v15 == 0) goto continue_b33;
        *(uint64_u *)v15 = 0;
        v17 = ((struct s_1406eaa90_0 *)(*(ptr_u *)(((char *)(v15)) + 8)));
        if (v17 != NULL) {
            sub_143ecfba0(v17);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 24);
            v16 = *(uint32_u *)&g_1498fb664;
        }
        v18 = v16 - 1;
        *(uint32_u *)&g_1498fb664 = v18;
        v16 = v18;
    continue_b33:
        v15 = ((char *)(v15)) + 16;
    }
    if (*(uint32_u *)&g_1498fb660 != 0) {
        v19 = *(uint64_u *)&g_1498fb668;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        *(uint64_u *)&g_1498fb668 = 0;
        *(uint32_u *)&g_1498fb660 = 0;
    }
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_1498fb650)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_1498fb648)));
    *(uint128_u *)&g_1498fb648 = 0;
    v20 = *(uint32_u *)&g_1498fb6f4;
    v21 = *(ptr_u *)&g_1498fb6f8;
    v22 = v20;
    while (v22 != 0) {
        if (*(uint64_u *)v21 == 0) goto continue_b44;
        *(uint64_u *)v21 = 0;
        v23 = ((struct s_1406eaa90_0 *)(*(ptr_u *)(((char *)(v21)) + 8)));
        if (v23 != NULL) {
            sub_143ecfba0(v23);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 24);
            v22 = *(uint32_u *)&g_1498fb6f4;
        }
        v24 = v22 - 1;
        *(uint32_u *)&g_1498fb6f4 = v24;
        v22 = v24;
    continue_b44:
        v21 = ((char *)(v21)) + 16;
    }
    if (*(uint32_u *)&g_1498fb6f0 != 0) {
        v25 = *(uint64_u *)&g_1498fb6f8;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        *(uint64_u *)&g_1498fb6f8 = 0;
        *(uint32_u *)&g_1498fb6f0 = 0;
    }
    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_1498fb6e0)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_1498fb6d8)));
    *(uint128_u *)&g_1498fb6d8 = 0;
    return;
}

int32_t sub_143efc620(uint64_t a1)
{
    return sub_1402c0c30(((struct s_1402c0c30_0 *)(&g_1498fb670)), (uint32_t)(a1 - 1) & 0x7f);
}

void sub_143efc640(uint32_t a1)
{
    uint64_t v1, v2, v7, v13;
    uint32_t v3, v4, v5, v6, v8, v9, v10, v11, v14;
    bool v12;

    v1 = (uint64_t)a1 * 20;
    v2 = *(uint64_u *)&g_1498fb678 + v1 + 4;
    v3 = atomic_add32(v2, 0xffffffff);
    if (v3 != 1) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_1498fb678 + v1 + 16) = 1;
    v4 = *(uint32_u *)&g_1498fb6b0;
    if (v4 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_1498fb6b8 - *(uint32_u *)&g_1498fb6b4 == v4), 1)) {
        return;
    }
    if (*(uint32_u *)&g_1498fb6b8 - *(uint32_u *)&g_1498fb6b4 >= v4) {
        return;
    }
    v5 = v4;
    do {
        v6 = v5 - 1;
        v7 = *(uint32_u *)&g_1498fb6b8;
        for (;;) {
            v8 = *(uint32_u *)(*(uint64_u *)&g_1498fb6c0 + ((uint64_t)((uint32_t)v7 & v6) << 2));
            if (v8 != (uint32_t)v7) {
                v9 = *(uint32_u *)&g_1498fb6b8;
                if (v8 < (uint32_t)v7) break;
                v7 = v9;
            } else {
                v10 = v7 + 1;
                v11 = atomic_cas32((uint64_t)&g_1498fb6b8, (uint32_t)v7, v10);
                v12 = (uint32_t)v7 == v11;
                v7 = v12 ? v7 : (uint64_t)v11;
                if (v12) {
                    v13 = (uint64_t)((uint32_t)v7 & v6) << 2;
                    *(uint32_u *)(*(uint64_u *)&g_1498fb6c8 + v13) = a1;
                    *(uint32_u *)(*(uint64_u *)&g_1498fb6c0 + v13) = v10;
                    return;
                }
            }
        }
        v14 = *(uint32_u *)&g_1498fb6b0;
        v5 = v14;
    } while (v9 - *(uint32_u *)&g_1498fb6b4 < v5);
    return;
}

int32_t sub_143efc700(uint32_t a1)
{
    return *(uint32_u *)(*(uint64_u *)&g_1498fb678 + (uint64_t)a1 * 20 + 8);
}

int32_t sub_143efc720(uint32_t a1)
{
    uint32_t v1;

    v1 = ((uint32_t)sub_144e890c0(a1) + 63) >> 6;
    return v1;
}

void sub_143efc740(struct s_143efc740_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5, *v13;
    uint32_t v3, v6, v7, v9, v11, v12;
    uint64_t v4, v8;
    uint8_t v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1->f0x4_32;
    if (v3 != a1->f0x0_32) {
        v4 = v3;
        v5 = (void *)a1->f0x8_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 4);
        v7 = a1->f0x4_32;
        if (v7 != 0) {
            memcpy(v5, ((void *)(a1->f0x8_64)), (uint64_t)v7 << 4);
        }
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v6;
        v4 = a1->f0x4_32;
    }
    a1->f0x4_32 = v4 + 1;
    if (v5 != NULL) {
        v9 = *(uint32_u *)a4;
        v10 = *(uint8_t *)a3;
        v11 = *(uint32_u *)v2;
        v12 = *(uint32_u *)v1;
        v13 = ((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 4);
        *(uint8_t *)v13 = *(uint8_t *)a2;
        *(uint8_t *)(((char *)(v13)) + 1) = v10;
        *(uint16_u *)(((char *)(v13)) + 2) = 0;
        *(uint32_u *)(((char *)(v13)) + 4) = v9;
        *(uint32_u *)(((char *)(v13)) + 8) = v12;
        *(uint32_u *)(((char *)(v13)) + 12) = v11;
    }
    return;
}

struct class_146560310 *class_146560310::vf0(uint32_t a2)
{
    sub_1424957a0(((struct class_146197d60 *)(this->f0x18_64)));
    sub_1424957a0(((struct class_146197d60 *)(this->f0x10_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_143efc860(void)
{
    struct class_146560310 *v1;
    uint64_t v2, v6;
    struct s_143efc860_32 *v3;
    uint32_t v4, v5, v8, v9;
    struct s_143efc860_33 *v7;

    sub_141190230(((struct s_1406eaa90_0 *)(&g_149930360)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_149930358)));
    *(uint64_u *)&g_149930358 = 0;
    sub_141190230(((struct s_1406eaa90_0 *)(&g_149930380)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_149930378)));
    *(uint64_u *)&g_149930378 = 0;
    *(uint64_u *)&g_149930338 = 0;
    *(uint32_u *)&g_149930320 = 0;
    *(uint32_u *)&g_149930324 = 0;
    *(uint32_u *)&g_14993032c = 0;
    *(uint32_u *)&g_149930328 = 0;
    *(uint64_u *)&g_149930330 = 0;
    v1 = ((struct class_146560310 *)(*(ptr_u *)&g_1499304f8));
    if (v1 != NULL) {
        v1->vt->vf2_deleting_dtor(v1);
        *(uint64_u *)&g_1499304f8 = 0;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)(g_1498fc328 + v2)));
        if (v3 == NULL) goto continue_143efc92d;
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 != 1) goto continue_143efc92d;
        VCALL(v3, 1)(v3);
        v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 2)(v3);
        }
    continue_143efc92d:
        *(uint128_u *)(g_1498fc320 + v2) = 0;
        sub_144e89060(((struct s_140003340_34 *)(((char *)((void *)&g_1498fc330)) + v2)));
        sub_144e89060(((struct s_140003340_34 *)(((char *)((void *)&g_1498fc348)) + v2)));
        *(uint8_t *)(g_1498fc384 + v2) = 0;
        *(uint64_u *)(g_1498fc37c + v2) = 0;
        v2 = v2 + 104;
    } while (v2 != 0x1a000);
    v6 = 0;
    do {
        v7 = ((struct s_140003fc0_36 *)(*(ptr_u *)(g_149916328 + v6)));
        if (v7 == NULL) goto continue_143efc996;
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 != 1) goto continue_143efc996;
        VCALL(v7, 1)(v7);
        v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v7, 2)(v7);
        }
    continue_143efc996:
        *(uint128_u *)(g_149916320 + v6) = 0;
        sub_144e89060(((struct s_140003340_34 *)(((char *)((void *)&g_149916330)) + v6)));
        sub_144e89060(((struct s_140003340_34 *)(((char *)((void *)&g_149916348)) + v6)));
        *(uint8_t *)(g_149916384 + v6) = 0;
        *(uint64_u *)(g_14991637c + v6) = 0;
        v6 = v6 + 104;
    } while (v6 != 0x1a000);
    return;
}

void sub_143efc9f0(void *a1, struct s_143efc9f0_1 *a2)
{
    struct s_143efc9f0_32 *v1;
    uint64_t v2, v3, v5, v6;
    struct s_143efc9f0_33 *v4;
    uint8_t local_68[24];
    uint64_t local_50;

    v1 = ((struct s_143efc9f0_32 *)(*(ptr_u *)a1));
    sub_144e88f40(((struct s_140003340_34 *)(local_68)), ((struct s_140003340_34 *)(((char *)((void *)v1)) + 0x34060)));
    sub_1451da7c0(a2->f0x0_64, ((fn_t)(a2->f0x8_64)), ((struct s_140035f60_2 *)(*(uint64_u *)local_68)));
    sub_144e88f40(((struct s_140003340_34 *)(local_68)), ((struct s_140003340_34 *)(((char *)((void *)v1)) + 0x34040)));
    sub_1451da7c0(a2->f0x0_64, ((fn_t)(a2->f0x8_64)), ((struct s_140035f60_2 *)(*(uint64_u *)local_68)));
    if (v1->f0x34014_32 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 * 104 + ((uint64_t)v1->f0x34010_32 * 0x1a000 + (uint64_t)v1);
        *(uint64_u *)&local_68[16] = *(uint64_u *)(v3 + 56);
        *(uint128_t *)local_68 = *(uint128_u *)(v3 + 40);
        sub_140320570(a2, ((struct s_140035f60_2 *)(*(uint64_u *)(v3 + 16))), local_68);
        v4 = ((struct s_143efc9f0_33 *)(*(ptr_u *)v3));
        if (v4->f0x60_32 == 0) goto continue_b5;
        v5 = 0;
        do {
            v6 = v5 << 2;
            sub_144e88fc0(((struct s_140003340_34 *)(&local_50)), *(uint32_u *)(v4->f0x98_64 + v6));
            sub_1451da7c0(a2->f0x0_64, ((fn_t)(a2->f0x8_64)), ((struct s_140035f60_2 *)(local_50)));
            sub_144e88ff0(((struct s_140003340_34 *)(&local_50)), *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v3 + 128) + v6));
            sub_1451da7c0(a2->f0x0_64, ((fn_t)(a2->f0x8_64)), ((struct s_140035f60_2 *)(local_50)));
            v4 = ((struct s_143efc9f0_33 *)(*(ptr_u *)v3));
            v5 = v5 + 1;
        } while (v5 < v4->f0x60_32);
    continue_b5:
        v2 = v2 + 1;
    } while (v2 < v1->f0x34014_32);
    return;
}

void sub_143efcb40(void)
{
    struct s_143efcb40_33 *v1;
    uint64_t local_10;

    if (__builtin_expect(!!(*(uint8_t *)&g_149930500 == 1), 0)) {
        v1 = ((struct s_1433ac080_33 *)(*(ptr_u *)&g_1499304f8));
        local_10 = (uint64_t)&g_1498fc320;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e39d60(((struct s_140066da0_32 *)(v1->f0x18_64)), ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), &local_10, ((uint64_t)(sub_143efc9f0)));
    }
    return;
}

void sub_143efcbc0(void *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    void *v4;
    struct s_143efcbc0_32 *v5;
    uint32_t v6, v7;
    uint16_t local_28;
    uint8_t local_20[16];

    v1 = *(uint64_u *)&g_1498fa7d0;
    v2 = *(uint64_u *)&g_1498fa7d8;
    v3 = a2;
    v4 = ((char *)(a1)) + 8;
    if (v1 == 0) {
        ((fn_t)v2)(local_20, v3, v3, 32);
    } else {
        local_28 = 32;
        ((fn_t)v2)(v1, local_20, v3);
    }
    sub_140fe98a0(((struct s_140003fc0_0 *)(v4)), local_20);
    v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_20[8]));
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 2)(v5);
            }
        }
    }
    return;
}

void sub_143efcc50(uint64_t a1, struct s_141b78860_0 *a2)
{
    sub_141b78860(a2); return;
}

void sub_143efcc60(uint64_t a1, struct s_144faf600_0 *a2)
{
    sub_144faf600(a2); return;
}

void sub_143efcc70(uint64_t a1, struct s_143efcc70_1 *a2)
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144faf600_0 *)a2->f0x0_64;
    if (v1 != NULL) {
        sub_144faf600(v1);
        a2->f0x0_64 = 0;
    }
    v2 = (struct s_144faf600_0 *)a2->f0x8_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        a2->f0x8_64 = 0;
    }
    v3 = (struct s_144faf600_0 *)a2->f0x10_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        a2->f0x10_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(a2)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 64); return;
}

void sub_143efcce0(uint64_t a1, struct s_143efcce0_1 *a2)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_144faf600_0 *v5;
    struct s_144faf600_0 *v6;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141b78860_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
    }
    v2 = (struct s_141b78860_0 *)a2->f0x48_64;
    if (v2 != NULL) {
        sub_141b78860(v2);
    }
    v3 = (struct s_141b78860_0 *)a2->f0x50_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
    }
    v4 = (struct s_144faf600_0 *)a2->f0x0_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        a2->f0x0_64 = 0;
    }
    v5 = (struct s_144faf600_0 *)a2->f0x8_64;
    if (v5 != NULL) {
        sub_144faf600(v5);
        a2->f0x8_64 = 0;
    }
    v6 = (struct s_144faf600_0 *)a2->f0x10_64;
    if (v6 != NULL) {
        sub_144faf600(v6);
        a2->f0x10_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(a2)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 88); return;
}

struct s_143efcd80_0 *sub_143efcd80(struct s_143efcd80_0 *a1, uint32_t a2, struct s_143efcd80_2 *a3)
{
    uint64_t v1, v2, v3, v4, v6;
    void *v5, *v7;

    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    v1 = a3->f0x0_64;
    *(uint128_u *)&a1->f0x20_64 = 0;
    if (!(v1 == 0)) {
        ((fn_t)a3->f0x10_64)(((uint64_t)a1 + 63) & 0xfffffffffffffff0, v1);
        a1->f0x80_64 = a3->f0x8_64;
        a1->f0x88_64 = a3->f0x10_64;
        a1->f0x90_64 = a3->f0x18_64;
    } else {
        v2 = a3->f0x8_64;
        if (v2 == 0) {
            *(uint128_u *)&a1->f0x80_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 63) & 0xfffffffffffffff0) = v2;
            a1->f0x80_64 = (uint64_t)sub_14095eb60;
            a1->f0x88_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x90_64 = 0;
    }
    a1->f0x98_32 = a2;
    v3 = a2;
    a1->f0x9c_64 = 0;
    v4 = v3 << 3;
    v5 = (void *)sub_144f97130(v4);
    v6 = v3 << 2;
    a1->f0x20_64 = (uint64_t)v5;
    v7 = (void *)sub_144f97130(v6);
    a1->f0x28_64 = (uint64_t)v7;
    memset(v5, 0, v4);
    memset(v7, 0, v6);
    return a1;
}

void sub_143efceb0(void)
{
    uint32_t v1;

    v1 = (uint32_t)(sub_140646cf0() + 4);
    sub_143efcf80(0, v1);
    sub_143efcf80(1, v1);
    sub_143efcf80(2, v1);
    sub_143efcf80(3, v1);
    sub_143efcf80(4, v1);
    sub_143efcf80(5, v1);
    sub_143efcf80(6, v1);
    sub_143efcf80(7, v1);
    sub_143efcf80(8, v1);
    sub_143efcf80(9, v1);
    sub_143efcf80(10, v1);
    sub_143efcf80(11, v1);
    sub_143efcf80(12, v1);
    sub_143efcf80(13, v1);
    sub_143efcf80(14, v1);
    sub_143efcf80(15, v1); return;
}

void sub_143efcf80(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140646d00_0 *v2;

    v1 = ((uint64_t)a1 << 3) + (uint64_t)g_149930698;
    v2 = ((struct s_140004b40_0 *)(*(ptr_u *)v1));
    *(uint64_u *)v1 = 0;
    if (v2 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140646ce0)(v2, a2, 152);
    sub_143efcfd0(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 168); return;
}

void sub_143efcfd0(struct s_143efcfd0_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_140004b40(a1);
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    v2 = a1->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x28_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    sub_144d9dab0(a1);
    v3 = a1->f0x90_64;
    if (v3 == 0) {
        return;
    }
    ((fn_t)v3)(((uint64_t)a1 + 63) & 0xfffffffffffffff0); return;
}

void sub_143efd050(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_149930718, 1);
    return;
}

void sub_143efd060(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149930720))); return;
}

uint64_t class_146560330__vf11(void)
{
    return (uint64_t)&g_149fee6b8;
}

void sub_143efd080(void *a1)
{
    struct s_143efd080_32 *v1;
    struct s_143efd080_33 *v2;
    uint32_t v3, v4;

    sub_143efd0e0(a1);
    v1 = ((struct s_143efd080_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143efd080_33 *)v1->f0x18_64;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v3 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    return;
}

void sub_143efd0e0(void *a1)
{
    sub_145b3ab70(a1, 0); return;
}

int32_t sub_143efd0f0(void *a1, struct s_144e2ac90_0 *a2, struct s_143efd0f0_2 *a3, struct s_143efd0f0_3 *a4)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint8_t local_40[17];

    v1 = sub_143efd180(a4->f0x70_32, a3->f0x60_32);
    v2 = *(uint64_u *)a1;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)v2;
    }
    if (v1 == v3) {
        v4 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        *(ptr_u *)local_40 = a3;
        *(ptr_u *)&local_40[8] = a4;
        *(uint8_t *)&local_40[16] = 1;
        sub_144e2ac90(a2, v1, ((uint64_t)a3 & 0xffffffffffff0000) | 8, ((uint64_t)(sub_143efd190)), ((uint64_t)(sub_143efd1a0)), ((uint64_t)(local_40)), ((uint64_t)(a1)));
        v4 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&local_40[16];
    }
    return v4;
}

uint64_t sub_143efd180(uint64_t a1, uint32_t a2)
{
    return a2 | (a1 << 32);
}

uint64_t sub_143efd190(struct s_143efd190_0 *a1)
{
    return sub_143efd410(*(uint16_u *)(a1->f0x8_64 + 56));
}

int32_t sub_143efd1a0(struct s_143efd1a0_0 *a1, void *a2)
{
    struct s_143efd290_1 *v1;
    struct s_143efd1e0_0 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_143efd290_1 *)a1->f0x0_64;
    v2 = (struct s_143efd1e0_0 *)a1->f0x8_64;
    if (v1 == NULL) {
        v3 = sub_143efd1e0(v2, a2);
    } else {
        v3 = sub_143efd290(v2, v1, a2);
    }
    a1->f0x10_8 = v3;
    v4 = *(uint32_u *)a2;
    return (v4 << 3) + ((uint64_t)v4 << 2) + 4;
}

int8_t sub_143efd1e0(struct s_143efd1e0_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2, v3;
    void *v4, *v9, *v10;
    struct s_140047dc0_0 *v5;
    uint64_t v6, v7, v8;
    uint8_t local_4c[12];

    v1 = a1->f0x38_16;
    *(uint64_u *)&local_4c[4] = v1;
    if (v1 == 0) {
        return *(uint32_u *)&local_4c[4] != 0;
    }
    v2 = *(uint64_u *)&local_4c[4];
    sub_1447ac990(a2, v2);
    v3 = *(uint32_u *)a2;
    v4 = (void *)a1->f0x30_64;
    v5 = (struct s_140047dc0_0 *)a1->f0x50_64;
    v6 = v2 << 4;
    v7 = v3 << 1;
    v8 = 0;
    v9 = ((char *)(a2)) + 4;
    do {
        v10 = ((char *)(v4)) + v8;
        *(uint32_u *)(((char *)(v9)) + ((uint64_t)v3 << 2)) = *(uint32_u *)(((char *)(v10)) + 4);
        *(uint32_u *)(((char *)(v9)) + (v7 << 2)) = *(uint32_u *)(((char *)(v10)) + 8);
        if ((uint8_t)sub_140047dc0(v5, *(uint32_u *)v10, local_4c) != 0) {
            *(uint32_u *)v9 = *(uint32_u *)local_4c;
        }
        v8 = v8 + 16;
        v9 = ((char *)(v9)) + 4;
    } while (v6 != v8);
    return *(uint32_u *)&local_4c[4] != 0;
}

int32_t sub_143efd290(struct s_143efd290_0 *a1, struct s_143efd290_1 *a2, void *a3)
{
    uint16_t v1, v13;
    uint32_t v2, v3;
    void *v4, *v5, *v10;
    uint64_t v6, v7, v8, v9, v11, v12, v14, v15;
    float v16;
    uint8_t local_8c[20];

    if (a2->f0x60_32 == *(uint32_u *)(a1->f0x50_64 + 96)) {
        return sub_143efd1e0(a1, a3);
    }
    v1 = a1->f0x38_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        sub_1447ac990(a3, v1);
        v3 = *(uint32_u *)a3;
        v4 = (void *)a1->f0x30_64;
        v5 = ((char *)(a3)) + 4;
        v6 = (uint64_t)a3 + ((uint64_t)(v3 << 1) << 2) + 4;
        v7 = (uint32_t)v1 << 2;
        *(uint64_u *)&local_8c[4] = v1;
        v8 = (uint64_t)a3 + ((uint64_t)v3 << 2) + 4;
        *(ptr_u *)&local_8c[12] = a1;
        v9 = 0;
        do {
            v10 = ((char *)(v4)) + (v9 << 2);
            *(uint32_u *)(v8 + v9) = *(uint32_u *)(((char *)(v10)) + 4);
            if ((uint8_t)sub_140047dc0(a2, *(uint32_u *)v10, local_8c) != 0) {
                *(uint32_u *)(((char *)(v5)) + v9) = *(uint32_u *)local_8c;
                *(uint32_u *)(v6 + v9) = 0x3f800000;
            }
            v9 = v9 + 4;
        } while (v7 != v9);
        v11 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&local_8c[12] + 116));
        v2 = (v8 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v11 != 0) {
            v12 = *(uint64_u *)&local_8c[4];
            v13 = *(uint16_u *)(a2->f0x28_64 + 72);
            v14 = 0;
            do {
                v15 = v14 << 2;
                v16 = as_f32((uint32_t)sub_1440a7d20(((void *)(a2->f0x38_64)), ((void *)(a2->f0x40_64)), *(uint32_u *)(((char *)(v5)) + v15), v13));
                *(uint32_u *)(v6 + v15) = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v16), 0, 32), insert128(0x3f800000, as_u32(1.0f / v16), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v14 = v14 + 1;
            } while (v12 != v14);
        }
    }
    return v2;
}

uint64_t sub_143efd410(uint16_t a1)
{
    return ((uint32_t)a1 << 3) + ((uint64_t)a1 << 2) + 4;
}

int32_t sub_143efd420(struct s_143efd420_0 *a1, struct s_143efd420_1 *a2, struct s_143efd420_2 *a3)
{
    struct s_143efd420_32 *v1;
    uint64_t v2, v3, v6, v7, v9, v10, v11, v14, v15, v16;
    struct s_143efd420_33 *v4;
    struct s_143efd0f0_2 *v5;
    void *v8;
    int32_t v12, v13, v17;
    uint64_t local_38;

    v1 = (struct s_143efd420_32 *)a1->f0x0_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        v4 = (struct s_143efd420_33 *)((fn_t)v3)(0);
    } else {
        v4 = (struct s_143efd420_33 *)((fn_t)v3)(v2, 0);
    }
    v5 = (struct s_143efd0f0_2 *)v4->f0x18_64;
    local_38 = 0;
    v6 = sub_143efd0f0(&local_38, ((struct s_14001a000_35 *)(a1->f0x8_64)), v5, ((struct s_14001a900_33 *)(v1)));
    if ((uint8_t)v6 == 0) {
        sub_144e2aa90(&local_38);
        return v6;
    }
    a3->f0x8_16 = 0;
    a3->f0x18_16 = 0;
    *(uint64_u *)(((char *)((void *)a3)) + 32) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a3)) + 40) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a3)) + 48) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a3)) + 56) = 0xff7fffffff7fffff;
    a3->f0x40_64 = 0;
    v7 = local_38;
    v8 = (void *)(v7 == 0 ? v7 : v7 + 32);
    if ((int32_t)v1->f0x6c_32 >= 1) {
        v9 = a2->f0x0_64;
        v10 = a2->f0x8_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v11 = ((fn_t)v10)(v9, 0);
        } else {
            v11 = ((fn_t)v10)(0, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
        }
        sub_144817f10(a3, v11, v8);
        v12 = v1->f0x6c_32;
        if (v12 >= 2) {
            v13 = v12 + 1;
            do {
                v14 = a2->f0x0_64;
                v15 = a2->f0x8_64;
                if (v14 == 0) {
                    v16 = ((fn_t)v15)(0);
                } else {
                    v16 = ((fn_t)v15)(v14, 0);
                }
                sub_144817f10(a3, v16, v8);
                v17 = v13 - 1;
                v13 = v17;
            } while (v13 > 2);
        }
    }
    a3->f0x44_32 = (uint32_t)sub_145b34040(a3);
    sub_144e2aa90(&local_38);
    return v6;
}

int8_t sub_143efd540(struct s_143efd540_0 *a1, struct s_141a037f0_0 *a2, uint64_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    int32_t v4;
    float v5, v7, v8;
    struct s_143efd540_32 *v6;
    uint32_t v9;
    struct s_143efd540_33 *v10;
    v256_t v11;
    uint8_t local_10c[20];
    uint8_t local_f8[28];
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    *(uint64_u *)&local_10c[12] = a3;
    *(ptr_u *)&local_10c[4] = a1;
    v3 = 0;
    v4 = 0xffffffff;
    v5 = 3.4028235e38f;
    do {
        v6 = ((struct s_143efd540_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        *(uint128_t *)local_f8 = 0;
        *(ptr_u *)&local_f8[16] = (void *)&g_146188928;
        *(uint32_u *)&local_f8[24] = 0;
        if (v4 < 0) {
            v7 = 3.4028235e38f;
        } else {
            v7 = v5;
        }
        *(float_u *)local_10c = v7;
        if ((uint8_t)sub_141a037f0(a2, ((struct s_141a037f0_1 *)(v6->f0x20_64)), ((struct s_140003730_35 *)(local_f8)), ((uint64_t)(local_10c))) == 0) goto continue_b6;
        v8 = *(float_u *)local_10c;
        if (__builtin_expect(!!(v5 > v8), 0)) {
            v9 = *(uint32_u *)&local_f8[24];
            local_d8 = *(uint128_t *)local_f8;
            sub_145b33d80(&local_d8, v9, local_c8);
            v4 = v3;
            v5 = v8;
        }
    continue_b6:
        v3 = v3 + 1;
    } while (v1 != v3);
    if (__builtin_expect(!!(v4 > -1), 0)) {
        v10 = ((struct s_143efd540_33 *)(*(ptr_u *)&local_10c[12]));
        sub_145b3ab70(((char *)((void *)v10)) + 64, ((struct s_145b3ab70_1 *)(*(uint64_u *)&local_10c[4])));
        v10->f0x48_32 = v4;
        v10->f0x4c_f32 = v5;
        v11 = *(v256_u *)&local_c8[32];
        *(v256_u *)v10 = *(v256_u *)local_c8;
        *(v256_u *)(((char *)((void *)v10)) + 32) = v11;
        return 1;
    }
    return 0;
}

struct class_146560398 *class_146560398::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_146560398::dtor()
{
    struct class_1465a28b0 *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_146560398_vtbl *)((void *)&g_146560398));
    sub_143efd770(this);
    v1 = (struct class_1465a28b0 *)this->f0x58_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 64)));
    if (this->f0x3a_16 != 0) {
        v2 = this->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x2a_16 != 0) {
        v3 = this->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    this->vt = ((struct class_146560398_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}

void sub_143efd770(struct class_146560398 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6, v9;
    struct s_143efd840_0 *v5;
    struct class_1465a20b8 *v7;
    uint32_t v8;

    v1 = a1->f0x28_16;
    v2 = (void *)a1->f0x20_64;
    if (v1 == 0) {
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    } else {
        v3 = 0;
        do {
            v4 = v3 << 3;
            v5 = ((struct s_143efd840_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                sub_143efd840(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
                v2 = (void *)a1->f0x20_64;
            }
            *(uint64_u *)(((char *)(v2)) + v4) = 0;
            v3 = v3 + 1;
        } while (v1 != v3);
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v6 = a1->f0x30_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    v7 = (struct class_1465a20b8 *)a1->f0x50_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            v7->vt->vf0_deleting_dtor(v7, 1);
        }
        a1->f0x50_64 = 0;
    }
    v9 = a1->f0x58_64;
    if (v9 == 0) {
        return;
    }
    sub_1401097f0(((struct class_1465a28b0 *)(v9))); return;
}

void sub_143efd840(struct s_143efd840_0 *a1)
{
    uint8_t v1, v2;
    struct s_1416b40b0_0 *v3;
    uint64_t v4, v5;

    v1 = a1->f0xc_8;
    v2 = v1;
    if ((v1 & 1) != 0) {
        v3 = (struct s_1416b40b0_0 *)a1->f0x20_64;
        if (v3 != NULL) {
            sub_1416b40b0(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 96);
            v2 = a1->f0xc_8;
        }
        a1->f0x20_64 = 0;
    }
    if ((v2 & 2) != 0) {
        v4 = a1->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
            v2 = a1->f0xc_8;
        }
        a1->f0x10_64 = 0;
    }
    if ((v2 & 4) != 0) {
        v5 = a1->f0x18_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x18_64 = 0;
    }
    return;
}

struct class_1465603a8 *class_1465603a8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1465603a8::dtor()
{
    this->vt = ((struct class_1465603a8_vtbl *)((void *)&g_1465603a8));
    ((struct class_146560770 *)((struct class_146560770 *)this))->vf1();
    ((struct class_146560770 *)((struct class_146560770 *)this))->dtor(); return;
}

int32_t sub_143efd920(struct s_143efd420_0 *a1, uint64_t a2, struct s_143efd420_2 *a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a2;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_143efd960;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_143efd420(a1, ((struct s_140007b80_0 *)(local_20)), a3);
}

uint64_t sub_143efd960(void *a1, int32_t a2)
{
    return (int64_t)a2 * 480 + *(uint64_u *)a1;
}

int32_t sub_143efd970(struct s_143efd970_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint8_t local_2888[73];
    uint8_t local_2828[2048];
    uint8_t local_2028[8200];

    __chkstk();
    sub_1416b4070(((struct s_1416b4070_0 *)(local_2888)));
    *(ptr_u *)local_2888 = local_2028;
    *(uint32_u *)&local_2888[8] = 0x2000000;
    *(ptr_u *)&local_2888[16] = local_2828;
    *(uint32_u *)&local_2888[24] = 0x2000000;
    *(uint8_t *)&local_2888[72] = *(uint8_t *)&local_2888[72] | 1;
    if ((uint8_t)sub_143efd920(a1, a2, ((struct s_140abace0_1 *)(local_2888))) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_143efd540(((struct s_143efd420_32 *)(a1->f0x0_64)), ((struct s_1416b4130_1 *)(local_2888)), a3);
    }
    sub_1416b40b0(((struct s_1416b40b0_0 *)(local_2888)));
    return v1;
}
