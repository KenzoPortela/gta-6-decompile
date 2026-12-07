#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140074d70.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/control/control_1407876e0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/control/control_14100c8e0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/streaming/streaming_1410934d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"
#include "americas/src/sub_story/game/system/system_14225dd10.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/scene/flyTargetMax.h"
#include "americas/src/sub_story/game/control/control_1422da8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/scene/scene_14230eee0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230f020.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423530b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142353d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423577f0.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/scene/scene_142385c20.h"
#include "americas/src/sub_story/game/scene/scene_142385d20.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/control/control_1423bac40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/scene/scene_145a0ec50.h"
#include "americas/src/sub_story/game/scene/scene_145a0eca0.h"
#include "americas/src/sub_story/game/scene/scene_145a0ecb0.h"
#include "americas/src/sub_story/game/network/network_145b06da0.h"
#include "americas/src/sub_story/game/animation/animation_145b56c80.h"
#include "americas/src/sub_story/game/scene/scene_145b6e7c0.h"
#include "americas/src/sub_story/game/network/network_145b78140.h"
#include "americas/src/sub_story/game/system/system_145ba9920.h"

void sub_1423af3d0(struct s_14239bef0_0 *a1, void *a2, struct s_14239bef0_2 *a3, struct s_14239bef0_3 *a4)
{
    sub_14239bef0(a1, a2, a3, a4); return;
}

void *class_146625920::ctor_3(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v1 = (void *)&g_146625810;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_146625840;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1466258f0;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146625900;
    this->vt = ((struct class_146625920_vtbl *)((void *)&g_146625920));
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 224)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    return v1;
}

void *class_146625900::ctor_3(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 24;
    *(ptr_u *)v1 = (void *)&g_146625810;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_146625840;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1466258f0;
    this->vt = ((struct class_146625900_vtbl *)((void *)&g_146625900));
    this->f0x8_64 = (uint64_t)&g_146625920;
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 232)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    return v1;
}

void *class_1466258f0::ctor_3(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_146625810;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_146625840;
    this->vt = ((struct class_1466258f0_vtbl *)((void *)&g_1466258f0));
    this->f0x8_64 = (uint64_t)&g_146625900;
    this->f0x10_64 = (uint64_t)&g_146625920;
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 240)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    return v1;
}

void *class_146625840::ctor_3(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_146625810;
    this->vt = ((struct class_146625840_vtbl *)((void *)&g_146625840));
    this->f0x8_64 = (uint64_t)&g_1466258f0;
    this->f0x10_64 = (uint64_t)&g_146625900;
    this->f0x18_64 = (uint64_t)&g_146625920;
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 248)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    return v1;
}

struct class_146625810 *sub_1423af5a0(struct class_146625810 *a1, uint32_t a2)
{
    a1->vt = ((struct class_146625810_vtbl *)((void *)&g_146625810));
    a1->f0x8_64 = (uint64_t)&g_146625840;
    a1->f0x10_64 = (uint64_t)&g_1466258f0;
    a1->f0x18_64 = (uint64_t)&g_146625900;
    a1->f0x20_64 = (uint64_t)&g_146625920;
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 256)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}

int32_t class_1461c5180::vf4(uint32_t a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2;
    struct s_1423af610_32 *v3;
    uint32_t v4;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[16];
    uint8_t local_178[32];
    uint8_t local_158[40];
    uint8_t local_130[40];
    uint8_t local_108[212];

    *(v256_u *)&local_108[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    if ((uint64_t)this + 320 != (uint64_t)local_108) {
        v1 = this->f0x210_32;
        *(uint32_u *)&local_108[208] = v1;
        if (v1 == 0) {
            v2 = 0;
        } else {
            memcpy(&local_108[16], ((char *)((void *)this)) + 336, (int64_t)v1 << 2);
            v2 = *(int32_u *)&local_108[208];
        }
        *(ptr_u *)local_108 = &local_108[16];
        *(uint64_u *)&local_108[8] = v2;
    }
    *(ptr_u *)local_130 = this;
    *(ptr_u *)&local_130[8] = &local_18c;
    *(ptr_u *)&local_130[16] = &local_190;
    *(ptr_u *)&local_130[24] = local_108;
    *(uint32_u *)&local_130[32] = a2;
    *(ptr_u *)local_158 = this;
    *(ptr_u *)&local_158[8] = &local_18c;
    *(ptr_u *)&local_158[16] = local_108;
    *(uint32_u *)&local_158[24] = a3;
    *(ptr_u *)local_188 = local_158;
    local_18c = 0;
    local_190 = 0;
    *(uint32_u *)&local_130[36] = a3;
    *(ptr_u *)&local_158[32] = local_130;
    *(ptr_u *)&local_188[8] = local_108;
    v3 = (struct s_1423af610_32 *)this->f0x138_64;
    *(ptr_u *)local_178 = local_188;
    *(ptr_u *)&local_178[8] = (void *)sub_1423af770;
    *(ptr_u *)&local_178[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_178[24] = (void *)sub_140004380;
    sub_1423af870(v3->f0x4_32, ((void *)(v3->f0x8_64)), this->f0x218_32, ((struct s_140007b80_0 *)(local_178)));
    v4 = local_190;
    this->f0x120_32 = v4;
    return v4;
}

uint64_t sub_1423af770(struct s_1423af770_0 *a1, struct s_1423af770_1 *a2)
{
    uint32_t v1, v8;
    struct s_1423af770_32 *v2, *v5;
    int32_t v3, v6;
    uint64_t v4, v7, v12;
    void *v9, *v11;
    struct s_1423af890_0 *v10;
    struct s_1423af770_33 *v13, *v14;

    v1 = a2->f0x18_32;
    if (v1 != 0) {
        v2 = (struct s_1423af770_32 *)a1->f0x8_64;
        v3 = v2->f0xd0_32;
        v2->f0xd0_32 = v3 + 1;
        *(uint32_u *)(((char *)((void *)v2)) + ((int64_t)v3 << 2) + 16) = v1;
        v4 = (int32_t)v2->f0xd0_32;
        v2->f0x0_64 = (uint64_t)v2 + 16;
        v2->f0x8_64 = v4;
    }
    v5 = (struct s_1423af770_32 *)a1->f0x8_64;
    v6 = v5->f0xd0_32;
    v5->f0xd0_32 = v6 + 1;
    *(uint32_u *)(((char *)((void *)v5)) + ((int64_t)v6 << 2) + 16) = 0x19fd3d3e;
    v7 = (int32_t)v5->f0xd0_32;
    v5->f0x0_64 = (uint64_t)v5 + 16;
    v5->f0x8_64 = v7;
    v8 = a2->f0x6c_32;
    if (v8 == 0) {
        return v8;
    }
    v9 = (void *)a2->f0x70_64;
    v10 = (struct s_1423af890_0 *)a1->f0x0_64;
    v11 = ((char *)(v9)) + ((uint64_t)v8 << 3);
    if (v10 == NULL) {
        v12 = v8;
        for (;;) {
            v13 = ((struct s_1423af770_33 *)(*(ptr_u *)v9));
            if (v13 == NULL) goto continue_b14;
            if (v13->f0x58_8 == 1) {
                v12 = sub_142383270(((void *)(v13->f0x10_64)), v13->f0x1c_32);
                if ((uint8_t)v12 == 0) goto continue_b14;
            }
            v12 = sub_1423af890(v13, 0);
            if ((uint32_t)v12 != 0) {
                return v12;
            }
        continue_b14:
            v9 = ((char *)(v9)) + 8;
            if (v9 == v11) {
                return v12;
            }
        }
    } else {
        v12 = v8;
    }
    do {
        v14 = ((struct s_1423af770_33 *)(*(ptr_u *)v9));
        if (v14 == NULL) goto continue_b8;
        if (v14->f0x58_8 == 1) {
            v12 = sub_142383270(((void *)(v14->f0x10_64)), v14->f0x1c_32);
            if ((uint8_t)v12 == 0) goto continue_b8;
        }
        v12 = sub_1423af890(v10, v14);
        if ((uint32_t)v12 != 0) {
            return v12;
        }
    continue_b8:
        v9 = ((char *)(v9)) + 8;
    } while (v9 != v11);
    return v12;
}

void sub_1423af870(uint32_t a1, void *a2, uint64_t a3, struct s_1423af870_3 *a4)
{
    sub_142383de0(a1, a2, a3, a4->f0x0_64, a4->f0x8_64);
    return;
}

int8_t sub_1423af890(struct s_1423af890_0 *a1, struct s_1423af890_1 *a2)
{
    struct s_142303950_0 *v1;
    uint32_t v2, v7, v8, v9, v13, v24, v25, v26, v27;
    struct s_1423af890_32 *v3, *v10, *v19;
    int32_t v4, v11;
    uint64_t v5, v12, v20, v21, v22;
    void *v6, *v14, *v16, *v23;
    struct s_1423afac0_0 *v15;
    struct s_1423af890_33 *v17, *v18;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[216];

    v1 = (struct s_142303950_0 *)a1->f0x0_64;
    v2 = a2->f0x18_32;
    if (v2 != 0) {
        v3 = (struct s_1423af890_32 *)a1->f0x10_64;
        v4 = v3->f0xd0_32;
        v3->f0xd0_32 = v4 + 1;
        *(uint32_u *)(((char *)((void *)v3)) + ((int64_t)v4 << 2) + 16) = v2;
        v5 = (int32_t)v3->f0xd0_32;
        v3->f0x0_64 = (uint64_t)v3 + 16;
        v3->f0x8_64 = v5;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = *(uint32_u *)v6;
    v8 = (uint32_t)sub_142303950(v1, v7);
    if (v8 == -1) {
        v9 = v7;
    } else {
        local_11c = 0x7173d616;
        sub_14230e370(((struct s_14230e370_0 *)(v1)), v7, v8, ((struct s_1403873b0_32 *)(a1->f0x10_64)), ((uint64_t)(&local_11c)));
        v6 = (void *)a1->f0x8_64;
        v9 = *(uint32_u *)v6;
    }
    *(uint32_u *)v6 = v9 + 1;
    v10 = (struct s_1423af890_32 *)a1->f0x10_64;
    v11 = v10->f0xd0_32;
    v10->f0xd0_32 = v11 + 1;
    *(uint32_u *)(((char *)((void *)v10)) + ((int64_t)v11 << 2) + 16) = 0x2bd20dee;
    v12 = (int32_t)v10->f0xd0_32;
    v10->f0x0_64 = (uint64_t)v10 + 16;
    v10->f0x8_64 = v12;
    v13 = a2->f0x6c_32;
    if (v13 != 0) {
        v15 = (struct s_1423afac0_0 *)a1->f0x20_64;
        v14 = (void *)a2->f0x70_64;
        v16 = ((char *)(v14)) + ((uint64_t)v13 << 3);
        if (v15 == NULL) {
            do {
                v17 = ((struct s_1423af890_33 *)(*(ptr_u *)v14));
                if (v17 == NULL) goto continue_b16;
                if (v17->f0x58_8 == 1) {
                    if ((uint8_t)sub_142383270(((void *)(v17->f0x10_64)), v17->f0x1c_32) == 0) goto continue_b16;
                }
                if ((uint32_t)sub_1423afac0(((struct s_1423afac0_0 *)(v17)), *(uint32_u *)24) != 0) break;
            continue_b16:
                v14 = ((char *)(v14)) + 8;
            } while (v14 != v16);
        } else {
            for (;;) {
                v18 = ((struct s_1423af890_33 *)(*(ptr_u *)v14));
                if (v18 == NULL) goto continue_b10;
                if (v18->f0x58_8 == 1) {
                    if ((uint8_t)sub_142383270(((void *)(v18->f0x10_64)), v18->f0x1c_32) == 0) goto continue_b10;
                }
                if ((uint32_t)sub_1423afac0(v15, v18->f0x18_32) != 0) break;
            continue_b10:
                v14 = ((char *)(v14)) + 8;
                if (v14 == v16) break;
            }
        }
    }
    v19 = (struct s_1423af890_32 *)a1->f0x10_64;
    if (v19->f0x8_64 != 0) {
        v20 = (int32_t)v19->f0xd0_32;
        v21 = v20 - 1;
        v19->f0xd0_32 = v21;
        v19->f0x0_64 = (uint64_t)v19 + 16;
        v19->f0x8_64 = v21;
        if ((uint32_t)v21 != 0) {
            v22 = v20 - 2;
            v19->f0xd0_32 = v22;
            v19->f0x8_64 = v22;
        }
    }
    v23 = (void *)a1->f0x8_64;
    v24 = *(uint32_u *)v23;
    v25 = (uint32_t)sub_142303950(v1, v24);
    if (v25 == -1) {
        v26 = v24;
    } else {
        local_120 = 0x488ad9f6;
        *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        sub_14230e370(((struct s_14230e370_0 *)(v1)), v24, v25, ((struct s_1403873b0_32 *)(local_118)), ((uint64_t)(&local_120)));
        v23 = (void *)a1->f0x8_64;
        v26 = *(uint32_u *)v23;
    }
    v27 = v26 + 1;
    *(uint32_u *)v23 = v27;
    return v27 >= a1->f0x18_32;
}

int8_t sub_1423afac0(struct s_1423afac0_0 *a1, uint32_t a2)
{
    struct s_142303950_0 *v1;
    uint32_t v2, v3, v4, v11, v12, v14;
    struct s_1423afac0_32 *v5, *v8;
    int32_t v6;
    uint64_t v7, v9;
    void *v10, *v13;
    uint32_t local_24;

    v1 = (struct s_142303950_0 *)a1->f0x0_64;
    v2 = *(uint32_u *)a1->f0x8_64;
    v3 = (uint32_t)sub_142303950(v1, v2);
    if (v3 != -1) {
        if (a2 == 0) {
            v4 = v2;
        } else {
            v5 = (struct s_1423afac0_32 *)a1->f0x18_64;
            v6 = v5->f0xd0_32;
            v5->f0xd0_32 = v6 + 1;
            *(uint32_u *)(((char *)((void *)v5)) + ((int64_t)v6 << 2) + 16) = a2;
            v7 = (int32_t)v5->f0xd0_32;
            v5->f0x0_64 = (uint64_t)v5 + 16;
            v5->f0x8_64 = v7;
            v4 = *(uint32_u *)a1->f0x8_64;
        }
        local_24 = 0xd3b360c4;
        sub_14230e370(((struct s_14230e370_0 *)(v1)), v4, v3, ((struct s_1403873b0_32 *)(a1->f0x18_64)), ((uint64_t)(&local_24)));
        v8 = (struct s_1423afac0_32 *)a1->f0x18_64;
        if (v8->f0x8_64 != 0) {
            v9 = (int64_t)(int32_t)v8->f0xd0_32 - 1;
            v8->f0xd0_32 = v9;
            v8->f0x0_64 = (uint64_t)v8 + 16;
            v8->f0x8_64 = v9;
        }
    }
    v10 = (void *)a1->f0x8_64;
    v11 = *(uint32_u *)v10;
    if (v11 >= a1->f0x20_32) {
        v12 = v11;
    } else {
        v13 = (void *)a1->f0x10_64;
        *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
        v12 = *(uint32_u *)v10;
    }
    v14 = v12 + 1;
    *(uint32_u *)v10 = v14;
    return v14 >= a1->f0x24_32;
}

uint64_t sub_1423afb90(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461c5130 *)((struct class_1461c5130 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

struct class_1461c5130 *class_1461c5130::deleting_dtor(uint32_t a2)
{
    sub_1423afbd0(((struct s_142353420_0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void sub_1423afbd0(struct s_1423afbd0_0 *a1)
{
    sub_1423afc60(a1);
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 1320)))->dtor();
    a1->f0x230_64 = (uint64_t)&g_146625810;
    a1->f0x238_64 = (uint64_t)&g_146625840;
    a1->f0x240_64 = (uint64_t)&g_1466258f0;
    a1->f0x248_64 = (uint64_t)&g_146625900;
    a1->f0x250_64 = (uint64_t)&g_146625920;
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 816)));
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 256)))->dtor();
    sub_145b06e30(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24))); return;
}

void sub_1423afc60(void *a1)
{
    sub_145b06e80(((struct s_140003fc0_0 *)(((char *)(a1)) + 24))); return;
}

uint64_t sub_1423afc70(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461c5130 *)((struct class_1461c5130 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

void sub_1423afc80(struct s_1423afc80_0 *a1, void *a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = *(uint32_u *)a2;
    v2 = ((char *)((void *)a1)) - 8;
    if (__builtin_expect(!!(v1 != 0x85d16f76), 1)) {
        if (v1 != 0xb565da65) {
            return;
        }
        v3 = a1->f0x678_32;
        if (v3 == -1) {
            sub_1423afcf0(((struct s_1423afcf0_0 *)(v2)));
            a1->f0x680_32 = 0;
            v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_1423afd90(((struct s_1423afcf0_0 *)(v2)), v4); return;
        }
        if (v3 == a1->f0x67c_32) {
            a1->f0x678_32 = 0xffffffff;
        }
        return;
    }
    v4 = 0;
    sub_1423afd90(((struct s_1423afcf0_0 *)(v2)), v4); return;
}

void sub_1423afcf0(struct s_1423afcf0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    int32_t v3;
    uint32_t local_3c;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = VCALL(&a1->f0x100_64, 15)(((char *)((void *)a1)) + 256);
    v2 = a1->f0x684_32;
    if (v2 < (uint32_t)v1) {
        v3 = v2;
    } else {
        v4 = -(int32_t)((uint32_t)v1 == 0);
        a1->f0x684_32 = v4;
        v3 = v4;
    }
    if (v3 >= 0) {
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_1423b00a0;
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        local_3c = 0;
        *(ptr_u *)&local_38[8] = &local_3c;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1423b00e0(a1->f0x1c_32, ((void *)(a1->f0x20_64)), ((struct s_140007b80_0 *)(local_28)));
        sub_1423b0150(((struct s_1423036c0_0 *)(((char *)((void *)a1)) + 560)), a1->f0x684_32);
    }
    return;
}

void sub_1423afd90(struct s_1423afd90_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    int32_t v3;
    uint32_t local_a0;
    uint8_t local_99;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint8_t local_80[24];
    uint8_t local_68[32];
    uint8_t local_48[40];

    local_98 = 0;
    local_a0 = 0xffffffff;
    v1 = VCALL(&a1->f0x100_64, 15)(((char *)((void *)a1)) + 256);
    v2 = a1->f0x684_32;
    if (v2 >= (uint32_t)v1) {
        sub_14239b740(((struct s_14239bef0_0 *)(((char *)((void *)a1)) + 1104)), ((void *)(local_98)));
        return;
    }
    v3 = a1->f0x688_32;
    if (v3 < 0) {
        sub_14239b740(((struct s_14239bef0_0 *)(((char *)((void *)a1)) + 1104)), ((void *)(local_98)));
        return;
    }
    *(ptr_u *)local_48 = &local_a0;
    *(ptr_u *)&local_48[8] = &local_99;
    *(ptr_u *)&local_48[16] = &local_8c;
    local_8c = v3;
    local_90 = 0;
    *(ptr_u *)&local_48[24] = &local_90;
    local_a0 = 0xffffffff;
    local_99 = 0;
    *(ptr_u *)local_80 = &local_a0;
    *(ptr_u *)&local_48[32] = &local_98;
    *(ptr_u *)&local_80[8] = local_48;
    *(ptr_u *)&local_80[16] = &local_99;
    local_88 = (uint64_t)local_80;
    *(ptr_u *)local_68 = &local_88;
    *(ptr_u *)&local_68[8] = (void *)sub_1423afee0;
    *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_1423af870(a1->f0x1c_32, ((void *)(a1->f0x20_64)), v2, ((struct s_140007b80_0 *)(local_68)));
    if (local_99 == 0) {
        v4 = 0xffffffff;
    } else {
        v4 = local_a0;
    }
    local_a0 = v4;
    if (__builtin_expect(!!((a2 & ((int32_t)v4 > -1)) == 1), 1)) {
        if (a1->f0x354_32 != v4) {
            a1->f0x354_32 = v4;
            VCALL(&a1->f0x230_64, 5)(((char *)((void *)a1)) + 560, v4);
        }
    }
    sub_14239b740(((struct s_14239bef0_0 *)(((char *)((void *)a1)) + 1104)), ((void *)(local_98)));
    return;
}

uint64_t sub_1423afee0(void *a1, struct s_1423afee0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    struct s_1423aff80_0 *v3;
    uint64_t v5;
    struct s_1423afee0_32 *v6, *v7;

    v1 = a2->f0x6c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a2->f0x70_64;
    v3 = ((struct s_1423afee0_32 *)(*(ptr_u *)a1));
    v4 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    if (v3 == NULL) {
        v5 = v1;
        for (;;) {
            v6 = ((struct s_1423afee0_32 *)(*(ptr_u *)v2));
            if (v6 == NULL) goto continue_b12;
            if (v6->f0x58_8 == 1) {
                v5 = sub_142383270(((void *)(v6->f0x10_64)), v6->f0x1c_32);
                if ((uint8_t)v5 == 0) goto continue_b12;
            }
            v5 = sub_1423aff80(v6, 0);
            if ((uint32_t)v5 != 0) {
                return v5;
            }
        continue_b12:
            v2 = ((char *)(v2)) + 8;
            if (v2 == v4) {
                return v5;
            }
        }
    } else {
        v5 = v1;
    }
    do {
        v7 = ((struct s_1423afee0_32 *)(*(ptr_u *)v2));
        if (v7 == NULL) goto continue_b6;
        if (v7->f0x58_8 == 1) {
            v5 = sub_142383270(((void *)(v7->f0x10_64)), v7->f0x1c_32);
            if ((uint8_t)v5 == 0) goto continue_b6;
        }
        v5 = sub_1423aff80(v3, ((struct s_1402570f0_32 *)(v7)));
        if ((uint32_t)v5 != 0) {
            return v5;
        }
    continue_b6:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v4);
    return v5;
}

int8_t sub_1423aff80(struct s_1423aff80_0 *a1, struct s_1423aff80_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v14, *v15, *v21;
    uint32_t v2, v9, v10, v11, v12, v16, v17, v18, v19;
    struct s_1423aff80_32 *v4;
    struct s_1423aff80_33 *v6, *v13;
    uint8_t v20;

    v1 = (void *)a1->f0x0_64;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = a2->f0x6c_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x70_64;
        v4 = (struct s_1423aff80_32 *)a1->f0x8_64;
        v5 = ((char *)(v3)) + ((uint64_t)v2 << 3);
        if (v4 == NULL) {
            do {
                v6 = ((struct s_1423aff80_33 *)(*(ptr_u *)v3));
                if (v6 == NULL) goto continue_b16;
                if (v6->f0x58_8 == 1) {
                    if ((uint8_t)sub_142383270(((void *)(v6->f0x10_64)), v6->f0x1c_32) == 0) goto continue_b16;
                }
                v7 = (void *)v6->f0x0_64;
                *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
                v8 = (void *)v6->f0x18_64;
                v9 = *(uint32_u *)v8;
                v10 = *(uint32_u *)v6->f0x10_64;
                *(uint8_t *)v6->f0x8_64 = v10 == v9;
                if (v10 != v9) {
                    v11 = v9;
                    v12 = 0;
                } else {
                    *(uint64_u *)v6->f0x20_64 = 8;
                    v8 = (void *)v6->f0x18_64;
                    v11 = *(uint32_u *)v8;
                    v12 = *(uint8_t *)v6->f0x8_64;
                }
                *(uint32_u *)v8 = v11 + 1;
                if (v12 != 0) break;
            continue_b16:
                v3 = ((char *)(v3)) + 8;
            } while (v3 != v5);
        } else {
            for (;;) {
                v13 = ((struct s_1423aff80_33 *)(*(ptr_u *)v3));
                if (v13 == NULL) goto continue_b8;
                if (v13->f0x58_8 == 1) {
                    if ((uint8_t)sub_142383270(((void *)(v13->f0x10_64)), v13->f0x1c_32) == 0) goto continue_b8;
                }
                v14 = (void *)v4->f0x0_64;
                *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                v15 = (void *)v4->f0x18_64;
                v16 = *(uint32_u *)v15;
                v17 = *(uint32_u *)v4->f0x10_64;
                *(uint8_t *)v4->f0x8_64 = v17 == v16;
                if (v17 != v16) {
                    v18 = v16;
                    v19 = 0;
                } else {
                    *(ptr_u *)v4->f0x20_64 = ((char *)((void *)v13)) + 8;
                    v15 = (void *)v4->f0x18_64;
                    v18 = *(uint32_u *)v15;
                    v19 = *(uint8_t *)v4->f0x8_64;
                }
                *(uint32_u *)v15 = v18 + 1;
                if (v19 != 0) break;
            continue_b8:
                v3 = ((char *)(v3)) + 8;
                if (v3 == v5) break;
            }
        }
    }
    v20 = *(uint8_t *)a1->f0x10_64;
    if (v20 == 0) {
        v21 = (void *)a1->f0x0_64;
        *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
    }
    return v20;
}

void *sub_1423b00a0(struct s_1423b00a0_0 *a1, void *a2)
{
    void *v1;

    sub_1423b0360(a2, *(uint32_u *)(a1->f0x0_64 + 1668) == *(uint32_u *)a1->f0x8_64);
    v1 = (void *)a1->f0x8_64;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return v1;
}

void sub_1423b00e0(uint32_t a1, void *a2, struct s_1423b00e0_2 *a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_1423b00e0_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_142384390_1 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3 == NULL) goto continue_b8;
        if (v3->f0x58_8 == 1) {
            if ((uint8_t)sub_142383270(((void *)(v3->f0x10_64)), v3->f0x1c_32) == 0) goto continue_b8;
        }
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            ((fn_t)v5)(v3);
        } else {
            ((fn_t)v5)(v4, v3);
        }
    continue_b8:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_1423b0150(struct s_1423b0150_0 *a1, uint32_t a2)
{
    struct s_1423b0150_32 *v1;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[32];

    *(ptr_u *)local_50 = &local_6c;
    *(ptr_u *)local_60 = &local_6c;
    local_6c = 0;
    local_70 = 0;
    *(ptr_u *)&local_50[8] = &local_70;
    *(ptr_u *)&local_60[8] = local_50;
    local_68 = (uint64_t)local_60;
    v1 = (struct s_1423b0150_32 *)a1->f0x138_64;
    *(ptr_u *)local_40 = &local_68;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b0200;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_1423af870(v1->f0x4_32, ((void *)(v1->f0x8_64)), a2, ((struct s_140007b80_0 *)(local_40)));
    a1->f0x218_32 = a2;
    sub_14230f020(a1, local_6c);
    sub_145a0eca0(((char *)((void *)a1)) + 540, local_70, 0);
    return;
}

void sub_1423b0200(void *a1, struct s_1423b0200_1 *a2)
{
    uint32_t v1;
    struct s_1423b0200_32 *v2;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_1423b0200_34 *v6;
    struct s_1423b0200_33 *v8;

    v1 = a2->f0x6c_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_1423b0200_32 *)(*(ptr_u *)a1));
    v3 = (void *)a2->f0x70_64;
    v4 = (uint64_t)v1 << 3;
    if (v2 == NULL) {
        v5 = 0;
        for (;;) {
            v6 = ((struct s_1423b0200_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b14;
            if (v6->f0x58_8 == 1) {
                if ((uint8_t)sub_142383270(((void *)(v6->f0x10_64)), v6->f0x1c_32) == 0) goto continue_b14;
            }
            sub_1423b02b0(((void *)(v6->f0x0_64)), ((struct s_140095400_0 *)(v6->f0x8_64)), 0);
        continue_b14:
            v5 = v5 + 8;
            if (v4 == v5) {
                return;
            }
        }
    }
    v7 = 0;
    do {
        v8 = ((struct s_142384390_1 *)(*(ptr_u *)(((char *)(v3)) + v7)));
        if (v8 == NULL) goto continue_b7;
        if (v8->f0x58_8 == 1) {
            if ((uint8_t)sub_142383270(((void *)(v8->f0x10_64)), v8->f0x1c_32) == 0) goto continue_b7;
        }
        sub_1423b02b0(((void *)(v2->f0x0_64)), ((struct s_140095400_0 *)(v2->f0x8_64)), ((struct s_1402570f0_32 *)(v8)));
    continue_b7:
        v7 = v7 + 8;
    } while (v4 != v7);
    return;
}

uint64_t sub_1423b02b0(void *a1, struct s_1423b02b0_1 *a2, struct s_1423b02b0_2 *a3)
{
    uint32_t v1, v2;
    void *v3, *v8, *v10;
    uint64_t v4, v5, v9;
    struct s_1423b02b0_32 *v6;
    struct s_1423b02b0_33 *v7;

    v1 = *(uint32_u *)a1;
    *(uint32_u *)a1 = v1 != 0 ? v1 + 2 : 1;
    v2 = a3->f0x6c_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)a3->f0x70_64;
    v4 = (uint64_t)v2 << 3;
    if (a2 == NULL) {
        v5 = 0;
        v6 = (struct s_1423b02b0_32 *)(uint64_t)v1;
        for (;;) {
            v7 = ((struct s_1423b02b0_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v7 == NULL) goto continue_b14;
            if (v7->f0x58_8 == 1) {
                v6 = (struct s_1423b02b0_32 *)sub_142383270(((void *)(v7->f0x10_64)), v7->f0x1c_32);
                if ((uint8_t)(uint64_t)v6 == 0) goto continue_b14;
            }
            v8 = (void *)v7->f0x0_64;
            *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
            v6 = (struct s_1423b02b0_32 *)v7->f0x8_64;
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        continue_b14:
            v5 = v5 + 8;
            if (v4 == v5) {
                return (uint64_t)v6;
            }
        }
    }
    v9 = 0;
    do {
        v6 = ((struct s_142384390_1 *)(*(ptr_u *)(((char *)(v3)) + v9)));
        if (v6 == NULL) goto continue_b7;
        if (v6->f0x58_8 == 1) {
            v6 = (struct s_1423b02b0_32 *)sub_142383270(((void *)(v6->f0x10_64)), v6->f0x1c_32);
            if ((uint8_t)(uint64_t)v6 == 0) goto continue_b7;
        }
        v10 = (void *)a2->f0x0_64;
        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
        v6 = (struct s_1423b02b0_32 *)a2->f0x8_64;
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    continue_b7:
        v9 = v9 + 8;
    } while (v4 != v9);
    return (uint64_t)v6;
}

void sub_1423b0360(void *a1, uint8_t a2)
{
    sub_140b84c10(((char *)(a1)) + 128, a2, 0); return;
}

void sub_1423b0370(void *a1, struct class_1461cc710 *a2)
{
    uint32_t v1, v5, v8, v10;
    struct s_1423b0370_32 *v2, *v4;
    void *v3, *v7;
    uint64_t v6, v9, v11;
    uint64_t local_30;

    v1 = a2->f0x18_32;
    if (v1 == 0) {
        ((struct class_1461cc710 *)(a2))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 136); return;
    }
    v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v3 = (void *)sub_1423b04e0(v2->f0x4_32, ((void *)(v2->f0x8_64)), v1);
    if (v3 == NULL) {
        v4 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
        v5 = v4->f0x4_32;
        if (v5 != v4->f0x0_32) {
            v6 = v5;
            v7 = (void *)v4->f0x8_64;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v9 = (uint64_t)v8 << 3;
            sub_144fc9930(&local_30, 0);
            v7 = (void *)sub_144d9c140(8, v9);
            sub_144fd9d80(local_30);
            v10 = v4->f0x4_32;
            if (v10 != 0) {
                memcpy(v7, ((void *)(v4->f0x8_64)), (uint64_t)v10 << 3);
            }
            v11 = v4->f0x8_64;
            sub_144fc9930(&local_30, 0);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            sub_144fd9d80(local_30);
            v4->f0x8_64 = (uint64_t)v7;
            v4->f0x0_32 = v8;
            v6 = v4->f0x4_32;
        }
        v4->f0x4_32 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = a2;
        return;
    }
    sub_1423b0540(v3, a2);
    ((struct class_1461cc710 *)(a2))->dtor();
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 136); return;
}

void sub_1423b0490(struct s_1423b0490_0 *a1, struct s_1423b0490_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 << 3) + a1->f0x8_64;
    do {
        v2 = v2 - 8;
        v3 = *(uint64_u *)v2;
        if (v3 == 0) continue;
        v4 = a2->f0x0_64;
        v5 = a2->f0x8_64;
        if (v4 == 0) {
            ((fn_t)v5)(v3);
        } else {
            ((fn_t)v5)(v4, v3);
        }
    } while (v2 != a1->f0x8_64);
    return;
}

void *sub_1423b04e0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t local_40;
    uint8_t local_38[12];
    uint8_t local_28[32];

    *(ptr_u *)local_38 = &local_40;
    *(uint32_u *)&local_38[8] = a3;
    local_40 = 0;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_1423b0ad0;
    *(ptr_u *)&local_28[16] = (void *)sub_1423b0af0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1423b0b10(a1, a2, ((struct s_140007b80_0 *)(local_28)));
    return (void *)local_40;
}

void sub_1423b0540(void *a1, struct class_1461cc710 *a2)
{
    sub_1423b0550(((struct s_140058f30_0 *)(((char *)(a1)) + 104)), ((struct s_140058f30_0 *)(((char *)((void *)a2)) + 104))); return;
}

void sub_1423b0550(struct s_1423b0550_0 *a1, struct s_1423b0550_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4;
    uint64_t local_50;
    uint8_t local_48[32];

    if (a1->f0x4_32 == 0) {
        if ((void *)a2 == a1) {
            return;
        }
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        sub_144fc9930(&local_50, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_50);
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v2 = a2->f0x0_64;
        if (__builtin_expect(!!((((uint32_t)v2 != 0) | ((uint32_t)(v2 >> 32) == 0)) == 0), 1)) {
            sub_144fc9930(&local_50, 0);
            sub_144fd9d80(local_50);
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v3 = (uint64_t)(uint32_t)(v2 >> 32) << 3;
            sub_144fc9930(&local_50, 0);
            v4 = (void *)sub_144d9c140(8, v3);
            sub_144fd9d80(local_50);
            a1->f0x8_64 = (uint64_t)v4;
            if (v4 == NULL) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v2 >> 32);
            memcpy(v4, ((void *)(a2->f0x8_64)), (uint64_t)a2->f0x4_32 << 3);
            v5 = a2->f0x0_64;
            v6 = a1->f0x8_64;
        } else {
            v5 = v2;
            v6 = 0;
        }
        a1->f0x0_64 = v5;
        a2->f0x0_64 = 0;
        sub_144fc9930(&local_50, 0);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        sub_144fd9d80(local_50);
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        *(ptr_u *)local_48 = &local_50;
        *(ptr_u *)&local_48[8] = (void *)sub_1423b06f0;
        local_50 = (uint64_t)a1;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1423b0490(a2, ((struct s_140007b80_0 *)(local_48)));
        a2->f0x4_32 = 0;
    }
    return;
}

uint64_t sub_1423b06f0(void *a1, struct s_1423b06f0_1 *a2)
{
    uint32_t v1, v5, v8, v10;
    struct s_1423b06f0_32 *v2, *v4;
    void *v3, *v7;
    uint64_t v6, v9, v11, v12;
    uint64_t local_30;

    v1 = a2->f0x18_32;
    if (v1 == 0) {
        return VCALL(a2, 0)(a2, 1);
    }
    v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v3 = (void *)sub_1423b04e0(v2->f0x4_32, ((void *)(v2->f0x8_64)), v1);
    if (v3 == NULL) {
        v4 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
        v5 = v4->f0x4_32;
        if (v5 != v4->f0x0_32) {
            v6 = v5;
            v7 = (void *)v4->f0x8_64;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v9 = (uint64_t)v8 << 3;
            sub_144fc9930(&local_30, 0);
            v7 = (void *)sub_144d9c140(8, v9);
            sub_144fd9d80(local_30);
            v10 = v4->f0x4_32;
            if (v10 != 0) {
                memcpy(v7, ((void *)(v4->f0x8_64)), (uint64_t)v10 << 3);
            }
            v11 = v4->f0x8_64;
            sub_144fc9930(&local_30, 0);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            sub_144fd9d80(local_30);
            v4->f0x8_64 = (uint64_t)v7;
            v4->f0x0_32 = v8;
            v6 = v4->f0x4_32;
        }
        v4->f0x4_32 = v6 + 1;
        v12 = (uint32_t)v6;
        *(ptr_u *)(((char *)(v7)) + (v12 << 3)) = a2;
        return v12;
    }
    sub_1423b0810(v3, a2);
    return VCALL(a2, 0)(a2, 1);
}

void sub_1423b0810(void *a1, void *a2)
{
    sub_1423b0820(((struct s_140058f30_0 *)(((char *)(a1)) + 104)), ((struct s_140058f30_0 *)(((char *)(a2)) + 104))); return;
}

void sub_1423b0820(struct s_1423b0820_0 *a1, struct s_1423b0820_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6;
    void *v4;
    uint64_t local_50;
    uint8_t local_48[32];

    if (a1->f0x4_32 == 0) {
        if ((void *)a2 == a1) {
            return;
        }
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        sub_144fc9930(&local_50, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_50);
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v2 = a2->f0x0_64;
        if (__builtin_expect(!!((((uint32_t)v2 != 0) | ((uint32_t)(v2 >> 32) == 0)) == 0), 1)) {
            sub_144fc9930(&local_50, 0);
            sub_144fd9d80(local_50);
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v3 = (uint64_t)(uint32_t)(v2 >> 32) << 3;
            sub_144fc9930(&local_50, 0);
            v4 = (void *)sub_144d9c140(8, v3);
            sub_144fd9d80(local_50);
            a1->f0x8_64 = (uint64_t)v4;
            if (v4 == NULL) {
                __trap("bp");
            }
            a1->f0x0_32 = (uint32_t)(v2 >> 32);
            memcpy(v4, ((void *)(a2->f0x8_64)), (uint64_t)a2->f0x4_32 << 3);
            v5 = a2->f0x0_64;
            v6 = a1->f0x8_64;
        } else {
            v5 = v2;
            v6 = 0;
        }
        a1->f0x0_64 = v5;
        a2->f0x0_64 = 0;
        sub_144fc9930(&local_50, 0);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        sub_144fd9d80(local_50);
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        *(ptr_u *)local_48 = &local_50;
        *(ptr_u *)&local_48[8] = (void *)sub_1423b09c0;
        local_50 = (uint64_t)a1;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1423b0490(a2, ((struct s_140007b80_0 *)(local_48)));
        a2->f0x4_32 = 0;
    }
    return;
}

uint64_t sub_1423b09c0(void *a1, struct s_1423b09c0_1 *a2)
{
    uint32_t v1, v4, v7, v9;
    struct s_1423b09c0_32 *v2, *v3;
    uint64_t v5, v8, v10, v11;
    void *v6;
    uint64_t local_30;

    v1 = a2->f0x18_32;
    if (v1 == 0) {
        return VCALL(a2, 0)(a2, 1);
    }
    v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    if (sub_1423b04e0(v2->f0x4_32, ((void *)(v2->f0x8_64)), v1) != 0) {
        return VCALL(a2, 0)(a2, 1);
    }
    v3 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v4 = v3->f0x4_32;
    if (v4 != v3->f0x0_32) {
        v5 = v4;
        v6 = (void *)v3->f0x8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v8 = (uint64_t)v7 << 3;
        sub_144fc9930(&local_30, 0);
        v6 = (void *)sub_144d9c140(8, v8);
        sub_144fd9d80(local_30);
        v9 = v3->f0x4_32;
        if (v9 != 0) {
            memcpy(v6, ((void *)(v3->f0x8_64)), (uint64_t)v9 << 3);
        }
        v10 = v3->f0x8_64;
        sub_144fc9930(&local_30, 0);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        sub_144fd9d80(local_30);
        v3->f0x8_64 = (uint64_t)v6;
        v3->f0x0_32 = v7;
        v5 = v3->f0x4_32;
    }
    v3->f0x4_32 = v5 + 1;
    v11 = (uint32_t)v5;
    *(ptr_u *)(((char *)(v6)) + (v11 << 3)) = a2;
    return v11;
}

int8_t sub_1423b0ad0(struct s_1423b0ad0_0 *a1, struct s_1423b0ad0_1 *a2)
{
    if (a2->f0x18_32 == a1->f0x8_32) {
        *(ptr_u *)a1->f0x0_64 = a2;
    }
    return *(uint64_u *)a1->f0x0_64 != 0;
}

void sub_1423b0af0(struct s_1423b0af0_0 *a1, struct s_1423b0af0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
    }
    return;
}

void sub_1423b0b10(uint32_t a1, void *a2, struct s_1423b0b10_2 *a3)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    if (a1 == 0) {
        return;
    }
    v1 = ((char *)(a2)) + ((uint64_t)a1 << 3);
    do {
        v2 = *(uint64_u *)a2;
        if (v2 == 0) goto continue_b7;
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        if (v3 == 0) {
            v5 = ((fn_t)v4)(v2);
        } else {
            v5 = ((fn_t)v4)(v3, v2);
        }
        if ((uint32_t)v5 == 1) break;
    continue_b7:
        a2 = ((char *)(a2)) + 8;
    } while (a2 != v1);
    return;
}

void sub_1423b0b60(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint64_t local_20;

    if (*(uint64_u *)a1 == 0) {
        v1 = a2 << 3;
        sub_144fc9930(&local_20, 0);
        v2 = sub_144d9c140(8, v1);
        sub_144fd9d80(local_20);
        *(uint64_u *)a1 = v2;
        if (v2 == 0) {
            __trap("bp");
        }
    }
    return;
}

void sub_1423b0bc0(struct s_1423b0bc0_0 *a1, struct s_1423b0bc0_1 *a2)
{
    int32_t v1, v6;
    void *v2, *v8;
    uint64_t v3, v4, v5, v7;
    uint8_t local_208[16];
    uint8_t local_1f8[32];
    uint8_t local_1d8[212];
    uint8_t local_f8[212];

    VCALL(&a1->f0x100_64, 18)(((char *)((void *)a1)) + 256);
    a1->f0x684_32 = 0xffffffff;
    if ((void *)&a1->f0x28_64 != a2) {
        v1 = a2->f0xd0_32;
        v2 = ((char *)((void *)a1)) + 56;
        a1->f0xf8_32 = v1;
        if (v1 != 0) {
            v3 = (int64_t)v1 << 2;
            v4 = 0;
            do {
                *(uint32_u *)(((char *)(v2)) + v4) = *(uint32_u *)(((char *)((void *)a2)) + v4 + 16);
                v4 = v4 + 4;
            } while (v3 != v4);
            v5 = (int32_t)a1->f0xf8_32;
        } else {
            v5 = 0;
        }
        a1->f0x28_64 = (uint64_t)v2;
        a1->f0x30_64 = v5;
    }
    *(v256_u *)&local_1d8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    if ((void *)local_1d8 != a2) {
        v6 = a2->f0xd0_32;
        *(uint32_u *)&local_1d8[208] = v6;
        if (v6 != 0) {
            memcpy(&local_1d8[16], ((char *)((void *)a2)) + 16, (int64_t)v6 << 2);
            v7 = *(int32_u *)&local_1d8[208];
        } else {
            v7 = 0;
        }
        *(ptr_u *)local_1d8 = &local_1d8[16];
        *(uint64_u *)&local_1d8[8] = v7;
    }
    v8 = ((char *)((void *)a1)) + 560;
    sub_14230e940(((struct s_1423036c0_0 *)(v8)));
    *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    sub_1423b0d80(a1, ((struct s_1403873b0_32 *)(local_f8)));
    sub_1423b0e10(((struct s_1423036c0_0 *)(v8)), ((struct s_14006a130_0 *)(local_f8)));
    sub_145b56c80(((struct s_1423ad7c0_0 *)(v8)));
    *(ptr_u *)local_1f8 = local_208;
    *(ptr_u *)&local_1f8[8] = (void *)sub_1423b0e70;
    *(ptr_u *)local_208 = a1;
    *(ptr_u *)&local_208[8] = local_f8;
    *(ptr_u *)&local_1f8[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_1f8[24] = (void *)sub_140004380;
    sub_1423b00e0(a1->f0x1c_32, ((void *)(a1->f0x20_64)), ((struct s_140007b80_0 *)(local_1f8)));
    sub_1423b1010(a1, 0, 0, 0);
    return;
}

void sub_1423b0d80(struct s_1423b0d80_0 *a1, struct s_1423b0d80_1 *a2)
{
    int32_t v1, v2, v5;
    uint64_t v3, v4, v6;

    if (__builtin_expect(!!((uint64_t)a1 + 40 == (uint64_t)a2), 0)) {
        v1 = a2->f0xd0_32;
    } else {
        v2 = a1->f0xf8_32;
        a2->f0xd0_32 = v2;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a2)) + v4 + 16) = *(uint32_u *)(((char *)((void *)a1)) + v4 + 56);
                v4 = v4 + 4;
            } while (v3 != v4);
            v1 = a2->f0xd0_32;
        }
    }
    a2->f0xd0_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v1 << 2) + 16) = 0x1d94072;
    v5 = a2->f0xd0_32;
    a2->f0xd0_32 = v5 + 1;
    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v5 << 2) + 16) = 0x3e37b632;
    v6 = (int32_t)a2->f0xd0_32;
    a2->f0x0_64 = (uint64_t)a2 + 16;
    a2->f0x8_64 = v6;
    return;
}

void sub_1423b0e10(struct s_1423b0e10_0 *a1, struct s_1423b0e10_1 *a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if ((void *)&a1->f0x140_64 == a2) {
        return;
    }
    v1 = a2->f0xd0_32;
    v2 = ((char *)((void *)a1)) + 336;
    a1->f0x210_32 = v1;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (int64_t)v1 << 2;
        v5 = 0;
        do {
            *(uint32_u *)(((char *)(v2)) + v5) = *(uint32_u *)(((char *)((void *)a2)) + v5 + 16);
            v5 = v5 + 4;
        } while (v4 != v5);
        v3 = (int32_t)a1->f0x210_32;
    }
    a1->f0x140_64 = (uint64_t)v2;
    a1->f0x148_64 = v3;
    return;
}

struct s_1423b0e70_16 *sub_1423b0e70(struct s_1423b0e70_0 *a1, struct s_1423b0e70_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1423b0e70_16 *v3, *v7, *v12;
    int32_t v4, v8;
    uint64_t v5, v9, v10, v11, v13;
    struct s_1423b0e70_32 *v6;
    uint8_t local_128[32];
    uint8_t local_108[12];
    uint8_t local_f8[212];

    v1 = (void *)a1->f0x0_64;
    v2 = a2->f0x18_32;
    if (v2 != 0) {
        v3 = (struct s_1423b0e70_16 *)a1->f0x8_64;
        v4 = v3->f0xd0_32;
        v3->f0xd0_32 = v4 + 1;
        *(uint32_u *)(((char *)((void *)v3)) + ((int64_t)v4 << 2) + 16) = v2;
        v5 = (int32_t)v3->f0xd0_32;
        v3->f0x0_64 = (uint64_t)v3 + 16;
        v3->f0x8_64 = v5;
    }
    v6 = (struct s_1423b0e70_32 *)sub_144f97130(48);
    if (v6 != NULL) {
        v7 = (struct s_1423b0e70_16 *)a1->f0x8_64;
        *(uint32_u *)&local_108[8] = 1;
        *(ptr_u *)local_108 = (void *)&g_146318d70;
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        if ((void *)local_f8 != v7) {
            v8 = v7->f0xd0_32;
            *(uint32_u *)&local_f8[208] = v8;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v10 = (int64_t)v8 << 2;
                v11 = 0;
                do {
                    *(uint32_u *)(local_128 + v11 + 64) = *(uint32_u *)(((char *)((void *)v7)) + v11 + 16);
                    v11 = v11 + 4;
                } while (v10 != v11);
                v9 = *(int32_u *)&local_f8[208];
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v9;
        }
        *(uint128_u *)v6 = 0;
        v6->f0x10_64 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v6))->ctor_14();
        v6->f0x0_64 = (uint64_t)&g_1466259a0;
        v6->f0x10_64 = (uint64_t)&g_1466259f8;
        v6->f0x18_64 = 0;
        v6->f0x20_32 = 0;
        v6->f0x18_64 = VCALL(local_108, 1)(local_108);
        v6->f0x0_64 = (uint64_t)&g_146625940;
        v6->f0x10_64 = (uint64_t)&g_1461af828;
        v6->f0x28_8 = 0;
        sub_141b19dd0(((struct class_1463158c0 *)(((char *)(v1)) + 256)), v6);
    }
    v12 = (struct s_1423b0e70_16 *)a1->f0x8_64;
    if (v12->f0x8_64 != 0) {
        v13 = (int64_t)(int32_t)v12->f0xd0_32 - 1;
        v12->f0xd0_32 = v13;
        v12->f0x0_64 = (uint64_t)v12 + 16;
        v12->f0x8_64 = v13;
    }
    return v12;
}

void sub_1423b1010(struct s_1423b1010_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_140787a70_0 *v1;
    uint64_t v2, v4;
    int32_t v3;
    uint8_t local_138[40];
    uint8_t local_110[8];
    uint8_t local_108[212];

    if (a1->f0x684_32 != a2) {
        a1->f0x684_32 = a2;
        v1 = (struct s_140787a70_0 *)sub_140787a40();
        *(v256_u *)&local_108[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        if ((uint64_t)a1 + 40 == (uint64_t)local_108) {
            v2 = 0;
        } else {
            v3 = a1->f0xf8_32;
            *(uint32_u *)&local_108[208] = v3;
            if (v3 == 0) {
                v2 = 0;
            } else {
                memcpy(&local_108[16], ((char *)((void *)a1)) + 56, (int64_t)v3 << 2);
                v2 = *(uint32_u *)&local_108[208];
            }
        }
        *(uint32_u *)&local_108[208] = v2 + 1;
        *(uint32_u *)(local_138 + ((int64_t)(int32_t)v2 << 2) + 64) = 0xb565da65;
        v4 = *(int32_u *)&local_108[208];
        *(ptr_u *)local_108 = &local_108[16];
        *(uint64_u *)&local_108[8] = v4;
        sub_1403877d0(((struct s_140005030_32 *)(local_110)), &local_108[16], v4);
        sub_140787a70(v1, ((struct s_140005030_32 *)(local_110)));
        sub_1423afcf0(a1);
    } else if (a1->f0x688_32 == a3) {
        return;
    }
    a1->f0x688_32 = a3;
    sub_1423afd90(a1, a4);
    return;
}

void sub_1423b1130(struct s_1423b1130_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint8_t local_c2;
    uint8_t local_c1;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[16];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[64];

    local_c2 = 0;
    local_c0 = 0;
    local_bc = 0;
    if (*(uint32_u *)a4 != 0) {
        local_c1 = 0;
        local_b4 = 0;
        local_b8 = 0;
        *(ptr_u *)local_60 = &local_c1;
        *(ptr_u *)&local_60[8] = a4;
        *(ptr_u *)&local_60[16] = &local_bc;
        *(ptr_u *)&local_60[24] = &local_b8;
        *(ptr_u *)&local_60[32] = &local_c0;
        *(ptr_u *)&local_60[40] = &local_b4;
        *(ptr_u *)&local_60[48] = &local_c2;
        *(ptr_u *)&local_80[8] = local_b0;
        *(ptr_u *)local_80 = &local_b8;
        *(ptr_u *)&local_80[16] = &local_b4;
        *(ptr_u *)local_b0 = local_60;
        *(ptr_u *)&local_b0[8] = &local_c1;
        *(ptr_u *)&local_80[24] = &local_c1;
        *(ptr_u *)local_a0 = local_80;
        *(ptr_u *)&local_a0[8] = (void *)sub_1423b1340;
        *(ptr_u *)&local_a0[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
        sub_1423b1410(a1->f0x1c_32, ((void *)(a1->f0x20_64)), ((struct s_140007b80_0 *)(local_a0)));
        if (local_c2 != 0) goto L_b6;
    }
    if (*(uint32_u *)a3 != 0) {
        *(ptr_u *)&local_60[8] = a3;
        *(ptr_u *)local_60 = &local_c1;
        *(ptr_u *)&local_60[16] = &local_bc;
        local_b4 = 0;
        local_b8 = 0;
        *(ptr_u *)&local_60[24] = &local_b8;
        *(ptr_u *)local_b0 = &local_b8;
        local_c1 = 0;
        *(ptr_u *)local_80 = &local_b8;
        *(ptr_u *)&local_60[32] = &local_c0;
        *(ptr_u *)&local_60[40] = &local_b4;
        *(ptr_u *)&local_80[8] = local_60;
        *(ptr_u *)&local_80[16] = &local_b4;
        *(ptr_u *)&local_60[48] = &local_c2;
        *(ptr_u *)&local_60[56] = local_b0;
        *(ptr_u *)&local_80[24] = &local_c1;
        *(ptr_u *)local_a0 = local_80;
        *(ptr_u *)&local_a0[8] = (void *)sub_1423b1480;
        *(ptr_u *)&local_a0[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
        sub_1423b1410(a1->f0x1c_32, ((void *)(a1->f0x20_64)), ((struct s_140007b80_0 *)(local_a0)));
        if (local_c2 != 0) goto L_b6;
    }
    if (*(uint32_u *)a2 != 0) {
        *(ptr_u *)&local_80[8] = &local_c0;
        *(ptr_u *)local_80 = a2;
        *(ptr_u *)local_60 = local_80;
        *(uint32_u *)local_a0 = 0;
        *(ptr_u *)&local_80[16] = local_a0;
        *(ptr_u *)&local_60[8] = (void *)sub_1423b1540;
        *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_1423b1410(a1->f0x1c_32, ((void *)(a1->f0x20_64)), ((struct s_140007b80_0 *)(local_60)));
    }
L_b6:
    v1 = local_c0;
    a1->f0x680_32 = v1;
    sub_1423b1010(a1, v1, local_bc, 1);
    return;
}

int8_t sub_1423b1340(struct s_1423b1340_0 *a1, struct s_1423b1340_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    struct s_1423b1640_0 *v4;
    struct s_1423b1340_32 *v6, *v7;

    *(uint32_u *)a1->f0x0_64 = 0;
    v1 = a2->f0x6c_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x10_64;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        return *(uint8_t *)a1->f0x18_64;
    }
    v3 = (void *)a2->f0x70_64;
    v4 = (struct s_1423b1640_0 *)a1->f0x8_64;
    v5 = ((char *)(v3)) + ((uint64_t)v1 << 3);
    if (v4 == NULL) {
        for (;;) {
            v6 = ((struct s_1423b1340_32 *)(*(ptr_u *)v3));
            if (v6 == NULL) goto continue_b12;
            if (v6->f0x58_8 == 1) {
                if ((uint8_t)sub_142383270(((void *)(v6->f0x10_64)), v6->f0x1c_32) == 0) goto continue_b12;
            }
            if ((uint32_t)sub_1423b1640(((struct s_1423b1640_0 *)(v6)), *(uint32_u *)108, ((void *)(*(uint64_u *)112))) != 0) {
                v2 = (void *)a1->f0x10_64;
                *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
                return *(uint8_t *)a1->f0x18_64;
            }
        continue_b12:
            v3 = ((char *)(v3)) + 8;
            if (v3 == v5) {
                v2 = (void *)a1->f0x10_64;
                *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
                return *(uint8_t *)a1->f0x18_64;
            }
        }
    }
    do {
        v7 = ((struct s_1423b1340_32 *)(*(ptr_u *)v3));
        if (v7 == NULL) goto continue_b6;
        if (v7->f0x58_8 == 1) {
            if ((uint8_t)sub_142383270(((void *)(v7->f0x10_64)), v7->f0x1c_32) == 0) goto continue_b6;
        }
        if ((uint32_t)sub_1423b1640(v4, v7->f0x6c_32, ((void *)(v7->f0x70_64))) != 0) {
            v2 = (void *)a1->f0x10_64;
            *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
            return *(uint8_t *)a1->f0x18_64;
        }
    continue_b6:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v5);
    v2 = (void *)a1->f0x10_64;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    return *(uint8_t *)a1->f0x18_64;
}

void sub_1423b1410(uint32_t a1, void *a2, struct s_1423b1410_2 *a3)
{
    void *v1;
    struct s_1423b1410_32 *v2;
    uint64_t v3, v4, v5;

    if (a1 == 0) {
        return;
    }
    v1 = ((char *)(a2)) + ((uint64_t)a1 << 3);
    do {
        v2 = ((struct s_142384390_1 *)(*(ptr_u *)a2));
        if (v2 == NULL) goto continue_b9;
        if (v2->f0x58_8 == 1) {
            if ((uint8_t)sub_142383270(((void *)(v2->f0x10_64)), v2->f0x1c_32) == 0) goto continue_b9;
        }
        v3 = a3->f0x0_64;
        v4 = a3->f0x8_64;
        if (v3 == 0) {
            v5 = ((fn_t)v4)(v2);
        } else {
            v5 = ((fn_t)v4)(v3, v2);
        }
        if ((uint32_t)v5 == 1) break;
    continue_b9:
        a2 = ((char *)(a2)) + 8;
    } while (a2 != v1);
    return;
}

int8_t sub_1423b1480(struct s_1423b1480_0 *a1, struct s_1423b1480_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v5;
    struct s_1423b1570_0 *v4;
    struct s_1423b1480_32 *v6, *v7;

    *(uint32_u *)a1->f0x0_64 = 0;
    v1 = a2->f0x6c_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x10_64;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        return *(uint8_t *)a1->f0x18_64;
    }
    v3 = (void *)a2->f0x70_64;
    v4 = (struct s_1423b1570_0 *)a1->f0x8_64;
    v5 = ((char *)(v3)) + ((uint64_t)v1 << 3);
    if (v4 == NULL) {
        for (;;) {
            v6 = ((struct s_142384390_1 *)(*(ptr_u *)v3));
            if (v6 == NULL) goto continue_b12;
            if (v6->f0x58_8 == 1) {
                if ((uint8_t)sub_142383270(((void *)(v6->f0x10_64)), v6->f0x1c_32) == 0) goto continue_b12;
            }
            if ((uint32_t)sub_1423b1570(((struct s_14017e560_2 *)(v6)), 0) != 0) {
                v2 = (void *)a1->f0x10_64;
                *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
                return *(uint8_t *)a1->f0x18_64;
            }
        continue_b12:
            v3 = ((char *)(v3)) + 8;
            if (v3 == v5) {
                v2 = (void *)a1->f0x10_64;
                *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
                return *(uint8_t *)a1->f0x18_64;
            }
        }
    }
    do {
        v7 = ((struct s_142384390_1 *)(*(ptr_u *)v3));
        if (v7 == NULL) goto continue_b6;
        if (v7->f0x58_8 == 1) {
            if ((uint8_t)sub_142383270(((void *)(v7->f0x10_64)), v7->f0x1c_32) == 0) goto continue_b6;
        }
        if ((uint32_t)sub_1423b1570(v4, ((struct s_1423af770_1 *)(v7))) != 0) {
            v2 = (void *)a1->f0x10_64;
            *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
            return *(uint8_t *)a1->f0x18_64;
        }
    continue_b6:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v5);
    v2 = (void *)a1->f0x10_64;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    return *(uint8_t *)a1->f0x18_64;
}

int8_t sub_1423b1540(struct s_1423b1540_0 *a1, struct s_1423b1540_1 *a2)
{
    uint32_t v1, v3, v4;
    void *v2;

    v1 = a2->f0x18_32;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x0_64;
    v4 = *(uint32_u *)v2;
    if (v1 == v3) {
        *(uint32_u *)a1->f0x8_64 = v4;
    }
    *(uint32_u *)v2 = v4 + 1;
    return v1 == v3;
}

int8_t sub_1423b1570(struct s_1423b1570_0 *a1, struct s_1423b1570_1 *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v9, *v12;
    uint64_t v6, v7, v10;
    struct s_1423b1570_33 *v8;
    struct s_1423b1570_32 *v11;

    v1 = a2->f0x18_32;
    v2 = *(uint32_u *)a1->f0x8_64;
    *(uint8_t *)a1->f0x0_64 = v1 == v2;
    if (v1 != v2) {
        v3 = a2->f0x6c_32;
        if (v3 == 0) {
            return *(uint8_t *)a1->f0x0_64;
        }
        v4 = (void *)a1->f0x38_64;
        v5 = (void *)a2->f0x70_64;
        v6 = (uint64_t)v3 << 3;
        if (v4 == NULL) {
            v7 = 0;
            for (;;) {
                v8 = ((struct s_1423b1570_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 == NULL) goto continue_b16;
                if (v8->f0x58_8 == 1) {
                    if ((uint8_t)sub_142383270(((void *)(v8->f0x10_64)), v8->f0x1c_32) == 0) goto continue_b16;
                }
                v9 = (void *)v8->f0x0_64;
                *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
            continue_b16:
                v7 = v7 + 8;
                if (v6 == v7) {
                    return *(uint8_t *)a1->f0x0_64;
                }
            }
        }
        v10 = 0;
        do {
            v11 = ((struct s_142384390_1 *)(*(ptr_u *)(((char *)(v5)) + v10)));
            if (v11 == NULL) goto continue_b9;
            if (v11->f0x58_8 == 1) {
                if ((uint8_t)sub_142383270(((void *)(v11->f0x10_64)), v11->f0x1c_32) == 0) goto continue_b9;
            }
            v12 = *(ptr_u *)v4;
            *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
        continue_b9:
            v10 = v10 + 8;
        } while (v6 != v10);
    } else {
        *(uint32_u *)a1->f0x10_64 = *(uint32_u *)a1->f0x18_64;
        *(uint32_u *)a1->f0x20_64 = *(uint32_u *)a1->f0x28_64;
        *(uint8_t *)a1->f0x30_64 = 1;
    }
    return *(uint8_t *)a1->f0x0_64;
}

int8_t sub_1423b1640(struct s_1423b1640_0 *a1, uint32_t a2, void *a3)
{
    struct s_1423b1640_32 *v1;
    void *v2, *v5, *v7, *v11, *v13;
    struct s_1423b1640_33 *v3, *v9;
    uint32_t v4, v6, v8, v10, v12, v14;

    if (a2 == 0) {
        return *(uint8_t *)a1->f0x8_64;
    }
    v1 = (struct s_1423b1640_32 *)a1->f0x0_64;
    v2 = ((char *)(a3)) + ((uint64_t)a2 << 3);
    if (v1 == NULL) {
        for (;;) {
            v3 = ((struct s_1423b1640_33 *)(*(ptr_u *)a3));
            if (v3 == NULL) goto continue_b16;
            if (v3->f0x58_8 == 1) {
                if ((uint8_t)sub_142383270(((void *)(v3->f0x10_64)), v3->f0x1c_32) == 0) goto continue_b16;
            }
            v4 = *(uint32_u *)24;
            v5 = (void *)v3->f0x0_64;
            v6 = *(uint32_u *)v3->f0x8_64;
            *(uint8_t *)v5 = v4 == v6;
            v7 = (void *)v3->f0x18_64;
            if (v4 != v6) {
                v8 = 0;
            } else {
                *(uint32_u *)v3->f0x10_64 = *(uint32_u *)v7;
                *(uint32_u *)v3->f0x20_64 = *(uint32_u *)v3->f0x28_64;
                *(uint8_t *)v3->f0x30_64 = 1;
                v8 = *(uint8_t *)v5;
            }
            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
            if (v8 != 0) {
                return *(uint8_t *)a1->f0x8_64;
            }
        continue_b16:
            a3 = ((char *)(a3)) + 8;
            if (a3 == v2) {
                return *(uint8_t *)a1->f0x8_64;
            }
        }
    }
    do {
        v9 = ((struct s_1423b1640_33 *)(*(ptr_u *)a3));
        if (v9 == NULL) goto continue_b8;
        if (v9->f0x58_8 == 1) {
            if ((uint8_t)sub_142383270(((void *)(v9->f0x10_64)), v9->f0x1c_32) == 0) goto continue_b8;
        }
        v10 = v9->f0x18_32;
        v11 = (void *)v1->f0x0_64;
        v12 = *(uint32_u *)v1->f0x8_64;
        *(uint8_t *)v11 = v10 == v12;
        v13 = (void *)v1->f0x18_64;
        if (v10 != v12) {
            v14 = 0;
        } else {
            *(uint32_u *)v1->f0x10_64 = *(uint32_u *)v13;
            *(uint32_u *)v1->f0x20_64 = *(uint32_u *)v1->f0x28_64;
            *(uint8_t *)v1->f0x30_64 = 1;
            v14 = *(uint8_t *)v11;
        }
        *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
        if (v14 != 0) {
            return *(uint8_t *)a1->f0x8_64;
        }
    continue_b8:
        a3 = ((char *)(a3)) + 8;
    } while (a3 != v2);
    return *(uint8_t *)a1->f0x8_64;
}

void sub_1423b1760(struct s_142386080_0 *a1)
{
    sub_142386080(a1);
    sub_142386080(((struct s_14002dec0_36 *)(((char *)((void *)a1)) + 160)));
    sub_142386080(((struct s_14002dec0_36 *)(((char *)((void *)a1)) + 320))); return;
}

void sub_1423b1790(void *a1)
{
    uint8_t local_30[32];

    sub_1451acce0(((struct s_14012ea30_0 *)(local_30)));
    sub_140787740(((struct s_14012ea30_0 *)(local_30)));
    sub_140787840(((struct s_140787840_0 *)(((char *)(a1)) + 160)), ((struct s_1400542f0_0 *)(local_30)));
    return;
}

int32_t sub_1423b17d0(void)
{
    return 21;
}

void class_1461c5810::vf4()
{
    struct s_1423b17e0_32 *v1;
    uint32_t v2;
    struct s_1423b17e0_33 *v3;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[24];
    uint8_t local_80[24];
    uint8_t local_68[24];
    uint8_t local_50[24];
    uint8_t local_38[24];
    uint8_t local_20[32];

    v1 = (struct s_1423b17e0_32 *)this->f0x138_64;
    v2 = v1->f0x28_32;
    *(ptr_u *)local_38 = &local_ac;
    *(ptr_u *)local_a8 = &local_ac;
    *(ptr_u *)&local_38[8] = this;
    *(ptr_u *)&local_a8[8] = this;
    *(ptr_u *)local_80 = &local_ac;
    *(ptr_u *)&local_38[16] = local_a8;
    *(ptr_u *)&local_80[8] = this;
    *(ptr_u *)local_68 = &local_ac;
    *(ptr_u *)&local_68[8] = this;
    *(ptr_u *)&local_80[16] = local_68;
    local_ac = v2;
    *(ptr_u *)&local_68[16] = local_50;
    *(ptr_u *)local_50 = &local_ac;
    *(ptr_u *)&local_50[8] = this;
    *(ptr_u *)&local_50[16] = local_38;
    *(ptr_u *)local_98 = &local_ac;
    *(ptr_u *)&local_98[8] = this;
    *(ptr_u *)&local_98[16] = local_80;
    v3 = (struct s_1423b17e0_33 *)this->f0x140_64;
    *(ptr_u *)local_20 = local_98;
    *(ptr_u *)&local_20[8] = (void *)sub_1423b18b0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1423af870(v3->f0xc_32, ((void *)(v3->f0x10_64)), v1->f0xc_32, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1423b18b0(struct s_1423b18b0_0 *a1, struct s_1423b18b0_1 *a2)
{
    struct s_1423b18b0_32 *v1;
    uint32_t v2, v10, v13, v14;
    uint64_t v3, v4, v5, v6, v12;
    int32_t v7, v11;
    struct s_1423b18b0_33 *v8;
    struct s_1423b18b0_34 *v9;
    uint8_t local_168[36];
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (struct s_1423b18b0_32 *)a1->f0x8_64;
    if (*(uint32_u *)a1->f0x0_64 != 2) {
        *(uint64_u *)local_118 = a1->f0x10_64;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b1b40;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        v2 = *(uint32_u *)(v1->f0x138_64 + 16);
        *(ptr_u *)local_138 = &local_144;
        *(ptr_u *)&local_138[8] = &local_140;
        *(ptr_u *)&local_138[16] = local_118;
        local_144 = 0xffffffff;
        local_140 = v2;
        *(ptr_u *)local_f8 = local_138;
        *(ptr_u *)&local_f8[8] = (void *)sub_1423844b0;
        v3 = (uint64_t)sub_141b7b630;
        v4 = (uint64_t)local_f8;
        v5 = (uint64_t)sub_140004380;
    } else {
        local_13c = 0;
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((uint64_t)v1 + 328 == (uint64_t)local_f8) {
            v6 = 0;
        } else {
            v7 = v1->f0x218_32;
            *(uint32_u *)&local_f8[208] = v7;
            if (v7 == 0) {
                v6 = 0;
            } else {
                memcpy(&local_f8[16], ((char *)((void *)v1)) + 344, (int64_t)v7 << 2);
                v6 = *(uint32_u *)&local_f8[208];
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = (int32_t)v6;
        }
        v8 = (struct s_1423b18b0_33 *)v1->f0x138_64;
        v9 = (struct s_1423b18b0_34 *)v8->f0x0_64;
        v10 = v8->f0x28_32;
        if (((v10 > 7) | (v9 == NULL)) == 0) {
            local_140 = v10;
            *(uint32_u *)&local_f8[208] = v6 + 1;
            *(uint32_u *)(local_168 + ((int64_t)(int32_t)v6 << 2) + 128) = 0x1d94072;
            v11 = *(uint32_u *)&local_f8[208];
            *(uint32_u *)&local_f8[208] = v11 + 1;
            *(uint32_u *)(local_168 + ((int64_t)v11 << 2) + 128) = 0xb9f51e13;
            v12 = *(int32_u *)&local_f8[208];
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v12;
            if (v10 != 1) {
                local_144 = 1;
                v13 = v8->f0xc_32;
                v14 = v9->f0xc_32;
                if (v13 < v14) {
                    *(ptr_u *)local_118 = &local_144;
                    *(ptr_u *)&local_118[8] = &local_140;
                    *(ptr_u *)&local_118[16] = ((char *)((void *)v8)) + 8;
                    *(ptr_u *)&local_118[24] = local_f8;
                    *(ptr_u *)local_138 = local_118;
                    *(ptr_u *)&local_138[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_138[8] = (void *)sub_1423b2790;
                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                    sub_1423af870(v14, ((void *)(v9->f0x10_64)), v13, ((struct s_140007b80_0 *)(local_138)));
                }
            }
        }
        *(ptr_u *)local_138 = v1;
        *(ptr_u *)&local_138[8] = &local_13c;
        *(ptr_u *)local_118 = local_138;
        *(ptr_u *)&local_138[16] = local_f8;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b2950;
        v3 = (uint64_t)sub_141b7b630;
        v4 = (uint64_t)local_118;
        v5 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v4 + 16) = v3;
    *(uint64_u *)(v4 + 24) = v5;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(v4)));
    return;
}

void sub_1423b1b40(struct s_1423b1b40_0 *a1, struct s_1423b1b40_1 *a2)
{
    struct s_1423b1b40_32 *v1;
    uint32_t v2, v10, v13, v14;
    uint64_t v3, v4, v5, v6, v12;
    int32_t v7, v11;
    struct s_1423b1b40_33 *v8;
    struct s_1423b1b40_34 *v9;
    uint8_t local_168[36];
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (struct s_1423b1b40_32 *)a1->f0x8_64;
    if (*(uint32_u *)a1->f0x0_64 != 3) {
        *(uint64_u *)local_118 = a1->f0x10_64;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b1dd0;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        v2 = *(uint32_u *)(v1->f0x138_64 + 20);
        *(ptr_u *)local_138 = &local_144;
        *(ptr_u *)&local_138[8] = &local_140;
        *(ptr_u *)&local_138[16] = local_118;
        local_144 = 0xffffffff;
        local_140 = v2;
        *(ptr_u *)local_f8 = local_138;
        *(ptr_u *)&local_f8[8] = (void *)sub_1423844b0;
        v3 = (uint64_t)sub_141b7b630;
        v4 = (uint64_t)local_f8;
        v5 = (uint64_t)sub_140004380;
    } else {
        local_13c = 0;
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((uint64_t)v1 + 328 == (uint64_t)local_f8) {
            v6 = 0;
        } else {
            v7 = v1->f0x218_32;
            *(uint32_u *)&local_f8[208] = v7;
            if (v7 == 0) {
                v6 = 0;
            } else {
                memcpy(&local_f8[16], ((char *)((void *)v1)) + 344, (int64_t)v7 << 2);
                v6 = *(uint32_u *)&local_f8[208];
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = (int32_t)v6;
        }
        v8 = (struct s_1423b1b40_33 *)v1->f0x138_64;
        v9 = (struct s_1423b1b40_34 *)v8->f0x0_64;
        v10 = v8->f0x28_32;
        if (((v10 > 7) | (v9 == NULL)) == 0) {
            local_140 = v10;
            *(uint32_u *)&local_f8[208] = v6 + 1;
            *(uint32_u *)(local_168 + ((int64_t)(int32_t)v6 << 2) + 128) = 0x1d94072;
            v11 = *(uint32_u *)&local_f8[208];
            *(uint32_u *)&local_f8[208] = v11 + 1;
            *(uint32_u *)(local_168 + ((int64_t)v11 << 2) + 128) = 0xb9f51e13;
            v12 = *(int32_u *)&local_f8[208];
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v12;
            if (v10 != 1) {
                local_144 = 1;
                v13 = v8->f0xc_32;
                v14 = v9->f0xc_32;
                if (v13 < v14) {
                    *(ptr_u *)local_118 = &local_144;
                    *(ptr_u *)&local_118[8] = &local_140;
                    *(ptr_u *)&local_118[16] = ((char *)((void *)v8)) + 8;
                    *(ptr_u *)&local_118[24] = local_f8;
                    *(ptr_u *)local_138 = local_118;
                    *(ptr_u *)&local_138[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_138[8] = (void *)sub_1423b2790;
                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                    sub_1423af870(v14, ((void *)(v9->f0x10_64)), v13, ((struct s_140007b80_0 *)(local_138)));
                }
            }
        }
        *(ptr_u *)local_138 = v1;
        *(ptr_u *)&local_138[8] = &local_13c;
        *(ptr_u *)local_118 = local_138;
        *(ptr_u *)&local_138[16] = local_f8;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b2950;
        v3 = (uint64_t)sub_141b7b630;
        v4 = (uint64_t)local_118;
        v5 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v4 + 16) = v3;
    *(uint64_u *)(v4 + 24) = v5;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(v4)));
    return;
}

void sub_1423b1dd0(struct s_1423b1dd0_0 *a1, struct s_1423b1dd0_1 *a2)
{
    struct s_1423b1dd0_32 *v1;
    uint32_t v2, v10, v13, v14;
    uint64_t v3, v4, v5, v6, v12;
    int32_t v7, v11;
    struct s_1423b1dd0_33 *v8;
    struct s_1423b1dd0_34 *v9;
    uint8_t local_168[36];
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (struct s_1423b1dd0_32 *)a1->f0x8_64;
    if (*(uint32_u *)a1->f0x0_64 != 4) {
        *(uint64_u *)local_118 = a1->f0x10_64;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b2060;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        v2 = *(uint32_u *)(v1->f0x138_64 + 24);
        *(ptr_u *)local_138 = &local_144;
        *(ptr_u *)&local_138[8] = &local_140;
        *(ptr_u *)&local_138[16] = local_118;
        local_144 = 0xffffffff;
        local_140 = v2;
        *(ptr_u *)local_f8 = local_138;
        *(ptr_u *)&local_f8[8] = (void *)sub_1423844b0;
        v3 = (uint64_t)sub_141b7b630;
        v4 = (uint64_t)local_f8;
        v5 = (uint64_t)sub_140004380;
    } else {
        local_13c = 0;
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((uint64_t)v1 + 328 == (uint64_t)local_f8) {
            v6 = 0;
        } else {
            v7 = v1->f0x218_32;
            *(uint32_u *)&local_f8[208] = v7;
            if (v7 == 0) {
                v6 = 0;
            } else {
                memcpy(&local_f8[16], ((char *)((void *)v1)) + 344, (int64_t)v7 << 2);
                v6 = *(uint32_u *)&local_f8[208];
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = (int32_t)v6;
        }
        v8 = (struct s_1423b1dd0_33 *)v1->f0x138_64;
        v9 = (struct s_1423b1dd0_34 *)v8->f0x0_64;
        v10 = v8->f0x28_32;
        if (((v10 > 7) | (v9 == NULL)) == 0) {
            local_140 = v10;
            *(uint32_u *)&local_f8[208] = v6 + 1;
            *(uint32_u *)(local_168 + ((int64_t)(int32_t)v6 << 2) + 128) = 0x1d94072;
            v11 = *(uint32_u *)&local_f8[208];
            *(uint32_u *)&local_f8[208] = v11 + 1;
            *(uint32_u *)(local_168 + ((int64_t)v11 << 2) + 128) = 0xb9f51e13;
            v12 = *(int32_u *)&local_f8[208];
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v12;
            if (v10 != 1) {
                local_144 = 1;
                v13 = v8->f0xc_32;
                v14 = v9->f0xc_32;
                if (v13 < v14) {
                    *(ptr_u *)local_118 = &local_144;
                    *(ptr_u *)&local_118[8] = &local_140;
                    *(ptr_u *)&local_118[16] = ((char *)((void *)v8)) + 8;
                    *(ptr_u *)&local_118[24] = local_f8;
                    *(ptr_u *)local_138 = local_118;
                    *(ptr_u *)&local_138[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_138[8] = (void *)sub_1423b2790;
                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                    sub_1423af870(v14, ((void *)(v9->f0x10_64)), v13, ((struct s_140007b80_0 *)(local_138)));
                }
            }
        }
        *(ptr_u *)local_138 = v1;
        *(ptr_u *)&local_138[8] = &local_13c;
        *(ptr_u *)local_118 = local_138;
        *(ptr_u *)&local_138[16] = local_f8;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b2950;
        v3 = (uint64_t)sub_141b7b630;
        v4 = (uint64_t)local_118;
        v5 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v4 + 16) = v3;
    *(uint64_u *)(v4 + 24) = v5;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(v4)));
    return;
}

void sub_1423b2060(struct s_1423b2060_0 *a1, struct s_1423b2060_1 *a2)
{
    struct s_1423b2060_32 *v1;
    uint32_t v2, v10, v13, v14;
    uint64_t v3, v4, v5, v6, v12;
    int32_t v7, v11;
    struct s_1423b2060_33 *v8;
    struct s_1423b2060_34 *v9;
    uint8_t local_168[36];
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (struct s_1423b2060_32 *)a1->f0x8_64;
    if (*(uint32_u *)a1->f0x0_64 != 5) {
        *(uint64_u *)local_118 = a1->f0x10_64;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b22f0;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        v2 = *(uint32_u *)(v1->f0x138_64 + 28);
        *(ptr_u *)local_138 = &local_144;
        *(ptr_u *)&local_138[8] = &local_140;
        *(ptr_u *)&local_138[16] = local_118;
        local_144 = 0xffffffff;
        local_140 = v2;
        *(ptr_u *)local_f8 = local_138;
        *(ptr_u *)&local_f8[8] = (void *)sub_1423844b0;
        v3 = (uint64_t)sub_141b7b630;
        v4 = (uint64_t)local_f8;
        v5 = (uint64_t)sub_140004380;
    } else {
        local_13c = 0;
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((uint64_t)v1 + 328 == (uint64_t)local_f8) {
            v6 = 0;
        } else {
            v7 = v1->f0x218_32;
            *(uint32_u *)&local_f8[208] = v7;
            if (v7 == 0) {
                v6 = 0;
            } else {
                memcpy(&local_f8[16], ((char *)((void *)v1)) + 344, (int64_t)v7 << 2);
                v6 = *(uint32_u *)&local_f8[208];
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = (int32_t)v6;
        }
        v8 = (struct s_1423b2060_33 *)v1->f0x138_64;
        v9 = (struct s_1423b2060_34 *)v8->f0x0_64;
        v10 = v8->f0x28_32;
        if (((v10 > 7) | (v9 == NULL)) == 0) {
            local_140 = v10;
            *(uint32_u *)&local_f8[208] = v6 + 1;
            *(uint32_u *)(local_168 + ((int64_t)(int32_t)v6 << 2) + 128) = 0x1d94072;
            v11 = *(uint32_u *)&local_f8[208];
            *(uint32_u *)&local_f8[208] = v11 + 1;
            *(uint32_u *)(local_168 + ((int64_t)v11 << 2) + 128) = 0xb9f51e13;
            v12 = *(int32_u *)&local_f8[208];
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v12;
            if (v10 != 1) {
                local_144 = 1;
                v13 = v8->f0xc_32;
                v14 = v9->f0xc_32;
                if (v13 < v14) {
                    *(ptr_u *)local_118 = &local_144;
                    *(ptr_u *)&local_118[8] = &local_140;
                    *(ptr_u *)&local_118[16] = ((char *)((void *)v8)) + 8;
                    *(ptr_u *)&local_118[24] = local_f8;
                    *(ptr_u *)local_138 = local_118;
                    *(ptr_u *)&local_138[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_138[8] = (void *)sub_1423b2790;
                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                    sub_1423af870(v14, ((void *)(v9->f0x10_64)), v13, ((struct s_140007b80_0 *)(local_138)));
                }
            }
        }
        *(ptr_u *)local_138 = v1;
        *(ptr_u *)&local_138[8] = &local_13c;
        *(ptr_u *)local_118 = local_138;
        *(ptr_u *)&local_138[16] = local_f8;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b2950;
        v3 = (uint64_t)sub_141b7b630;
        v4 = (uint64_t)local_118;
        v5 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v4 + 16) = v3;
    *(uint64_u *)(v4 + 24) = v5;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(v4)));
    return;
}

void sub_1423b22f0(struct s_1423b22f0_0 *a1, struct s_1423b22f0_1 *a2)
{
    struct s_1423b22f0_32 *v1;
    uint32_t v2, v10, v13, v14;
    uint64_t v3, v4, v5, v6, v12;
    int32_t v7, v11;
    struct s_1423b22f0_33 *v8;
    struct s_1423b22f0_34 *v9;
    uint8_t local_168[36];
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (struct s_1423b22f0_32 *)a1->f0x8_64;
    if (*(uint32_u *)a1->f0x0_64 != 6) {
        *(uint64_u *)local_118 = a1->f0x10_64;
        *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b2580;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        v2 = *(uint32_u *)(v1->f0x138_64 + 32);
        *(ptr_u *)local_138 = &local_144;
        *(ptr_u *)&local_138[8] = &local_140;
        *(ptr_u *)&local_138[16] = local_118;
        local_144 = 0xffffffff;
        local_140 = v2;
        *(ptr_u *)local_f8 = local_138;
        *(ptr_u *)&local_f8[8] = (void *)sub_1423844b0;
        v3 = (uint64_t)sub_141b7b630;
        v4 = (uint64_t)local_f8;
        v5 = (uint64_t)sub_140004380;
    } else {
        local_13c = 0;
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((uint64_t)v1 + 328 == (uint64_t)local_f8) {
            v6 = 0;
        } else {
            v7 = v1->f0x218_32;
            *(uint32_u *)&local_f8[208] = v7;
            if (v7 == 0) {
                v6 = 0;
            } else {
                memcpy(&local_f8[16], ((char *)((void *)v1)) + 344, (int64_t)v7 << 2);
                v6 = *(uint32_u *)&local_f8[208];
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = (int32_t)v6;
        }
        v8 = (struct s_1423b22f0_33 *)v1->f0x138_64;
        v9 = (struct s_1423b22f0_34 *)v8->f0x0_64;
        v10 = v8->f0x28_32;
        if (((v10 > 7) | (v9 == NULL)) == 0) {
            local_140 = v10;
            *(uint32_u *)&local_f8[208] = v6 + 1;
            *(uint32_u *)(local_168 + ((int64_t)(int32_t)v6 << 2) + 128) = 0x1d94072;
            v11 = *(uint32_u *)&local_f8[208];
            *(uint32_u *)&local_f8[208] = v11 + 1;
            *(uint32_u *)(local_168 + ((int64_t)v11 << 2) + 128) = 0xb9f51e13;
            v12 = *(int32_u *)&local_f8[208];
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v12;
            if (v10 != 1) {
                local_144 = 1;
                v13 = v8->f0xc_32;
                v14 = v9->f0xc_32;
                if (v13 < v14) {
                    *(ptr_u *)local_118 = &local_144;
                    *(ptr_u *)&local_118[8] = &local_140;
                    *(ptr_u *)&local_118[16] = ((char *)((void *)v8)) + 8;
                    *(ptr_u *)&local_118[24] = local_f8;
                    *(ptr_u *)local_138 = local_118;
                    *(ptr_u *)&local_138[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_138[8] = (void *)sub_1423b2790;
                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                    sub_1423af870(v14, ((void *)(v9->f0x10_64)), v13, ((struct s_140007b80_0 *)(local_138)));
                }
            }
        }
        *(ptr_u *)local_138 = v1;
        *(ptr_u *)&local_138[8] = &local_13c;
        *(ptr_u *)local_118 = local_138;
        *(ptr_u *)&local_138[16] = local_f8;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b2950;
        v3 = (uint64_t)sub_141b7b630;
        v4 = (uint64_t)local_118;
        v5 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v4 + 16) = v3;
    *(uint64_u *)(v4 + 24) = v5;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(v4)));
    return;
}

void sub_1423b2580(struct s_1423b2580_0 *a1, struct s_1423b2580_1 *a2)
{
    struct s_1423b2580_32 *v1;
    uint64_t v2, v8;
    int32_t v3, v7;
    struct s_1423b2580_33 *v4;
    struct s_1423b2580_34 *v5;
    uint32_t v6, v9, v10;
    uint8_t local_168[36];
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[212];
    uint8_t local_60[32];
    uint8_t local_40[32];

    if (*(uint32_u *)a1->f0x0_64 != 7) {
        return;
    }
    local_144 = 0;
    v1 = (struct s_1423b2580_32 *)a1->f0x8_64;
    *(v256_u *)&local_138[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    if ((uint64_t)v1 + 328 == (uint64_t)local_138) {
        v2 = 0;
    } else {
        v3 = v1->f0x218_32;
        *(uint32_u *)&local_138[208] = v3;
        if (v3 == 0) {
            v2 = 0;
        } else {
            memcpy(&local_138[16], ((char *)((void *)v1)) + 344, (int64_t)v3 << 2);
            v2 = *(uint32_u *)&local_138[208];
        }
        *(ptr_u *)local_138 = &local_138[16];
        *(uint64_u *)&local_138[8] = (int32_t)v2;
    }
    v4 = (struct s_1423b2580_33 *)v1->f0x138_64;
    v5 = (struct s_1423b2580_34 *)v4->f0x0_64;
    v6 = v4->f0x28_32;
    if (((v6 > 7) | (v5 == NULL)) == 0) {
        local_13c = v6;
        *(uint32_u *)&local_138[208] = v2 + 1;
        *(uint32_u *)(local_168 + ((int64_t)(int32_t)v2 << 2) + 64) = 0x1d94072;
        v7 = *(uint32_u *)&local_138[208];
        *(uint32_u *)&local_138[208] = v7 + 1;
        *(uint32_u *)(local_168 + ((int64_t)v7 << 2) + 64) = 0xb9f51e13;
        v8 = *(int32_u *)&local_138[208];
        *(ptr_u *)local_138 = &local_138[16];
        *(uint64_u *)&local_138[8] = v8;
        if (v6 != 1) {
            local_140 = 1;
            v9 = v4->f0xc_32;
            v10 = v5->f0xc_32;
            if (v9 < v10) {
                *(ptr_u *)local_40 = &local_140;
                *(ptr_u *)&local_40[8] = &local_13c;
                *(ptr_u *)&local_40[16] = ((char *)((void *)v4)) + 8;
                *(ptr_u *)&local_40[24] = local_138;
                *(ptr_u *)local_60 = local_40;
                *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_60[8] = (void *)sub_1423b2790;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1423af870(v10, ((void *)(v5->f0x10_64)), v9, ((struct s_140007b80_0 *)(local_60)));
            }
        }
    }
    *(ptr_u *)local_40 = local_60;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b2950;
    *(ptr_u *)local_60 = v1;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_60[8] = &local_144;
    *(ptr_u *)&local_60[16] = local_138;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_40)));
    return;
}

void sub_1423b2790(struct s_1423b2790_0 *a1, struct s_1423b2790_1 *a2)
{
    struct s_1423b2790_32 *v1;
    void *v2;
    uint32_t v3, v4, v5, v8, v11;
    int32_t v6, v9;
    uint64_t v7, v10;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (struct s_1423b2790_32 *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    v5 = a2->f0x18_32;
    if (v5 != 0) {
        v6 = v1->f0xd0_32;
        v1->f0xd0_32 = v6 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v6 << 2) + 16) = v5;
        v7 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v7;
    }
    VCALL(a2, 10)(a2, local_68);
    v8 = *(uint32_u *)local_68;
    if (v8 != 0) {
        v9 = v1->f0xd0_32;
        v1->f0xd0_32 = v9 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v9 << 2) + 16) = v8;
        v10 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v10;
    }
    if (v3 - 1 > v4) {
        local_b8 = (uint64_t)v4 + 1;
        if (v4 <= 6) {
            v11 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
            *(ptr_u *)local_68 = local_88;
            *(ptr_u *)&local_68[8] = (void *)sub_142384390;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_a8 = 0;
            *(ptr_u *)local_88 = local_a8;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
            if (v11 < *(uint32_u *)local_a8) {
                *(ptr_u *)local_a8 = local_88;
                *(ptr_u *)&local_88[8] = &local_b4;
                *(ptr_u *)local_88 = &local_b8;
                *(ptr_u *)&local_a8[8] = (void *)sub_1423b2a30;
                local_ac = v11;
                *(ptr_u *)&local_88[16] = v2;
                *(ptr_u *)&local_88[24] = v1;
                *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                *(ptr_u *)local_48 = &local_b0;
                *(ptr_u *)&local_48[8] = &local_ac;
                *(ptr_u *)&local_48[16] = local_a8;
                local_b0 = 0xffffffff;
                *(ptr_u *)local_68 = local_48;
                *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
            }
        }
    }
    return;
}

uint64_t sub_1423b2950(struct s_1423b2950_0 *a1, struct s_1423b2950_1 *a2)
{
    struct s_142303950_0 *v1;
    void *v2;
    uint32_t v3, v4, v5, v6;
    struct s_1423b2950_32 *v7, *v10;
    int32_t v8;
    uint64_t v9, v11;
    uint32_t local_24;

    v1 = (struct s_142303950_0 *)a1->f0x0_64;
    if (a2->f0x58_8 == 1) {
        v2 = (void *)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
    }
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = (uint32_t)sub_142303950(v1, v3);
    if (v4 == -1) {
        v2 = (void *)a1->f0x8_64;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        return (uint64_t)v2;
    }
    v5 = a2->f0x18_32;
    if (v5 == 0) {
        v6 = v3;
    } else {
        v7 = (struct s_1423b2950_32 *)a1->f0x10_64;
        v8 = v7->f0xd0_32;
        v7->f0xd0_32 = v8 + 1;
        *(uint32_u *)(((char *)((void *)v7)) + ((int64_t)v8 << 2) + 16) = v5;
        v9 = (int32_t)v7->f0xd0_32;
        v7->f0x0_64 = (uint64_t)v7 + 16;
        v7->f0x8_64 = v9;
        v6 = *(uint32_u *)a1->f0x8_64;
    }
    local_24 = 0;
    sub_14230e370(((struct s_14230e370_0 *)(v1)), v6, v4, ((struct s_1403873b0_32 *)(a1->f0x10_64)), ((uint64_t)(&local_24)));
    v10 = (struct s_1423b2950_32 *)a1->f0x10_64;
    if (v10->f0x8_64 != 0) {
        v11 = (int64_t)(int32_t)v10->f0xd0_32 - 1;
        v10->f0xd0_32 = v11;
        v10->f0x0_64 = (uint64_t)v10 + 16;
        v10->f0x8_64 = v11;
    }
    v2 = (void *)a1->f0x8_64;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    return (uint64_t)v2;
}

void sub_1423b2a30(struct s_1423b2a30_0 *a1, struct s_1423b2a30_1 *a2)
{
    struct s_1423b2a30_32 *v1;
    void *v2;
    uint32_t v3, v4, v5, v8, v11;
    int32_t v6, v9;
    uint64_t v7, v10;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (struct s_1423b2a30_32 *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    v5 = a2->f0x18_32;
    if (v5 != 0) {
        v6 = v1->f0xd0_32;
        v1->f0xd0_32 = v6 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v6 << 2) + 16) = v5;
        v7 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v7;
    }
    VCALL(a2, 10)(a2, local_68);
    v8 = *(uint32_u *)local_68;
    if (v8 != 0) {
        v9 = v1->f0xd0_32;
        v1->f0xd0_32 = v9 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v9 << 2) + 16) = v8;
        v10 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v10;
    }
    if (v3 - 1 > v4) {
        local_b8 = (uint64_t)v4 + 1;
        if (v4 <= 6) {
            v11 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
            *(ptr_u *)local_68 = local_88;
            *(ptr_u *)&local_68[8] = (void *)sub_142384390;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_a8 = 0;
            *(ptr_u *)local_88 = local_a8;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
            if (v11 < *(uint32_u *)local_a8) {
                *(ptr_u *)local_a8 = local_88;
                *(ptr_u *)&local_88[8] = &local_b4;
                *(ptr_u *)local_88 = &local_b8;
                *(ptr_u *)&local_a8[8] = (void *)sub_1423b2bf0;
                local_ac = v11;
                *(ptr_u *)&local_88[16] = v2;
                *(ptr_u *)&local_88[24] = v1;
                *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                *(ptr_u *)local_48 = &local_b0;
                *(ptr_u *)&local_48[8] = &local_ac;
                *(ptr_u *)&local_48[16] = local_a8;
                local_b0 = 0xffffffff;
                *(ptr_u *)local_68 = local_48;
                *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
            }
        }
    }
    return;
}

void sub_1423b2bf0(struct s_1423b2bf0_0 *a1, struct s_1423b2bf0_1 *a2)
{
    struct s_1423b2bf0_32 *v1;
    void *v2;
    uint32_t v3, v4, v5, v8, v11;
    int32_t v6, v9;
    uint64_t v7, v10;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (struct s_1423b2bf0_32 *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    v5 = a2->f0x18_32;
    if (v5 != 0) {
        v6 = v1->f0xd0_32;
        v1->f0xd0_32 = v6 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v6 << 2) + 16) = v5;
        v7 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v7;
    }
    VCALL(a2, 10)(a2, local_68);
    v8 = *(uint32_u *)local_68;
    if (v8 != 0) {
        v9 = v1->f0xd0_32;
        v1->f0xd0_32 = v9 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v9 << 2) + 16) = v8;
        v10 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v10;
    }
    if (v3 - 1 > v4) {
        local_b8 = (uint64_t)v4 + 1;
        if (v4 <= 6) {
            v11 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
            *(ptr_u *)local_68 = local_88;
            *(ptr_u *)&local_68[8] = (void *)sub_142384390;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_a8 = 0;
            *(ptr_u *)local_88 = local_a8;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
            if (v11 < *(uint32_u *)local_a8) {
                *(ptr_u *)local_a8 = local_88;
                *(ptr_u *)&local_88[8] = &local_b4;
                *(ptr_u *)local_88 = &local_b8;
                *(ptr_u *)&local_a8[8] = (void *)sub_1423b2db0;
                local_ac = v11;
                *(ptr_u *)&local_88[16] = v2;
                *(ptr_u *)&local_88[24] = v1;
                *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                *(ptr_u *)local_48 = &local_b0;
                *(ptr_u *)&local_48[8] = &local_ac;
                *(ptr_u *)&local_48[16] = local_a8;
                local_b0 = 0xffffffff;
                *(ptr_u *)local_68 = local_48;
                *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
            }
        }
    }
    return;
}

void sub_1423b2db0(struct s_1423b2db0_0 *a1, struct s_1423b2db0_1 *a2)
{
    struct s_1423b2db0_32 *v1;
    void *v2;
    uint32_t v3, v4, v5, v8, v11;
    int32_t v6, v9;
    uint64_t v7, v10;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (struct s_1423b2db0_32 *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    v5 = a2->f0x18_32;
    if (v5 != 0) {
        v6 = v1->f0xd0_32;
        v1->f0xd0_32 = v6 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v6 << 2) + 16) = v5;
        v7 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v7;
    }
    VCALL(a2, 10)(a2, local_68);
    v8 = *(uint32_u *)local_68;
    if (v8 != 0) {
        v9 = v1->f0xd0_32;
        v1->f0xd0_32 = v9 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v9 << 2) + 16) = v8;
        v10 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v10;
    }
    if (v3 - 1 > v4) {
        local_b8 = (uint64_t)v4 + 1;
        if (v4 <= 6) {
            v11 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
            *(ptr_u *)local_68 = local_88;
            *(ptr_u *)&local_68[8] = (void *)sub_142384390;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_a8 = 0;
            *(ptr_u *)local_88 = local_a8;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
            if (v11 < *(uint32_u *)local_a8) {
                *(ptr_u *)local_a8 = local_88;
                *(ptr_u *)&local_88[8] = &local_b4;
                *(ptr_u *)local_88 = &local_b8;
                *(ptr_u *)&local_a8[8] = (void *)sub_1423b2f70;
                local_ac = v11;
                *(ptr_u *)&local_88[16] = v2;
                *(ptr_u *)&local_88[24] = v1;
                *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                *(ptr_u *)local_48 = &local_b0;
                *(ptr_u *)&local_48[8] = &local_ac;
                *(ptr_u *)&local_48[16] = local_a8;
                local_b0 = 0xffffffff;
                *(ptr_u *)local_68 = local_48;
                *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
            }
        }
    }
    return;
}

void sub_1423b2f70(struct s_1423b2f70_0 *a1, struct s_1423b2f70_1 *a2)
{
    struct s_1423b2f70_32 *v1;
    void *v2;
    uint32_t v3, v4, v5, v8, v11;
    int32_t v6, v9;
    uint64_t v7, v10;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (struct s_1423b2f70_32 *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    v5 = a2->f0x18_32;
    if (v5 != 0) {
        v6 = v1->f0xd0_32;
        v1->f0xd0_32 = v6 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v6 << 2) + 16) = v5;
        v7 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v7;
    }
    VCALL(a2, 10)(a2, local_68);
    v8 = *(uint32_u *)local_68;
    if (v8 != 0) {
        v9 = v1->f0xd0_32;
        v1->f0xd0_32 = v9 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v9 << 2) + 16) = v8;
        v10 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v10;
    }
    if (v3 - 1 > v4) {
        local_b8 = (uint64_t)v4 + 1;
        if (v4 <= 6) {
            v11 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
            *(ptr_u *)local_68 = local_88;
            *(ptr_u *)&local_68[8] = (void *)sub_142384390;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_a8 = 0;
            *(ptr_u *)local_88 = local_a8;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
            if (v11 < *(uint32_u *)local_a8) {
                *(ptr_u *)local_a8 = local_88;
                *(ptr_u *)&local_88[8] = &local_b4;
                *(ptr_u *)local_88 = &local_b8;
                *(ptr_u *)&local_a8[8] = (void *)sub_1423b3130;
                local_ac = v11;
                *(ptr_u *)&local_88[16] = v2;
                *(ptr_u *)&local_88[24] = v1;
                *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                *(ptr_u *)local_48 = &local_b0;
                *(ptr_u *)&local_48[8] = &local_ac;
                *(ptr_u *)&local_48[16] = local_a8;
                local_b0 = 0xffffffff;
                *(ptr_u *)local_68 = local_48;
                *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
            }
        }
    }
    return;
}

void sub_1423b3130(struct s_1423b3130_0 *a1, struct s_1423b3130_1 *a2)
{
    struct s_1423b3130_32 *v1;
    void *v2;
    uint32_t v3, v4, v5, v8, v11;
    int32_t v6, v9;
    uint64_t v7, v10;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (struct s_1423b3130_32 *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    v5 = a2->f0x18_32;
    if (v5 != 0) {
        v6 = v1->f0xd0_32;
        v1->f0xd0_32 = v6 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v6 << 2) + 16) = v5;
        v7 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v7;
    }
    VCALL(a2, 10)(a2, local_68);
    v8 = *(uint32_u *)local_68;
    if (v8 != 0) {
        v9 = v1->f0xd0_32;
        v1->f0xd0_32 = v9 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v9 << 2) + 16) = v8;
        v10 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v10;
    }
    if (v3 - 1 > v4) {
        local_b8 = (uint64_t)v4 + 1;
        if (v4 <= 6) {
            v11 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
            *(ptr_u *)local_68 = local_88;
            *(ptr_u *)&local_68[8] = (void *)sub_142384390;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_a8 = 0;
            *(ptr_u *)local_88 = local_a8;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
            if (v11 < *(uint32_u *)local_a8) {
                *(ptr_u *)local_a8 = local_88;
                *(ptr_u *)&local_88[8] = &local_b4;
                *(ptr_u *)local_88 = &local_b8;
                *(ptr_u *)&local_a8[8] = (void *)sub_1423b32f0;
                local_ac = v11;
                *(ptr_u *)&local_88[16] = v2;
                *(ptr_u *)&local_88[24] = v1;
                *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                *(ptr_u *)local_48 = &local_b0;
                *(ptr_u *)&local_48[8] = &local_ac;
                *(ptr_u *)&local_48[16] = local_a8;
                local_b0 = 0xffffffff;
                *(ptr_u *)local_68 = local_48;
                *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
            }
        }
    }
    return;
}

uint64_t sub_1423b32f0(void)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1406e9ba0)()));
}

uint64_t sub_1423b3300(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461c5770 *)((struct class_1461c5770 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

struct class_1461c5770 *class_1461c5770::deleting_dtor(uint32_t a2)
{
    sub_1423b3340(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_1423b3340(struct s_1423b3340_0 *a1)
{
    struct s_1423b3340_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_1423b3340_33 *v5;
    struct s_1423b3340_34 *v6;
    struct s_1423b3340_35 *v7, *v11;
    struct s_1423b3340_36 *v8, *v10;
    struct s_1423b3340_37 *v9;
    uint64_t v12, v13;
    uint64_t local_20;

    v1 = (struct s_1423b3340_32 *)a1->f0xa30_64;
    if (v1 != NULL) {
        v2 = (struct s_1423b3340_32 *)atomic_cas64((uint64_t)&a1->f0xa30_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)a1)) + 2576;
            v5 = (struct s_1423b3340_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_1423b3340_33 *)(v5->f0x0_64))) {
                v6 = (struct s_1423b3340_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1423b3340_35 *)v1->f0x0_64;
            if (v7 != v4) {
                v8 = (struct s_1423b3340_36 *)v1->f0x8_64;
                if (v8 != v4) {
                    v9 = (struct s_1423b3340_37 *)a1->f0xa20_64;
                    *(ptr_u *)(a1->f0xa28_64 + 16) = v9;
                    v9->f0x18_64 = a1->f0xa28_64;
                    *(uint128_u *)&a1->f0xa20_64 = 0;
                } else {
                    v1->f0x8_64 = v8->f0x18_64;
                    a1->f0xa28_64 = 0;
                    v10 = (struct s_1423b3340_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                }
            } else {
                v1->f0x0_64 = v7->f0x10_64;
                a1->f0xa20_64 = 0;
                v11 = (struct s_1423b3340_35 *)v1->f0x0_64;
                if (__builtin_expect(!!(v11 != NULL), 0)) {
                    v11->f0x18_64 = 0;
                } else {
                    v1->f0x8_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 2160)))->dtor();
    a1->f0x578_64 = (uint64_t)&g_146625810;
    a1->f0x580_64 = (uint64_t)&g_146625840;
    a1->f0x588_64 = (uint64_t)&g_1466258f0;
    a1->f0x590_64 = (uint64_t)&g_146625900;
    a1->f0x598_64 = (uint64_t)&g_146625920;
    sub_145b6e7c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1656)));
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 1096)))->dtor();
    ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a1 + 784)))->dtor();
    a1->f0x44_32 = 0;
    v12 = a1->f0x48_64;
    sub_144fc9930(&local_20, 0);
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    sub_144fd9d80(local_20);
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x48_64 = 0;
    a1->f0x28_64 = (uint64_t)&g_1461a4e70;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 48)));
    v13 = a1->f0x38_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x38_64 = 0;
    return;
}

uint64_t sub_1423b3530(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461c5770 *)((struct class_1461c5770 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

int32_t sub_1423b3540(struct s_1423b3540_0 *a1)
{
    return a1->f0x9f0_32;
}

void sub_1423b3550(struct s_1423b3550_0 *a1, uint64_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    if (a1->f0x9f0_32 != (uint32_t)a2) {
        return;
    }
    v1 = a1->f0x68_32;
    v2 = ((char *)((void *)a1)) - 16;
    v3 = (a2 & 0xffffffffffffff00) | 1;
    if (v1 != 2) {
        v4 = a1->f0x70_32;
        if (v4 == -1 || v4 != a1->f0x74_32) {
            v3 = (a2 & 0xffffffffffffff00) | (uint8_t)(v1 == a1->f0x6c_32);
        }
    }
    sub_140b84c30(((char *)((void *)a1)) + 2548, v3, 2);
    sub_1423b35b0(((struct s_1423b35b0_0 *)(v2)));
    sub_1423b3a00(((struct s_1423b3a00_0 *)(v2))); return;
}

void sub_1423b35b0(struct s_1423b35b0_0 *a1)
{
    int32_t v1, v3;
    struct s_1423b35b0_32 *v2;
    uint64_t v4, v9;
    uint32_t v5, v7, v10, v11, v12, v14, v15, v16, v17;
    bool v6;
    struct s_1423b35b0_33 *v8, *v13;
    uint32_t local_1dc;
    uint8_t local_1d8[24];
    uint32_t local_1bc;
    uint8_t local_1b8[24];
    uint8_t local_1a0[24];
    uint8_t local_188[24];
    uint8_t local_170[16];
    uint8_t local_160[24];
    uint8_t local_148[32];
    uint8_t local_128[212];
    uint8_t local_48[32];

    if (a1->f0xa0a_8 == 0) {
        VCALL(&a1->f0x310_64, 18)(((char *)((void *)a1)) + 784);
        v1 = a1->f0x80_32;
        local_1dc = v1;
        if (__builtin_expect(!!(v1 >= 1), 0)) {
            *(ptr_u *)local_170 = &local_1dc;
            *(ptr_u *)local_1a0 = &local_1dc;
            *(ptr_u *)&local_1a0[8] = a1;
            *(ptr_u *)local_160 = &local_1dc;
            *(ptr_u *)&local_160[8] = a1;
            *(ptr_u *)local_1b8 = &local_1dc;
            *(ptr_u *)&local_1b8[8] = a1;
            *(ptr_u *)local_1d8 = &local_1dc;
            *(ptr_u *)&local_1d8[8] = a1;
            *(ptr_u *)&local_170[8] = a1;
            *(ptr_u *)&local_1a0[16] = local_170;
            *(ptr_u *)&local_160[16] = local_1a0;
            *(ptr_u *)&local_1b8[16] = local_160;
            *(ptr_u *)&local_1d8[16] = local_1b8;
            v2 = (struct s_1423b35b0_32 *)a1->f0x20_64;
            if (v1 == 1) {
                *(v256_u *)&local_128[180] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_128 = v256(0, 0, 0, 0);
                if ((uint64_t)a1 + 568 != (uint64_t)local_128) {
                    v3 = a1->f0x308_32;
                    *(uint32_u *)&local_128[208] = v3;
                    if (v3 != 0) {
                        memcpy(&local_128[16], ((char *)((void *)a1)) + 584, (int64_t)v3 << 2);
                        v4 = *(int32_u *)&local_128[208];
                    } else {
                        v4 = 0;
                    }
                    *(ptr_u *)local_128 = &local_128[16];
                    *(uint64_u *)&local_128[8] = v4;
                }
                *(ptr_u *)local_148 = local_188;
                *(ptr_u *)&local_148[8] = (void *)sub_1423b8c70;
                *(ptr_u *)local_188 = local_128;
                *(ptr_u *)&local_188[8] = &local_1bc;
                *(ptr_u *)&local_148[16] = (void *)sub_141b7b630;
                local_1bc = 0;
                *(ptr_u *)&local_188[16] = a1;
                *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                sub_1423b8e70(v2->f0xc_32, ((void *)(v2->f0x10_64)), local_148);
                v5 = a1->f0x5c_32;
                sub_145a0ecb0(((char *)((void *)a1)) + 2544, v5, 2);
                sub_1423b8ea0(((struct s_14099c4f0_0 *)(a1)), v5, 1);
            } else {
                *(ptr_u *)local_48 = local_1d8;
                *(ptr_u *)&local_48[8] = (void *)sub_1423b8f30;
                *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1423af870(v2->f0xc_32, ((void *)(v2->f0x10_64)), a1->f0x5c_32, ((struct s_140007b80_0 *)(local_48)));
            }
        }
        v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0x310_64, 15))(((char *)((void *)a1)) + 784)   != 0;
        sub_140b84c30(((char *)((void *)a1)) + 1088, v6, 2);
    } else {
        a1->f0xa0a_8 = 0;
    }
    v7 = a1->f0x78_32;
    *(uint32_u *)local_1b8 = 0;
    *(uint32_u *)local_160 = 0;
    v8 = (struct s_1423b35b0_33 *)a1->f0x50_64;
    if (((v7 > 7) | (v8 == NULL)) != 0) {
        v9 = 0;
    } else {
        *(uint32_u *)local_188 = v7;
        *(uint32_u *)local_1b8 = 0;
        *(uint32_u *)local_160 = 0xc4e22be0;
        if (v7 == 1) {
            v9 = 0xc4e22be0;
        } else {
            *(uint32_u *)local_1a0 = 1;
            v10 = a1->f0x5c_32;
            v11 = v8->f0xc_32;
            if (v10 >= v11) {
                v9 = 0xc4e22be0;
            } else {
                *(ptr_u *)local_128 = local_1a0;
                *(ptr_u *)&local_128[8] = local_188;
                *(ptr_u *)&local_128[16] = ((char *)((void *)a1)) + 88;
                *(uint8_t *)local_1d8 = 0;
                *(ptr_u *)&local_128[24] = local_1d8;
                *(ptr_u *)&local_128[32] = local_1b8;
                *(ptr_u *)&local_128[40] = local_160;
                *(ptr_u *)local_148 = local_128;
                *(ptr_u *)&local_148[8] = (void *)sub_1423b90f0;
                *(ptr_u *)&local_148[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                sub_1423af870(v11, ((void *)(v8->f0x10_64)), v10, ((struct s_140007b80_0 *)(local_148)));
                v9 = *(uint32_u *)local_160;
            }
        }
    }
    sub_14231fc00(((char *)((void *)a1)) + 2516, v9, 2);
    sub_14231fc00(((char *)((void *)a1)) + 2512, *(uint32_u *)local_1b8, 2);
    v12 = a1->f0x78_32;
    *(uint32_u *)local_1d8 = 0;
    *(uint32_u *)local_170 = 0;
    v13 = (struct s_1423b35b0_33 *)a1->f0x50_64;
    if (((v12 > 7) | (v13 == NULL)) != 0) {
        v14 = 0;
    } else {
        *(uint32_u *)local_188 = v12;
        if (v12 != 1) {
            *(uint32_u *)local_1a0 = 1;
            v15 = a1->f0x5c_32;
            v16 = v13->f0xc_32;
            if (v15 >= v16) {
                v14 = 0;
            } else {
                *(ptr_u *)&local_128[8] = local_188;
                *(ptr_u *)local_128 = local_1a0;
                *(ptr_u *)&local_128[16] = ((char *)((void *)a1)) + 88;
                *(ptr_u *)&local_128[24] = local_1d8;
                *(ptr_u *)&local_128[32] = local_170;
                *(ptr_u *)local_148 = local_128;
                *(ptr_u *)&local_148[8] = (void *)sub_1423b92a0;
                *(ptr_u *)&local_148[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                sub_1423af870(v16, ((void *)(v13->f0x10_64)), v15, ((struct s_140007b80_0 *)(local_148)));
                v14 = *(uint32_u *)local_170;
            }
        } else {
            *(uint32_u *)local_1d8 = 0x9dc26e63;
            v14 = 0;
        }
    }
    v17 = a1->f0x9ec_32;
    if (((v17 == 0) | (v14 == v17)) == 0) {
        sub_1422da9f0(((char *)((void *)a1)) + 2569, 1, 2);
    }
    return;
}

void sub_1423b3a00(struct s_1423b3a00_0 *a1)
{
    uint32_t v1;
    struct s_1423b3a00_32 *v2;
    uint32_t local_b4;
    uint8_t local_b0[16];
    uint8_t local_a0[24];
    uint8_t local_88[24];
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[24];
    uint8_t local_28[32];

    VCALL(&a1->f0x448_64, 18)(((char *)((void *)a1)) + 1096);
    v1 = a1->f0x78_32;
    *(ptr_u *)local_40 = &local_b4;
    *(ptr_u *)local_b0 = &local_b4;
    *(ptr_u *)&local_40[8] = a1;
    *(ptr_u *)local_58 = &local_b4;
    *(ptr_u *)&local_58[8] = a1;
    *(ptr_u *)local_70 = &local_b4;
    *(ptr_u *)&local_70[8] = a1;
    *(ptr_u *)&local_b0[8] = a1;
    *(ptr_u *)&local_40[16] = local_b0;
    *(ptr_u *)&local_58[16] = local_40;
    *(ptr_u *)&local_70[16] = local_58;
    *(ptr_u *)local_88 = &local_b4;
    *(ptr_u *)&local_88[8] = a1;
    *(ptr_u *)local_a0 = &local_b4;
    *(ptr_u *)&local_a0[8] = a1;
    *(ptr_u *)&local_88[16] = local_70;
    *(ptr_u *)&local_a0[16] = local_88;
    local_b4 = v1;
    v2 = (struct s_1423b3a00_32 *)a1->f0x20_64;
    *(ptr_u *)local_28 = local_a0;
    *(ptr_u *)&local_28[8] = (void *)sub_1423b3af0;
    *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1423af870(v2->f0xc_32, ((void *)(v2->f0x10_64)), a1->f0x5c_32, ((struct s_140007b80_0 *)(local_28)));
    sub_1423b3d90(((struct s_1423036c0_0 *)(((char *)((void *)a1)) + 1400)));
    sub_1423b3ed0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    return;
}

void sub_1423b3af0(struct s_1423b3af0_0 *a1, struct s_1423b3af0_1 *a2)
{
    struct s_1423b3af0_32 *v1;
    uint32_t v2, v6, v9, v10;
    uint64_t v3, v8;
    int32_t v4, v7;
    struct s_1423b3af0_33 *v5;
    uint8_t local_168[40];
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (struct s_1423b3af0_32 *)a1->f0x8_64;
    if (*(uint32_u *)a1->f0x0_64 != 2) {
        *(uint64_u *)local_118 = a1->f0x10_64;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b7e10;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        v2 = v1->f0x60_32;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        *(ptr_u *)local_138 = &local_140;
        *(ptr_u *)&local_138[8] = &local_13c;
        *(ptr_u *)&local_138[16] = local_118;
        local_140 = 0xffffffff;
        local_13c = v2;
        *(ptr_u *)local_f8 = local_138;
        *(ptr_u *)&local_f8[8] = (void *)sub_1423844b0;
        *(ptr_u *)&local_f8[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_f8)));
    } else {
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((uint64_t)v1 + 136 == (uint64_t)local_f8) {
            v3 = 0;
        } else {
            v4 = v1->f0x158_32;
            *(uint32_u *)&local_f8[208] = v4;
            if (v4 == 0) {
                v3 = 0;
            } else {
                memcpy(&local_f8[16], ((char *)((void *)v1)) + 152, (int64_t)v4 << 2);
                v3 = *(uint32_u *)&local_f8[208];
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = (int32_t)v3;
        }
        v5 = (struct s_1423b3af0_33 *)v1->f0x50_64;
        v6 = v1->f0x78_32;
        if (((v6 > 7) | (v5 == NULL)) == 0) {
            local_13c = v6;
            *(uint32_u *)&local_f8[208] = v3 + 1;
            *(uint32_u *)(local_168 + ((int64_t)(int32_t)v3 << 2) + 128) = 0x1d94072;
            v7 = *(uint32_u *)&local_f8[208];
            *(uint32_u *)&local_f8[208] = v7 + 1;
            *(uint32_u *)(local_168 + ((int64_t)v7 << 2) + 128) = 0xb9f51e13;
            v8 = *(int32_u *)&local_f8[208];
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v8;
            if (v6 != 1) {
                local_140 = 1;
                v9 = v1->f0x5c_32;
                v10 = v5->f0xc_32;
                if (v9 < v10) {
                    *(ptr_u *)local_118 = &local_140;
                    *(ptr_u *)&local_118[8] = &local_13c;
                    *(ptr_u *)&local_118[16] = ((char *)((void *)v1)) + 88;
                    *(ptr_u *)&local_118[24] = local_f8;
                    *(ptr_u *)local_138 = local_118;
                    *(ptr_u *)&local_138[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_138[8] = (void *)sub_1423b2790;
                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                    sub_1423af870(v10, ((void *)(v5->f0x10_64)), v9, ((struct s_140007b80_0 *)(local_138)));
                }
            }
        }
        *(ptr_u *)local_118 = local_138;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b8aa0;
        *(ptr_u *)local_138 = local_f8;
        *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_138[8] = v1;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_118)));
        sub_1422cd730(((char *)((void *)v1)) + 2552, v1->f0x60_32, 2);
    }
    return;
}

void sub_1423b3d90(struct s_1423b3d90_0 *a1)
{
    struct s_1423b3d90_32 *v1, *v10;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v11, v12;
    struct s_1423b3d90_33 *v3;
    uint64_t v13;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (struct s_1423b3d90_32 *)a1->f0x138_64;
    v2 = v1->f0x28_32;
    local_74 = 0;
    v3 = (struct s_1423b3d90_33 *)v1->f0x0_64;
    if (((v2 > 7) | (v3 == NULL)) != 0) {
        v4 = 0;
    } else {
        local_6c = v2;
        if (v2 == 0) {
            v5 = v2;
        } else if (v2 != 1) {
            local_70 = 1;
            v6 = v1->f0xc_32;
            v7 = v3->f0xc_32;
            if (v6 >= v7) {
                v5 = 0;
            } else {
                *(ptr_u *)local_48 = &local_70;
                *(ptr_u *)&local_48[8] = &local_6c;
                *(ptr_u *)&local_48[16] = ((char *)((void *)v1)) + 8;
                *(ptr_u *)&local_48[24] = &local_74;
                *(ptr_u *)local_68 = local_48;
                *(ptr_u *)&local_68[8] = (void *)sub_1423b73f0;
                *(ptr_u *)&local_68[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                sub_1423af870(v7, ((void *)(v3->f0x10_64)), v6, ((struct s_140007b80_0 *)(local_68)));
                v5 = local_74;
            }
        } else {
            v5 = v3->f0xc_32;
        }
        v4 = v5;
    }
    v8 = a1->f0x118_32;
    v9 = a1->f0x11c_32;
    sub_142301ed0(a1);
    sub_145a0ec50(a1, v4);
    v10 = (struct s_1423b3d90_32 *)a1->f0x138_64;
    v11 = v10->f0x28_32;
    if (v11 > 7) {
        v12 = 0;
    } else {
        v12 = *(uint32_u *)(((char *)((void *)v10)) + ((uint64_t)v11 << 2) + 8);
    }
    a1->f0x124_32 = v12;
    v13 = sub_145b78140(a1, v8, v9);
    sub_145ba9920(a1, (uint32_t)v13, 21, 1, 0);
    return;
}

void sub_1423b3ed0(struct s_1423b3ed0_0 *a1, uint32_t a2)
{
    uint64_t v1, v17, v21, v24, v25, v30, v35, v40;
    uint32_t v2, v6, v7, v8, v9, v11, v13, v14, v15, v16, v18, v22, v26, v28, v29, v32, v36, v37, v39;
    struct s_14230eee0_0 *v3;
    struct s_1423b3ed0_32 *v4, *v12, *v19, *v23, *v27, *v33;
    uint8_t v5, v10;
    void *v20, *v38;
    int32_t v31, v34;
    uint8_t local_1a8[44];
    uint8_t local_17c[4];
    uint8_t local_178[8];
    uint8_t local_16c[12];
    uint8_t local_160[32];
    uint8_t local_140[40];
    uint8_t local_118[212];

    v1 = VCALL(&a1->f0x448_64, 15)(((char *)((void *)a1)) + 1096);
    v2 = a1->f0x9f8_32;
    if (v2 >= (uint32_t)v1) {
        v3 = ((struct s_14230eee0_0 *)(((char *)((void *)a1)) + 1096));
    } else {
        v4 = (struct s_1423b3ed0_32 *)a1->f0x50_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = a1->f0x78_32;
            if (v6 > 7) {
                v5 = 0;
            } else {
                *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v6 << 2) + 88) = v2;
                v7 = a1->f0x78_32;
                *(uint8_t *)local_17c = 0;
                if (v7 > 7) {
                    v5 = 0;
                } else {
                    *(uint32_u *)local_160 = v7;
                    if (__builtin_expect(!!(v7 == 0), 0)) {
                        v5 = 1;
                    } else {
                        *(uint32_u *)local_178 = 1;
                        v8 = a1->f0x5c_32;
                        v9 = v4->f0xc_32;
                        if (v8 >= v9) {
                            v5 = 0;
                        } else {
                            *(ptr_u *)local_118 = local_178;
                            *(ptr_u *)&local_118[8] = local_160;
                            *(ptr_u *)&local_118[16] = ((char *)((void *)a1)) + 88;
                            *(ptr_u *)&local_118[24] = local_17c;
                            *(ptr_u *)local_140 = local_118;
                            *(ptr_u *)&local_140[8] = (void *)sub_1423b4480;
                            *(ptr_u *)&local_140[16] = (void *)sub_1403a85f0;
                            *(ptr_u *)&local_140[24] = (void *)sub_140004380;
                            sub_1423af870(v9, ((void *)(v4->f0x10_64)), v8, ((struct s_140007b80_0 *)(local_140)));
                            v5 = *(uint8_t *)local_17c;
                        }
                    }
                }
            }
        }
        v10 = v5 & 1;
        sub_140b84c30(((char *)((void *)a1)) + 2565, v10, 2);
        v11 = a1->f0x78_32;
        if (v11 == 7) {
            sub_140b84c30(((char *)((void *)a1)) + 2566, 0, 2);
        } else {
            *(uint32_u *)local_17c = v11;
            v12 = (struct s_1423b3ed0_32 *)a1->f0x50_64;
            *(uint32_u *)local_160 = v11;
            v13 = v12->f0xc_32;
            if (v13 == 0) {
                sub_140b84c30(((char *)((void *)a1)) + 2566, 0, 2);
            } else {
                *(uint32_u *)local_178 = 1;
                v14 = a1->f0x5c_32;
                if (v14 >= v13) {
                    sub_140b84c30(((char *)((void *)a1)) + 2566, 0, 2);
                } else {
                    *(ptr_u *)local_118 = local_178;
                    *(ptr_u *)&local_118[8] = local_160;
                    *(ptr_u *)&local_118[16] = ((char *)((void *)a1)) + 88;
                    *(ptr_u *)&local_118[24] = local_17c;
                    *(ptr_u *)local_140 = local_118;
                    *(ptr_u *)&local_140[8] = (void *)sub_1423b45f0;
                    *(ptr_u *)&local_140[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
                    sub_1423af870(v13, ((void *)(v12->f0x10_64)), v14, ((struct s_140007b80_0 *)(local_140)));
                    v15 = *(uint32_u *)local_17c;
                    v16 = a1->f0x78_32;
                    sub_140b84c30(((char *)((void *)a1)) + 2566, (v15 != v16) & v5, 2);
                    if (v15 != v16) {
                        v17 = 0;
                        v18 = 0;
                        v3 = ((struct s_14230eee0_0 *)(((char *)((void *)a1)) + 1096));
                        goto L_b20;
                    }
                }
            }
        }
        *(uint32_u *)local_178 = 0;
        if (a1->f0x78_32 != 7) {
            v17 = 0;
            v18 = 0;
            v3 = ((struct s_14230eee0_0 *)(((char *)((void *)a1)) + 1096));
        } else {
            *(ptr_u *)&local_16c[4] = ((char *)((void *)a1)) + 1096;
            v19 = (struct s_1423b3ed0_32 *)a1->f0x50_64;
            v20 = ((char *)((void *)a1)) + 88;
            *(uint32_u *)local_160 = 1;
            v21 = a1->f0x5c_32;
            *(ptr_u *)local_118 = local_140;
            *(ptr_u *)&local_118[8] = (void *)sub_1423b4760;
            *(ptr_u *)local_140 = local_160;
            *(ptr_u *)&local_140[8] = v20;
            *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_140[16] = local_178;
            *(ptr_u *)&local_118[24] = (void *)sub_140004380;
            sub_1423af870(v19->f0xc_32, ((void *)(v19->f0x10_64)), v21, ((struct s_140007b80_0 *)(local_118)));
            v22 = a1->f0x78_32;
            v17 = *(uint32_u *)local_178;
            *(uint32_u *)local_178 = 0;
            if (__builtin_expect(!!(v22 != 7), 1)) {
                v18 = 0;
                v3 = ((struct s_14230eee0_0 *)(*(ptr_u *)&local_16c[4]));
            } else {
                v23 = (struct s_1423b3ed0_32 *)a1->f0x50_64;
                *(uint32_u *)local_160 = 1;
                v24 = a1->f0x5c_32;
                *(ptr_u *)local_118 = local_140;
                *(ptr_u *)&local_118[8] = (void *)sub_1423b4820;
                *(ptr_u *)local_140 = local_160;
                *(ptr_u *)&local_140[8] = v20;
                *(ptr_u *)&local_140[16] = local_178;
                *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_118[24] = (void *)sub_140004380;
                sub_1423af870(v23->f0xc_32, ((void *)(v23->f0x10_64)), v24, ((struct s_140007b80_0 *)(local_118)));
                v18 = *(uint32_u *)local_178;
                v3 = ((struct s_14230eee0_0 *)(*(ptr_u *)&local_16c[4]));
            }
        }
    L_b20:
        sub_14231fc00(((char *)((void *)a1)) + 2520, v17, 2);
        sub_14231fc00(((char *)((void *)a1)) + 2524, v18, 2);
        if (v10 == 0) {
            v25 = 0;
        } else {
            v26 = a1->f0x78_32;
            *(uint64_u *)local_160 = 0;
            v27 = (struct s_1423b3ed0_32 *)a1->f0x50_64;
            *(uint32_u *)local_178 = v26;
            if (v26 == 0) {
                v25 = 0;
            } else {
                *(uint32_u *)local_17c = 1;
                v28 = a1->f0x5c_32;
                v29 = v27->f0xc_32;
                if (v28 >= v29) {
                    v25 = 0;
                } else {
                    *(ptr_u *)local_118 = local_17c;
                    *(ptr_u *)&local_118[8] = local_178;
                    *(ptr_u *)&local_118[16] = ((char *)((void *)a1)) + 88;
                    *(ptr_u *)&local_118[24] = local_160;
                    *(ptr_u *)local_140 = local_118;
                    *(ptr_u *)&local_140[8] = (void *)sub_1423b48e0;
                    *(ptr_u *)&local_140[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
                    sub_1423af870(v29, ((void *)(v27->f0x10_64)), v28, ((struct s_140007b80_0 *)(local_140)));
                    v25 = *(uint64_u *)local_160;
                }
            }
        }
        sub_142357900(((char *)((void *)a1)) + 2528, v25, 2);
        *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        if ((uint64_t)a1 + 136 == (uint64_t)local_118) {
            v30 = 0;
        } else {
            v31 = a1->f0x158_32;
            *(uint32_u *)&local_118[208] = v31;
            if (v31 == 0) {
                v30 = 0;
            } else {
                memcpy(&local_118[16], ((char *)((void *)a1)) + 152, (int64_t)v31 << 2);
                v30 = *(uint32_u *)&local_118[208];
            }
        }
        v32 = a1->f0x78_32;
        *(uint64_u *)local_178 = 0;
        v33 = (struct s_1423b3ed0_32 *)a1->f0x50_64;
        if (__builtin_expect(!!(((v32 < 8) & (v33 != NULL)) != 0), 1)) {
            *(uint32_u *)local_17c = v32;
            *(uint32_u *)&local_118[208] = v30 + 1;
            *(uint32_u *)(local_1a8 + ((int64_t)(int32_t)v30 << 2) + 160) = 0x1d94072;
            if (v32 != 0) {
                v34 = *(uint32_u *)&local_118[208];
                *(uint32_u *)local_16c = 1;
                *(uint32_u *)&local_118[208] = v34 + 1;
                *(uint32_u *)(local_1a8 + ((int64_t)v34 << 2) + 160) = 0xb9f51e13;
                v35 = *(int32_u *)&local_118[208];
                *(ptr_u *)local_118 = &local_118[16];
                *(uint64_u *)&local_118[8] = v35;
                v36 = a1->f0x5c_32;
                v37 = v33->f0xc_32;
                if (v36 < v37) {
                    *(ptr_u *)local_140 = local_16c;
                    *(ptr_u *)&local_140[8] = local_17c;
                    *(ptr_u *)&local_140[16] = ((char *)((void *)a1)) + 88;
                    *(ptr_u *)&local_140[24] = local_178;
                    *(ptr_u *)&local_140[32] = local_118;
                    *(ptr_u *)local_160 = local_140;
                    *(ptr_u *)&local_160[8] = (void *)sub_1423b4a40;
                    *(ptr_u *)&local_160[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
                    sub_1423af870(v37, ((void *)(v33->f0x10_64)), v36, ((struct s_140007b80_0 *)(local_160)));
                    v38 = *(ptr_u *)local_178;
                    if (v38 != NULL) {
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v38, 2))(v38)   != 0) {
                            a1->f0x9fc_32 = 0;
                            sub_1423af3d0(((struct s_14239bef0_0 *)(((char *)((void *)a1)) + 1944)), v38, ((struct s_14006a130_0 *)(((char *)((void *)a1)) + 352)), ((struct s_14006a130_0 *)(local_118)));
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)a2 == 0) {
        return;
    }
    v39 = a1->f0x78_32;
    if (__builtin_expect(!!(v39 > 7), 0)) {
        v40 = 0;
    } else {
        v40 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v39 << 2) + 88);
    }
    sub_14230eee0(v3, v40);
    return;
}

void sub_1423b4480(struct s_1423b4480_0 *a1, struct s_1423b4480_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v4 != v3) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b6c90;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(uint8_t *)v1 = (uint8_t)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32);
    }
    return;
}

void sub_1423b45f0(struct s_1423b45f0_0 *a1, struct s_1423b45f0_1 *a2)
{
    void *v1, *v2;
    int32_t v3, v4, v5, v6, v7;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    *(ptr_u *)local_70 = local_90;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)local_90 = local_b0;
    *(ptr_u *)&local_70[8] = (void *)sub_142384390;
    *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    local_bc = v3;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
    v5 = *(uint32_u *)local_b0;
    if (v5 == 0) {
        return;
    }
    if (v3 > v4 || a2->f0x80_32 == -1) {
        v6 = v4 + 1;
        local_c0 = v6;
        if (v6 <= 7) {
            v7 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
            if (v7 < v5) {
                *(ptr_u *)local_b0 = local_90;
                *(ptr_u *)local_90 = &local_c0;
                *(ptr_u *)&local_b0[8] = (void *)sub_1423b6560;
                *(ptr_u *)&local_90[8] = &local_bc;
                *(ptr_u *)&local_90[16] = v2;
                *(ptr_u *)&local_90[24] = v1;
                *(ptr_u *)&local_b0[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
                local_b4 = v7;
                *(ptr_u *)local_50 = &local_b8;
                *(ptr_u *)&local_50[8] = &local_b4;
                *(ptr_u *)&local_50[16] = local_b0;
                local_b8 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    } else {
        *(uint32_u *)v1 = v4 + 1;
    }
    return;
}

void sub_1423b4760(struct s_1423b4760_0 *a1, struct s_1423b4760_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a1->f0x0_64 + 1;
    local_7c = v1;
    v2 = *(uint128_u *)&a1->f0x8_64;
    v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v1 << 2));
    *(ptr_u *)local_70 = &local_7c;
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b6190;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint128_u *)&local_70[8] = v2;
    local_78 = 0xffffffff;
    *(ptr_u *)local_58 = &local_78;
    *(ptr_u *)&local_58[8] = &local_74;
    *(ptr_u *)&local_58[16] = local_40;
    local_74 = v3;
    *(ptr_u *)local_20 = local_58;
    *(ptr_u *)&local_20[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1423b4820(struct s_1423b4820_0 *a1, struct s_1423b4820_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a1->f0x0_64 + 1;
    local_7c = v1;
    v2 = *(uint128_u *)&a1->f0x8_64;
    v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v1 << 2));
    *(ptr_u *)local_70 = &local_7c;
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b5dc0;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint128_u *)&local_70[8] = v2;
    local_78 = 0xffffffff;
    *(ptr_u *)local_58 = &local_78;
    *(ptr_u *)&local_58[8] = &local_74;
    *(ptr_u *)&local_58[16] = local_40;
    local_74 = v3;
    *(ptr_u *)local_20 = local_58;
    *(ptr_u *)&local_20[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1423b48e0(struct s_1423b48e0_0 *a1, struct s_1423b48e0_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v4 != v3) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b56c0;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(uint64_u *)v1 = a2->f0x38_64;
    }
    return;
}

void sub_1423b4a40(struct s_1423b4a40_0 *a1, struct s_1423b4a40_1 *a2)
{
    struct s_1423b4a40_32 *v1;
    void *v2, *v3;
    uint32_t v4, v5, v6, v9, v12;
    int32_t v7, v10;
    uint64_t v8, v11, v13;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[40];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (struct s_1423b4a40_32 *)a1->f0x20_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_c4 = v4;
    v6 = a2->f0x18_32;
    if (v6 != 0) {
        v7 = v1->f0xd0_32;
        v1->f0xd0_32 = v7 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v7 << 2) + 16) = v6;
        v8 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v8;
    }
    if (v4 != v5) {
        if (v4 <= v5) {
            return;
        }
        VCALL(a2, 10)(a2, local_b8);
        v9 = *(uint32_u *)local_b8;
        if (v9 != 0) {
            v10 = v1->f0xd0_32;
            v1->f0xd0_32 = v10 + 1;
            *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v10 << 2) + 16) = v9;
            v11 = (int32_t)v1->f0xd0_32;
            v1->f0x0_64 = (uint64_t)v1 + 16;
            v1->f0x8_64 = v11;
        }
        local_c8 = (uint64_t)v5 + 1;
        if (v5 <= 6) {
            v12 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2) + 4);
            *(ptr_u *)local_b8 = local_70;
            *(ptr_u *)&local_b8[8] = (void *)sub_142384390;
            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_90 = 0;
            *(ptr_u *)local_70 = local_90;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_b8)));
            if (v12 < *(uint32_u *)local_90) {
                *(ptr_u *)local_90 = local_b8;
                *(ptr_u *)local_b8 = &local_c8;
                *(ptr_u *)&local_b8[8] = &local_c4;
                *(ptr_u *)&local_90[8] = (void *)sub_1423b4c40;
                local_bc = v12;
                *(ptr_u *)&local_b8[16] = v3;
                *(ptr_u *)&local_b8[24] = v2;
                *(ptr_u *)&local_b8[32] = v1;
                *(ptr_u *)&local_90[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                *(ptr_u *)local_50 = &local_c0;
                *(ptr_u *)&local_50[8] = &local_bc;
                *(ptr_u *)&local_50[16] = local_90;
                local_c0 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    } else {
        *(uint32_u *)local_b8 = 0x58e5e37f;
        v13 = VCALL(a2, 1)(a2, local_b8);
        if (v13 != 0) {
            *(uint64_u *)v2 = v13;
        }
    }
    return;
}

void sub_1423b4c40(struct s_1423b4c40_0 *a1, struct s_1423b4c40_1 *a2)
{
    struct s_1423b4c40_32 *v1;
    void *v2, *v3;
    uint32_t v4, v5, v6, v9, v12;
    int32_t v7, v10;
    uint64_t v8, v11, v13;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[40];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (struct s_1423b4c40_32 *)a1->f0x20_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_c4 = v4;
    v6 = a2->f0x18_32;
    if (v6 != 0) {
        v7 = v1->f0xd0_32;
        v1->f0xd0_32 = v7 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v7 << 2) + 16) = v6;
        v8 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v8;
    }
    if (v4 != v5) {
        if (v4 <= v5) {
            return;
        }
        VCALL(a2, 10)(a2, local_b8);
        v9 = *(uint32_u *)local_b8;
        if (v9 != 0) {
            v10 = v1->f0xd0_32;
            v1->f0xd0_32 = v10 + 1;
            *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v10 << 2) + 16) = v9;
            v11 = (int32_t)v1->f0xd0_32;
            v1->f0x0_64 = (uint64_t)v1 + 16;
            v1->f0x8_64 = v11;
        }
        local_c8 = (uint64_t)v5 + 1;
        if (v5 <= 6) {
            v12 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2) + 4);
            *(ptr_u *)local_b8 = local_70;
            *(ptr_u *)&local_b8[8] = (void *)sub_142384390;
            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_90 = 0;
            *(ptr_u *)local_70 = local_90;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_b8)));
            if (v12 < *(uint32_u *)local_90) {
                *(ptr_u *)local_90 = local_b8;
                *(ptr_u *)local_b8 = &local_c8;
                *(ptr_u *)&local_b8[8] = &local_c4;
                *(ptr_u *)&local_90[8] = (void *)sub_1423b4e40;
                local_bc = v12;
                *(ptr_u *)&local_b8[16] = v3;
                *(ptr_u *)&local_b8[24] = v2;
                *(ptr_u *)&local_b8[32] = v1;
                *(ptr_u *)&local_90[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                *(ptr_u *)local_50 = &local_c0;
                *(ptr_u *)&local_50[8] = &local_bc;
                *(ptr_u *)&local_50[16] = local_90;
                local_c0 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    } else {
        *(uint32_u *)local_b8 = 0x58e5e37f;
        v13 = VCALL(a2, 1)(a2, local_b8);
        if (v13 != 0) {
            *(uint64_u *)v2 = v13;
        }
    }
    return;
}

void sub_1423b4e40(struct s_1423b4e40_0 *a1, struct s_1423b4e40_1 *a2)
{
    struct s_1423b4e40_32 *v1;
    void *v2, *v3;
    uint32_t v4, v5, v6, v9, v12;
    int32_t v7, v10;
    uint64_t v8, v11, v13;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[40];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (struct s_1423b4e40_32 *)a1->f0x20_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_c4 = v4;
    v6 = a2->f0x18_32;
    if (v6 != 0) {
        v7 = v1->f0xd0_32;
        v1->f0xd0_32 = v7 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v7 << 2) + 16) = v6;
        v8 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v8;
    }
    if (v4 != v5) {
        if (v4 <= v5) {
            return;
        }
        VCALL(a2, 10)(a2, local_b8);
        v9 = *(uint32_u *)local_b8;
        if (v9 != 0) {
            v10 = v1->f0xd0_32;
            v1->f0xd0_32 = v10 + 1;
            *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v10 << 2) + 16) = v9;
            v11 = (int32_t)v1->f0xd0_32;
            v1->f0x0_64 = (uint64_t)v1 + 16;
            v1->f0x8_64 = v11;
        }
        local_c8 = (uint64_t)v5 + 1;
        if (v5 <= 6) {
            v12 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2) + 4);
            *(ptr_u *)local_b8 = local_70;
            *(ptr_u *)&local_b8[8] = (void *)sub_142384390;
            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_90 = 0;
            *(ptr_u *)local_70 = local_90;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_b8)));
            if (v12 < *(uint32_u *)local_90) {
                *(ptr_u *)local_90 = local_b8;
                *(ptr_u *)local_b8 = &local_c8;
                *(ptr_u *)&local_b8[8] = &local_c4;
                *(ptr_u *)&local_90[8] = (void *)sub_1423b5040;
                local_bc = v12;
                *(ptr_u *)&local_b8[16] = v3;
                *(ptr_u *)&local_b8[24] = v2;
                *(ptr_u *)&local_b8[32] = v1;
                *(ptr_u *)&local_90[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                *(ptr_u *)local_50 = &local_c0;
                *(ptr_u *)&local_50[8] = &local_bc;
                *(ptr_u *)&local_50[16] = local_90;
                local_c0 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    } else {
        *(uint32_u *)local_b8 = 0x58e5e37f;
        v13 = VCALL(a2, 1)(a2, local_b8);
        if (v13 != 0) {
            *(uint64_u *)v2 = v13;
        }
    }
    return;
}

void sub_1423b5040(struct s_1423b5040_0 *a1, struct s_1423b5040_1 *a2)
{
    struct s_1423b5040_32 *v1;
    void *v2, *v3;
    uint32_t v4, v5, v6, v9, v12;
    int32_t v7, v10;
    uint64_t v8, v11, v13;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[40];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (struct s_1423b5040_32 *)a1->f0x20_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_c4 = v4;
    v6 = a2->f0x18_32;
    if (v6 != 0) {
        v7 = v1->f0xd0_32;
        v1->f0xd0_32 = v7 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v7 << 2) + 16) = v6;
        v8 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v8;
    }
    if (v4 != v5) {
        if (v4 <= v5) {
            return;
        }
        VCALL(a2, 10)(a2, local_b8);
        v9 = *(uint32_u *)local_b8;
        if (v9 != 0) {
            v10 = v1->f0xd0_32;
            v1->f0xd0_32 = v10 + 1;
            *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v10 << 2) + 16) = v9;
            v11 = (int32_t)v1->f0xd0_32;
            v1->f0x0_64 = (uint64_t)v1 + 16;
            v1->f0x8_64 = v11;
        }
        local_c8 = (uint64_t)v5 + 1;
        if (v5 <= 6) {
            v12 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2) + 4);
            *(ptr_u *)local_b8 = local_70;
            *(ptr_u *)&local_b8[8] = (void *)sub_142384390;
            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_90 = 0;
            *(ptr_u *)local_70 = local_90;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_b8)));
            if (v12 < *(uint32_u *)local_90) {
                *(ptr_u *)local_90 = local_b8;
                *(ptr_u *)local_b8 = &local_c8;
                *(ptr_u *)&local_b8[8] = &local_c4;
                *(ptr_u *)&local_90[8] = (void *)sub_1423b5240;
                local_bc = v12;
                *(ptr_u *)&local_b8[16] = v3;
                *(ptr_u *)&local_b8[24] = v2;
                *(ptr_u *)&local_b8[32] = v1;
                *(ptr_u *)&local_90[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                *(ptr_u *)local_50 = &local_c0;
                *(ptr_u *)&local_50[8] = &local_bc;
                *(ptr_u *)&local_50[16] = local_90;
                local_c0 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    } else {
        *(uint32_u *)local_b8 = 0x58e5e37f;
        v13 = VCALL(a2, 1)(a2, local_b8);
        if (v13 != 0) {
            *(uint64_u *)v2 = v13;
        }
    }
    return;
}

void sub_1423b5240(struct s_1423b5240_0 *a1, struct s_1423b5240_1 *a2)
{
    struct s_1423b5240_32 *v1;
    void *v2, *v3;
    uint32_t v4, v5, v6, v9, v12;
    int32_t v7, v10;
    uint64_t v8, v11, v13;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[40];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (struct s_1423b5240_32 *)a1->f0x20_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_c4 = v4;
    v6 = a2->f0x18_32;
    if (v6 != 0) {
        v7 = v1->f0xd0_32;
        v1->f0xd0_32 = v7 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v7 << 2) + 16) = v6;
        v8 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v8;
    }
    if (v4 != v5) {
        if (v4 <= v5) {
            return;
        }
        VCALL(a2, 10)(a2, local_b8);
        v9 = *(uint32_u *)local_b8;
        if (v9 != 0) {
            v10 = v1->f0xd0_32;
            v1->f0xd0_32 = v10 + 1;
            *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v10 << 2) + 16) = v9;
            v11 = (int32_t)v1->f0xd0_32;
            v1->f0x0_64 = (uint64_t)v1 + 16;
            v1->f0x8_64 = v11;
        }
        local_c8 = (uint64_t)v5 + 1;
        if (v5 <= 6) {
            v12 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2) + 4);
            *(ptr_u *)local_b8 = local_70;
            *(ptr_u *)&local_b8[8] = (void *)sub_142384390;
            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_90 = 0;
            *(ptr_u *)local_70 = local_90;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_b8)));
            if (v12 < *(uint32_u *)local_90) {
                *(ptr_u *)local_90 = local_b8;
                *(ptr_u *)local_b8 = &local_c8;
                *(ptr_u *)&local_b8[8] = &local_c4;
                *(ptr_u *)&local_90[8] = (void *)sub_1423b5440;
                local_bc = v12;
                *(ptr_u *)&local_b8[16] = v3;
                *(ptr_u *)&local_b8[24] = v2;
                *(ptr_u *)&local_b8[32] = v1;
                *(ptr_u *)&local_90[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                *(ptr_u *)local_50 = &local_c0;
                *(ptr_u *)&local_50[8] = &local_bc;
                *(ptr_u *)&local_50[16] = local_90;
                local_c0 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    } else {
        *(uint32_u *)local_b8 = 0x58e5e37f;
        v13 = VCALL(a2, 1)(a2, local_b8);
        if (v13 != 0) {
            *(uint64_u *)v2 = v13;
        }
    }
    return;
}

void sub_1423b5440(struct s_1423b5440_0 *a1, struct s_1423b5440_1 *a2)
{
    struct s_1423b5440_32 *v1;
    void *v2, *v3;
    uint32_t v4, v5, v6, v9, v12;
    int32_t v7, v10;
    uint64_t v8, v11, v13;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[40];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (struct s_1423b5440_32 *)a1->f0x20_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_c4 = v4;
    v6 = a2->f0x18_32;
    if (v6 != 0) {
        v7 = v1->f0xd0_32;
        v1->f0xd0_32 = v7 + 1;
        *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v7 << 2) + 16) = v6;
        v8 = (int32_t)v1->f0xd0_32;
        v1->f0x0_64 = (uint64_t)v1 + 16;
        v1->f0x8_64 = v8;
    }
    if (v4 != v5) {
        if (v4 <= v5) {
            return;
        }
        VCALL(a2, 10)(a2, local_b8);
        v9 = *(uint32_u *)local_b8;
        if (v9 != 0) {
            v10 = v1->f0xd0_32;
            v1->f0xd0_32 = v10 + 1;
            *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)v10 << 2) + 16) = v9;
            v11 = (int32_t)v1->f0xd0_32;
            v1->f0x0_64 = (uint64_t)v1 + 16;
            v1->f0x8_64 = v11;
        }
        local_c8 = (uint64_t)v5 + 1;
        if (v5 <= 6) {
            v12 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2) + 4);
            *(ptr_u *)local_b8 = local_70;
            *(ptr_u *)&local_b8[8] = (void *)sub_142384390;
            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_90 = 0;
            *(ptr_u *)local_70 = local_90;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_b8)));
            if (v12 < *(uint32_u *)local_90) {
                *(ptr_u *)local_90 = local_b8;
                *(ptr_u *)local_b8 = &local_c8;
                *(ptr_u *)&local_b8[8] = &local_c4;
                *(ptr_u *)&local_90[8] = (void *)sub_1423b5640;
                local_bc = v12;
                *(ptr_u *)&local_b8[16] = v3;
                *(ptr_u *)&local_b8[24] = v2;
                *(ptr_u *)&local_b8[32] = v1;
                *(ptr_u *)&local_90[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                *(ptr_u *)local_50 = &local_c0;
                *(ptr_u *)&local_50[8] = &local_bc;
                *(ptr_u *)&local_50[16] = local_90;
                local_c0 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    } else {
        *(uint32_u *)local_b8 = 0x58e5e37f;
        v13 = VCALL(a2, 1)(a2, local_b8);
        if (v13 != 0) {
            *(uint64_u *)v2 = v13;
        }
    }
    return;
}

uint64_t sub_1423b5640(struct s_1423b5640_0 *a1, struct s_1423b5640_1 *a2)
{
    void *v1, *v9;
    uint32_t v2, v3, v4;
    uint64_t v5, v8;
    struct s_1423b5640_32 *v6;
    int32_t v7;
    uint32_t local_14;

    v1 = (void *)a1->f0x18_64;
    v2 = a2->f0x18_32;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    if (v2 == 0) {
        v5 = v2;
    } else {
        v6 = (struct s_1423b5640_32 *)a1->f0x20_64;
        v7 = v6->f0xd0_32;
        v6->f0xd0_32 = v7 + 1;
        *(uint32_u *)(((char *)((void *)v6)) + ((int64_t)v7 << 2) + 16) = v2;
        v5 = (int32_t)v6->f0xd0_32;
        v6->f0x0_64 = (uint64_t)v6 + 16;
        v6->f0x8_64 = v5;
    }
    if (v4 != v3) {
        v8 = v3;
    } else {
        local_14 = 0x58e5e37f;
        v9 = (void *)a2->f0x0_64;
        v8 = VTCALL(v9, 1)(a2, &local_14, v9, v5);
        if (__builtin_expect(!!(v8 != 0), 1)) {
            *(uint64_u *)v1 = v8;
        }
    }
    return v8;
}

void sub_1423b56c0(struct s_1423b56c0_0 *a1, struct s_1423b56c0_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v4 != v3) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b5820;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(uint64_u *)v1 = a2->f0x38_64;
    }
    return;
}

void sub_1423b5820(struct s_1423b5820_0 *a1, struct s_1423b5820_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v4 != v3) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b5980;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(uint64_u *)v1 = a2->f0x38_64;
    }
    return;
}

void sub_1423b5980(struct s_1423b5980_0 *a1, struct s_1423b5980_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v4 != v3) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b5ae0;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(uint64_u *)v1 = a2->f0x38_64;
    }
    return;
}

void sub_1423b5ae0(struct s_1423b5ae0_0 *a1, struct s_1423b5ae0_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v4 != v3) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b5c40;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(uint64_u *)v1 = a2->f0x38_64;
    }
    return;
}

void sub_1423b5c40(struct s_1423b5c40_0 *a1, struct s_1423b5c40_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v4 != v3) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b5da0;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(uint64_u *)v1 = a2->f0x38_64;
    }
    return;
}

uint64_t sub_1423b5da0(struct s_1423b5da0_0 *a1, struct s_1423b5da0_1 *a2)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)a1->f0x0_64;
    if (v1 != *(uint32_u *)a1->f0x8_64) {
        v2 = (void *)(uint64_t)v1;
    } else {
        v2 = (void *)a1->f0x18_64;
        *(uint64_u *)v2 = a2->f0x38_64;
    }
    return (uint64_t)v2;
}

void sub_1423b5dc0(struct s_1423b5dc0_0 *a1, struct s_1423b5dc0_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a1->f0x0_64 + 1;
    local_7c = v1;
    v2 = *(uint128_u *)&a1->f0x8_64;
    v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v1 << 2));
    *(ptr_u *)local_70 = &local_7c;
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b5e80;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint128_u *)&local_70[8] = v2;
    local_78 = 0xffffffff;
    *(ptr_u *)local_58 = &local_78;
    *(ptr_u *)&local_58[8] = &local_74;
    *(ptr_u *)&local_58[16] = local_40;
    local_74 = v3;
    *(ptr_u *)local_20 = local_58;
    *(ptr_u *)&local_20[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1423b5e80(struct s_1423b5e80_0 *a1, struct s_1423b5e80_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a1->f0x0_64 + 1;
    local_7c = v1;
    v2 = *(uint128_u *)&a1->f0x8_64;
    v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v1 << 2));
    *(ptr_u *)local_70 = &local_7c;
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b5f40;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint128_u *)&local_70[8] = v2;
    local_78 = 0xffffffff;
    *(ptr_u *)local_58 = &local_78;
    *(ptr_u *)&local_58[8] = &local_74;
    *(ptr_u *)&local_58[16] = local_40;
    local_74 = v3;
    *(ptr_u *)local_20 = local_58;
    *(ptr_u *)&local_20[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1423b5f40(struct s_1423b5f40_0 *a1, struct s_1423b5f40_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a1->f0x0_64 + 1;
    local_7c = v1;
    v2 = *(uint128_u *)&a1->f0x8_64;
    v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v1 << 2));
    *(ptr_u *)local_70 = &local_7c;
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b6000;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint128_u *)&local_70[8] = v2;
    local_78 = 0xffffffff;
    *(ptr_u *)local_58 = &local_78;
    *(ptr_u *)&local_58[8] = &local_74;
    *(ptr_u *)&local_58[16] = local_40;
    local_74 = v3;
    *(ptr_u *)local_20 = local_58;
    *(ptr_u *)&local_20[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1423b6000(struct s_1423b6000_0 *a1, struct s_1423b6000_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a1->f0x0_64 + 1;
    local_7c = v1;
    v2 = *(uint128_u *)&a1->f0x8_64;
    v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v1 << 2));
    *(ptr_u *)local_70 = &local_7c;
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b60c0;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint128_u *)&local_70[8] = v2;
    local_78 = 0xffffffff;
    *(ptr_u *)local_58 = &local_78;
    *(ptr_u *)&local_58[8] = &local_74;
    *(ptr_u *)&local_58[16] = local_40;
    local_74 = v3;
    *(ptr_u *)local_20 = local_58;
    *(ptr_u *)&local_20[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1423b60c0(struct s_1423b60c0_0 *a1, struct s_1423b60c0_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a1->f0x0_64 + 1;
    local_7c = v1;
    v2 = *(uint128_u *)&a1->f0x8_64;
    v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v1 << 2));
    *(ptr_u *)local_70 = &local_7c;
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b6180;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint128_u *)&local_70[8] = v2;
    local_78 = 0xffffffff;
    *(ptr_u *)local_58 = &local_78;
    *(ptr_u *)&local_58[8] = &local_74;
    *(ptr_u *)&local_58[16] = local_40;
    local_74 = v3;
    *(ptr_u *)local_20 = local_58;
    *(ptr_u *)&local_20[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void *sub_1423b6180(struct s_1423b6180_0 *a1, struct s_1423b6180_1 *a2)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    *(uint32_u *)v1 = a2->f0x64_32;
    return v1;
}

void sub_1423b6190(struct s_1423b6190_0 *a1, struct s_1423b6190_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a1->f0x0_64 + 1;
    local_7c = v1;
    v2 = *(uint128_u *)&a1->f0x8_64;
    v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v1 << 2));
    *(ptr_u *)local_70 = &local_7c;
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b6250;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint128_u *)&local_70[8] = v2;
    local_78 = 0xffffffff;
    *(ptr_u *)local_58 = &local_78;
    *(ptr_u *)&local_58[8] = &local_74;
    *(ptr_u *)&local_58[16] = local_40;
    local_74 = v3;
    *(ptr_u *)local_20 = local_58;
    *(ptr_u *)&local_20[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1423b6250(struct s_1423b6250_0 *a1, struct s_1423b6250_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a1->f0x0_64 + 1;
    local_7c = v1;
    v2 = *(uint128_u *)&a1->f0x8_64;
    v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v1 << 2));
    *(ptr_u *)local_70 = &local_7c;
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b6310;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint128_u *)&local_70[8] = v2;
    local_78 = 0xffffffff;
    *(ptr_u *)local_58 = &local_78;
    *(ptr_u *)&local_58[8] = &local_74;
    *(ptr_u *)&local_58[16] = local_40;
    local_74 = v3;
    *(ptr_u *)local_20 = local_58;
    *(ptr_u *)&local_20[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1423b6310(struct s_1423b6310_0 *a1, struct s_1423b6310_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a1->f0x0_64 + 1;
    local_7c = v1;
    v2 = *(uint128_u *)&a1->f0x8_64;
    v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v1 << 2));
    *(ptr_u *)local_70 = &local_7c;
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b63d0;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint128_u *)&local_70[8] = v2;
    local_78 = 0xffffffff;
    *(ptr_u *)local_58 = &local_78;
    *(ptr_u *)&local_58[8] = &local_74;
    *(ptr_u *)&local_58[16] = local_40;
    local_74 = v3;
    *(ptr_u *)local_20 = local_58;
    *(ptr_u *)&local_20[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1423b63d0(struct s_1423b63d0_0 *a1, struct s_1423b63d0_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a1->f0x0_64 + 1;
    local_7c = v1;
    v2 = *(uint128_u *)&a1->f0x8_64;
    v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v1 << 2));
    *(ptr_u *)local_70 = &local_7c;
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b6490;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint128_u *)&local_70[8] = v2;
    local_78 = 0xffffffff;
    *(ptr_u *)local_58 = &local_78;
    *(ptr_u *)&local_58[8] = &local_74;
    *(ptr_u *)&local_58[16] = local_40;
    local_74 = v3;
    *(ptr_u *)local_20 = local_58;
    *(ptr_u *)&local_20[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1423b6490(struct s_1423b6490_0 *a1, struct s_1423b6490_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(uint32_u *)a1->f0x0_64 + 1;
    local_7c = v1;
    v2 = *(uint128_u *)&a1->f0x8_64;
    v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v1 << 2));
    *(ptr_u *)local_70 = &local_7c;
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b6550;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(uint128_u *)&local_70[8] = v2;
    local_78 = 0xffffffff;
    *(ptr_u *)local_58 = &local_78;
    *(ptr_u *)&local_58[8] = &local_74;
    *(ptr_u *)&local_58[16] = local_40;
    local_74 = v3;
    *(ptr_u *)local_20 = local_58;
    *(ptr_u *)&local_20[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void *sub_1423b6550(struct s_1423b6550_0 *a1, struct s_1423b6550_1 *a2)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    *(uint32_u *)v1 = a2->f0x60_32;
    return v1;
}

void sub_1423b6560(struct s_1423b6560_0 *a1, struct s_1423b6560_1 *a2)
{
    void *v1, *v2;
    int32_t v3, v4, v5, v6, v7;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    *(ptr_u *)local_70 = local_90;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)local_90 = local_b0;
    *(ptr_u *)&local_70[8] = (void *)sub_142384390;
    *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    local_bc = v3;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
    v5 = *(uint32_u *)local_b0;
    if (v5 == 0) {
        return;
    }
    if (v3 > v4 || a2->f0x80_32 == -1) {
        v6 = v4 + 1;
        local_c0 = v6;
        if (v6 <= 7) {
            v7 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
            if (v7 < v5) {
                *(ptr_u *)local_b0 = local_90;
                *(ptr_u *)local_90 = &local_c0;
                *(ptr_u *)&local_b0[8] = (void *)sub_1423b66d0;
                *(ptr_u *)&local_90[8] = &local_bc;
                *(ptr_u *)&local_90[16] = v2;
                *(ptr_u *)&local_90[24] = v1;
                *(ptr_u *)&local_b0[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
                local_b4 = v7;
                *(ptr_u *)local_50 = &local_b8;
                *(ptr_u *)&local_50[8] = &local_b4;
                *(ptr_u *)&local_50[16] = local_b0;
                local_b8 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    } else {
        *(uint32_u *)v1 = v4 + 1;
    }
    return;
}

void sub_1423b66d0(struct s_1423b66d0_0 *a1, struct s_1423b66d0_1 *a2)
{
    void *v1, *v2;
    int32_t v3, v4, v5, v6, v7;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    *(ptr_u *)local_70 = local_90;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)local_90 = local_b0;
    *(ptr_u *)&local_70[8] = (void *)sub_142384390;
    *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    local_bc = v3;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
    v5 = *(uint32_u *)local_b0;
    if (v5 == 0) {
        return;
    }
    if (v3 > v4 || a2->f0x80_32 == -1) {
        v6 = v4 + 1;
        local_c0 = v6;
        if (v6 <= 7) {
            v7 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
            if (v7 < v5) {
                *(ptr_u *)local_b0 = local_90;
                *(ptr_u *)local_90 = &local_c0;
                *(ptr_u *)&local_b0[8] = (void *)sub_1423b6840;
                *(ptr_u *)&local_90[8] = &local_bc;
                *(ptr_u *)&local_90[16] = v2;
                *(ptr_u *)&local_90[24] = v1;
                *(ptr_u *)&local_b0[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
                local_b4 = v7;
                *(ptr_u *)local_50 = &local_b8;
                *(ptr_u *)&local_50[8] = &local_b4;
                *(ptr_u *)&local_50[16] = local_b0;
                local_b8 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    } else {
        *(uint32_u *)v1 = v4 + 1;
    }
    return;
}

void sub_1423b6840(struct s_1423b6840_0 *a1, struct s_1423b6840_1 *a2)
{
    void *v1, *v2;
    int32_t v3, v4, v5, v6, v7;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    *(ptr_u *)local_70 = local_90;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)local_90 = local_b0;
    *(ptr_u *)&local_70[8] = (void *)sub_142384390;
    *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    local_bc = v3;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
    v5 = *(uint32_u *)local_b0;
    if (v5 == 0) {
        return;
    }
    if (v3 > v4 || a2->f0x80_32 == -1) {
        v6 = v4 + 1;
        local_c0 = v6;
        if (v6 <= 7) {
            v7 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
            if (v7 < v5) {
                *(ptr_u *)local_b0 = local_90;
                *(ptr_u *)local_90 = &local_c0;
                *(ptr_u *)&local_b0[8] = (void *)sub_1423b69b0;
                *(ptr_u *)&local_90[8] = &local_bc;
                *(ptr_u *)&local_90[16] = v2;
                *(ptr_u *)&local_90[24] = v1;
                *(ptr_u *)&local_b0[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
                local_b4 = v7;
                *(ptr_u *)local_50 = &local_b8;
                *(ptr_u *)&local_50[8] = &local_b4;
                *(ptr_u *)&local_50[16] = local_b0;
                local_b8 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    } else {
        *(uint32_u *)v1 = v4 + 1;
    }
    return;
}

void sub_1423b69b0(struct s_1423b69b0_0 *a1, struct s_1423b69b0_1 *a2)
{
    void *v1, *v2;
    int32_t v3, v4, v5, v6, v7;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    *(ptr_u *)local_70 = local_90;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)local_90 = local_b0;
    *(ptr_u *)&local_70[8] = (void *)sub_142384390;
    *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    local_bc = v3;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
    v5 = *(uint32_u *)local_b0;
    if (v5 == 0) {
        return;
    }
    if (v3 > v4 || a2->f0x80_32 == -1) {
        v6 = v4 + 1;
        local_c0 = v6;
        if (v6 <= 7) {
            v7 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
            if (v7 < v5) {
                *(ptr_u *)local_b0 = local_90;
                *(ptr_u *)local_90 = &local_c0;
                *(ptr_u *)&local_b0[8] = (void *)sub_1423b6b20;
                *(ptr_u *)&local_90[8] = &local_bc;
                *(ptr_u *)&local_90[16] = v2;
                *(ptr_u *)&local_90[24] = v1;
                *(ptr_u *)&local_b0[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
                local_b4 = v7;
                *(ptr_u *)local_50 = &local_b8;
                *(ptr_u *)&local_50[8] = &local_b4;
                *(ptr_u *)&local_50[16] = local_b0;
                local_b8 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    } else {
        *(uint32_u *)v1 = v4 + 1;
    }
    return;
}

void sub_1423b6b20(struct s_1423b6b20_0 *a1, struct s_1423b6b20_1 *a2)
{
    void *v1, *v2;
    int32_t v3, v4, v5, v6, v7;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    *(ptr_u *)local_70 = local_90;
    *(uint32_u *)local_b0 = 0;
    *(ptr_u *)local_90 = local_b0;
    *(ptr_u *)&local_70[8] = (void *)sub_142384390;
    *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    local_bc = v3;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
    v5 = *(uint32_u *)local_b0;
    if (v5 == 0) {
        return;
    }
    if (v3 > v4 || a2->f0x80_32 == -1) {
        v6 = v4 + 1;
        local_c0 = v6;
        if (v6 <= 7) {
            v7 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v6 << 2));
            if (v7 < v5) {
                *(ptr_u *)local_b0 = local_90;
                *(ptr_u *)local_90 = &local_c0;
                *(ptr_u *)&local_b0[8] = (void *)sub_1423b32f0;
                *(ptr_u *)&local_90[8] = &local_bc;
                *(ptr_u *)&local_90[16] = v2;
                *(ptr_u *)&local_90[24] = v1;
                *(ptr_u *)&local_b0[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
                local_b4 = v7;
                *(ptr_u *)local_50 = &local_b8;
                *(ptr_u *)&local_50[8] = &local_b4;
                *(ptr_u *)&local_50[16] = local_b0;
                local_b8 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    } else {
        *(uint32_u *)v1 = v4 + 1;
    }
    return;
}

void sub_1423b6c90(struct s_1423b6c90_0 *a1, struct s_1423b6c90_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v4 != v3) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b6e00;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(uint8_t *)v1 = (uint8_t)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32);
    }
    return;
}

void sub_1423b6e00(struct s_1423b6e00_0 *a1, struct s_1423b6e00_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v4 != v3) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b6f70;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(uint8_t *)v1 = (uint8_t)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32);
    }
    return;
}

void sub_1423b6f70(struct s_1423b6f70_0 *a1, struct s_1423b6f70_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v4 != v3) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b70e0;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(uint8_t *)v1 = (uint8_t)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32);
    }
    return;
}

void sub_1423b70e0(struct s_1423b70e0_0 *a1, struct s_1423b70e0_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v4 != v3) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b7250;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(uint8_t *)v1 = (uint8_t)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32);
    }
    return;
}

void sub_1423b7250(struct s_1423b7250_0 *a1, struct s_1423b7250_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v4 != v3) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b73c0;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(uint8_t *)v1 = (uint8_t)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32);
    }
    return;
}

uint64_t sub_1423b73c0(struct s_1423b73c0_0 *a1, struct s_1423b73c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = *(uint32_u *)a1->f0x0_64;
    if (v1 != *(uint32_u *)a1->f0x8_64) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x18_64;
        v2 = sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32);
        *(uint8_t *)v3 = v2;
    }
    return v2;
}

void sub_1423b73f0(struct s_1423b73f0_0 *a1, struct s_1423b73f0_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v3 - 1 != v4) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b75a0;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(ptr_u *)local_68 = local_88;
        *(ptr_u *)&local_68[8] = (void *)sub_142384390;
        *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
        *(uint32_u *)local_a8 = 0;
        *(ptr_u *)local_88 = local_a8;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
        *(uint32_u *)v1 = *(uint32_u *)local_a8;
    }
    return;
}

void sub_1423b75a0(struct s_1423b75a0_0 *a1, struct s_1423b75a0_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v3 - 1 != v4) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b7750;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(ptr_u *)local_68 = local_88;
        *(ptr_u *)&local_68[8] = (void *)sub_142384390;
        *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
        *(uint32_u *)local_a8 = 0;
        *(ptr_u *)local_88 = local_a8;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
        *(uint32_u *)v1 = *(uint32_u *)local_a8;
    }
    return;
}

void sub_1423b7750(struct s_1423b7750_0 *a1, struct s_1423b7750_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v3 - 1 != v4) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b7900;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(ptr_u *)local_68 = local_88;
        *(ptr_u *)&local_68[8] = (void *)sub_142384390;
        *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
        *(uint32_u *)local_a8 = 0;
        *(ptr_u *)local_88 = local_a8;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
        *(uint32_u *)v1 = *(uint32_u *)local_a8;
    }
    return;
}

void sub_1423b7900(struct s_1423b7900_0 *a1, struct s_1423b7900_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v3 - 1 != v4) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b7ab0;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(ptr_u *)local_68 = local_88;
        *(ptr_u *)&local_68[8] = (void *)sub_142384390;
        *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
        *(uint32_u *)local_a8 = 0;
        *(ptr_u *)local_88 = local_a8;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
        *(uint32_u *)v1 = *(uint32_u *)local_a8;
    }
    return;
}

void sub_1423b7ab0(struct s_1423b7ab0_0 *a1, struct s_1423b7ab0_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v3 - 1 != v4) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b7c60;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(ptr_u *)local_68 = local_88;
        *(ptr_u *)&local_68[8] = (void *)sub_142384390;
        *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
        *(uint32_u *)local_a8 = 0;
        *(ptr_u *)local_88 = local_a8;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
        *(uint32_u *)v1 = *(uint32_u *)local_a8;
    }
    return;
}

void sub_1423b7c60(struct s_1423b7c60_0 *a1, struct s_1423b7c60_1 *a2)
{
    void *v1, *v2, *v6;
    uint32_t v3, v4, v5;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = *(uint32_u *)a1->f0x8_64;
    v4 = *(uint32_u *)a1->f0x0_64;
    local_b4 = v3;
    if (v3 - 1 != v4) {
        if (v4 < v3) {
            local_b8 = v4 + 1;
            if (v4 <= 6) {
                v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)v4 << 2) + 4);
                *(ptr_u *)local_68 = local_88;
                *(ptr_u *)&local_68[8] = (void *)sub_142384390;
                *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
                *(uint32_u *)local_a8 = 0;
                *(ptr_u *)local_88 = local_a8;
                *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                v6 = (void *)a2->f0x70_64;
                sub_142383cb0(a2->f0x6c_32, v6, ((struct s_140007b80_0 *)(local_68)));
                if (v5 < *(uint32_u *)local_a8) {
                    *(ptr_u *)local_a8 = local_88;
                    *(ptr_u *)local_88 = &local_b8;
                    *(ptr_u *)&local_88[8] = &local_b4;
                    *(ptr_u *)&local_a8[8] = (void *)sub_1423b32f0;
                    *(ptr_u *)&local_88[16] = v2;
                    *(ptr_u *)&local_88[24] = v1;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_a8[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                    *(ptr_u *)local_48 = &local_b0;
                    local_b0 = 0xffffffff;
                    *(ptr_u *)&local_48[8] = &local_ac;
                    local_ac = v5;
                    *(ptr_u *)&local_48[16] = local_a8;
                    *(ptr_u *)&local_68[16] = (void *)sub_141b7b630;
                    *(ptr_u *)&local_68[8] = (void *)sub_1423844b0;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
                }
            }
        }
    } else {
        *(ptr_u *)local_68 = local_88;
        *(ptr_u *)&local_68[8] = (void *)sub_142384390;
        *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
        *(uint32_u *)local_a8 = 0;
        *(ptr_u *)local_88 = local_a8;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_68)));
        *(uint32_u *)v1 = *(uint32_u *)local_a8;
    }
    return;
}

void sub_1423b7e10(struct s_1423b7e10_0 *a1, struct s_1423b7e10_1 *a2)
{
    struct s_1423b7e10_32 *v1;
    uint32_t v2, v6, v9, v10;
    uint64_t v3, v8;
    int32_t v4, v7;
    struct s_1423b7e10_33 *v5;
    uint8_t local_168[40];
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (struct s_1423b7e10_32 *)a1->f0x8_64;
    if (*(uint32_u *)a1->f0x0_64 != 3) {
        *(uint64_u *)local_118 = a1->f0x10_64;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b80b0;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        v2 = v1->f0x64_32;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        *(ptr_u *)local_138 = &local_140;
        *(ptr_u *)&local_138[8] = &local_13c;
        *(ptr_u *)&local_138[16] = local_118;
        local_140 = 0xffffffff;
        local_13c = v2;
        *(ptr_u *)local_f8 = local_138;
        *(ptr_u *)&local_f8[8] = (void *)sub_1423844b0;
        *(ptr_u *)&local_f8[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_f8)));
    } else {
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((uint64_t)v1 + 136 == (uint64_t)local_f8) {
            v3 = 0;
        } else {
            v4 = v1->f0x158_32;
            *(uint32_u *)&local_f8[208] = v4;
            if (v4 == 0) {
                v3 = 0;
            } else {
                memcpy(&local_f8[16], ((char *)((void *)v1)) + 152, (int64_t)v4 << 2);
                v3 = *(uint32_u *)&local_f8[208];
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = (int32_t)v3;
        }
        v5 = (struct s_1423b7e10_33 *)v1->f0x50_64;
        v6 = v1->f0x78_32;
        if (((v6 > 7) | (v5 == NULL)) == 0) {
            local_13c = v6;
            *(uint32_u *)&local_f8[208] = v3 + 1;
            *(uint32_u *)(local_168 + ((int64_t)(int32_t)v3 << 2) + 128) = 0x1d94072;
            v7 = *(uint32_u *)&local_f8[208];
            *(uint32_u *)&local_f8[208] = v7 + 1;
            *(uint32_u *)(local_168 + ((int64_t)v7 << 2) + 128) = 0xb9f51e13;
            v8 = *(int32_u *)&local_f8[208];
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v8;
            if (v6 != 1) {
                local_140 = 1;
                v9 = v1->f0x5c_32;
                v10 = v5->f0xc_32;
                if (v9 < v10) {
                    *(ptr_u *)local_118 = &local_140;
                    *(ptr_u *)&local_118[8] = &local_13c;
                    *(ptr_u *)&local_118[16] = ((char *)((void *)v1)) + 88;
                    *(ptr_u *)&local_118[24] = local_f8;
                    *(ptr_u *)local_138 = local_118;
                    *(ptr_u *)&local_138[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_138[8] = (void *)sub_1423b2790;
                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                    sub_1423af870(v10, ((void *)(v5->f0x10_64)), v9, ((struct s_140007b80_0 *)(local_138)));
                }
            }
        }
        *(ptr_u *)local_118 = local_138;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b8aa0;
        *(ptr_u *)local_138 = local_f8;
        *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_138[8] = v1;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_118)));
        sub_1422cd730(((char *)((void *)v1)) + 2552, v1->f0x64_32, 2);
    }
    return;
}

void sub_1423b80b0(struct s_1423b80b0_0 *a1, struct s_1423b80b0_1 *a2)
{
    struct s_1423b80b0_32 *v1;
    uint32_t v2, v6, v9, v10;
    uint64_t v3, v8;
    int32_t v4, v7;
    struct s_1423b80b0_33 *v5;
    uint8_t local_168[40];
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (struct s_1423b80b0_32 *)a1->f0x8_64;
    if (*(uint32_u *)a1->f0x0_64 != 4) {
        *(uint64_u *)local_118 = a1->f0x10_64;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b8350;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        v2 = v1->f0x68_32;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        *(ptr_u *)local_138 = &local_140;
        *(ptr_u *)&local_138[8] = &local_13c;
        *(ptr_u *)&local_138[16] = local_118;
        local_140 = 0xffffffff;
        local_13c = v2;
        *(ptr_u *)local_f8 = local_138;
        *(ptr_u *)&local_f8[8] = (void *)sub_1423844b0;
        *(ptr_u *)&local_f8[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_f8)));
    } else {
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((uint64_t)v1 + 136 == (uint64_t)local_f8) {
            v3 = 0;
        } else {
            v4 = v1->f0x158_32;
            *(uint32_u *)&local_f8[208] = v4;
            if (v4 == 0) {
                v3 = 0;
            } else {
                memcpy(&local_f8[16], ((char *)((void *)v1)) + 152, (int64_t)v4 << 2);
                v3 = *(uint32_u *)&local_f8[208];
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = (int32_t)v3;
        }
        v5 = (struct s_1423b80b0_33 *)v1->f0x50_64;
        v6 = v1->f0x78_32;
        if (((v6 > 7) | (v5 == NULL)) == 0) {
            local_13c = v6;
            *(uint32_u *)&local_f8[208] = v3 + 1;
            *(uint32_u *)(local_168 + ((int64_t)(int32_t)v3 << 2) + 128) = 0x1d94072;
            v7 = *(uint32_u *)&local_f8[208];
            *(uint32_u *)&local_f8[208] = v7 + 1;
            *(uint32_u *)(local_168 + ((int64_t)v7 << 2) + 128) = 0xb9f51e13;
            v8 = *(int32_u *)&local_f8[208];
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v8;
            if (v6 != 1) {
                local_140 = 1;
                v9 = v1->f0x5c_32;
                v10 = v5->f0xc_32;
                if (v9 < v10) {
                    *(ptr_u *)local_118 = &local_140;
                    *(ptr_u *)&local_118[8] = &local_13c;
                    *(ptr_u *)&local_118[16] = ((char *)((void *)v1)) + 88;
                    *(ptr_u *)&local_118[24] = local_f8;
                    *(ptr_u *)local_138 = local_118;
                    *(ptr_u *)&local_138[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_138[8] = (void *)sub_1423b2790;
                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                    sub_1423af870(v10, ((void *)(v5->f0x10_64)), v9, ((struct s_140007b80_0 *)(local_138)));
                }
            }
        }
        *(ptr_u *)local_118 = local_138;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b8aa0;
        *(ptr_u *)local_138 = local_f8;
        *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_138[8] = v1;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_118)));
        sub_1422cd730(((char *)((void *)v1)) + 2552, v1->f0x68_32, 2);
    }
    return;
}

void sub_1423b8350(struct s_1423b8350_0 *a1, struct s_1423b8350_1 *a2)
{
    struct s_1423b8350_32 *v1;
    uint32_t v2, v6, v9, v10;
    uint64_t v3, v8;
    int32_t v4, v7;
    struct s_1423b8350_33 *v5;
    uint8_t local_168[40];
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (struct s_1423b8350_32 *)a1->f0x8_64;
    if (*(uint32_u *)a1->f0x0_64 != 5) {
        *(uint64_u *)local_118 = a1->f0x10_64;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b85f0;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        v2 = v1->f0x6c_32;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        *(ptr_u *)local_138 = &local_140;
        *(ptr_u *)&local_138[8] = &local_13c;
        *(ptr_u *)&local_138[16] = local_118;
        local_140 = 0xffffffff;
        local_13c = v2;
        *(ptr_u *)local_f8 = local_138;
        *(ptr_u *)&local_f8[8] = (void *)sub_1423844b0;
        *(ptr_u *)&local_f8[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_f8)));
    } else {
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((uint64_t)v1 + 136 == (uint64_t)local_f8) {
            v3 = 0;
        } else {
            v4 = v1->f0x158_32;
            *(uint32_u *)&local_f8[208] = v4;
            if (v4 == 0) {
                v3 = 0;
            } else {
                memcpy(&local_f8[16], ((char *)((void *)v1)) + 152, (int64_t)v4 << 2);
                v3 = *(uint32_u *)&local_f8[208];
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = (int32_t)v3;
        }
        v5 = (struct s_1423b8350_33 *)v1->f0x50_64;
        v6 = v1->f0x78_32;
        if (((v6 > 7) | (v5 == NULL)) == 0) {
            local_13c = v6;
            *(uint32_u *)&local_f8[208] = v3 + 1;
            *(uint32_u *)(local_168 + ((int64_t)(int32_t)v3 << 2) + 128) = 0x1d94072;
            v7 = *(uint32_u *)&local_f8[208];
            *(uint32_u *)&local_f8[208] = v7 + 1;
            *(uint32_u *)(local_168 + ((int64_t)v7 << 2) + 128) = 0xb9f51e13;
            v8 = *(int32_u *)&local_f8[208];
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v8;
            if (v6 != 1) {
                local_140 = 1;
                v9 = v1->f0x5c_32;
                v10 = v5->f0xc_32;
                if (v9 < v10) {
                    *(ptr_u *)local_118 = &local_140;
                    *(ptr_u *)&local_118[8] = &local_13c;
                    *(ptr_u *)&local_118[16] = ((char *)((void *)v1)) + 88;
                    *(ptr_u *)&local_118[24] = local_f8;
                    *(ptr_u *)local_138 = local_118;
                    *(ptr_u *)&local_138[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_138[8] = (void *)sub_1423b2790;
                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                    sub_1423af870(v10, ((void *)(v5->f0x10_64)), v9, ((struct s_140007b80_0 *)(local_138)));
                }
            }
        }
        *(ptr_u *)local_118 = local_138;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b8aa0;
        *(ptr_u *)local_138 = local_f8;
        *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_138[8] = v1;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_118)));
        sub_1422cd730(((char *)((void *)v1)) + 2552, v1->f0x6c_32, 2);
    }
    return;
}

void sub_1423b85f0(struct s_1423b85f0_0 *a1, struct s_1423b85f0_1 *a2)
{
    struct s_1423b85f0_32 *v1;
    uint32_t v2, v6, v9, v10;
    uint64_t v3, v8;
    int32_t v4, v7;
    struct s_1423b85f0_33 *v5;
    uint8_t local_168[40];
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (struct s_1423b85f0_32 *)a1->f0x8_64;
    if (*(uint32_u *)a1->f0x0_64 != 6) {
        *(uint64_u *)local_118 = a1->f0x10_64;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b8890;
        *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        v2 = v1->f0x70_32;
        *(ptr_u *)local_138 = &local_140;
        *(ptr_u *)&local_138[8] = &local_13c;
        *(ptr_u *)&local_138[16] = local_118;
        local_140 = 0xffffffff;
        local_13c = v2;
        *(ptr_u *)local_f8 = local_138;
        *(ptr_u *)&local_f8[8] = (void *)sub_1423844b0;
        *(ptr_u *)&local_f8[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_f8)));
    } else {
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((uint64_t)v1 + 136 == (uint64_t)local_f8) {
            v3 = 0;
        } else {
            v4 = v1->f0x158_32;
            *(uint32_u *)&local_f8[208] = v4;
            if (v4 == 0) {
                v3 = 0;
            } else {
                memcpy(&local_f8[16], ((char *)((void *)v1)) + 152, (int64_t)v4 << 2);
                v3 = *(uint32_u *)&local_f8[208];
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = (int32_t)v3;
        }
        v5 = (struct s_1423b85f0_33 *)v1->f0x50_64;
        v6 = v1->f0x78_32;
        if (((v6 > 7) | (v5 == NULL)) == 0) {
            local_13c = v6;
            *(uint32_u *)&local_f8[208] = v3 + 1;
            *(uint32_u *)(local_168 + ((int64_t)(int32_t)v3 << 2) + 128) = 0x1d94072;
            v7 = *(uint32_u *)&local_f8[208];
            *(uint32_u *)&local_f8[208] = v7 + 1;
            *(uint32_u *)(local_168 + ((int64_t)v7 << 2) + 128) = 0xb9f51e13;
            v8 = *(int32_u *)&local_f8[208];
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v8;
            if (v6 != 1) {
                local_140 = 1;
                v9 = v1->f0x5c_32;
                v10 = v5->f0xc_32;
                if (v9 < v10) {
                    *(ptr_u *)local_118 = &local_140;
                    *(ptr_u *)&local_118[8] = &local_13c;
                    *(ptr_u *)&local_118[16] = ((char *)((void *)v1)) + 88;
                    *(ptr_u *)&local_118[24] = local_f8;
                    *(ptr_u *)local_138 = local_118;
                    *(ptr_u *)&local_138[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_138[8] = (void *)sub_1423b2790;
                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                    sub_1423af870(v10, ((void *)(v5->f0x10_64)), v9, ((struct s_140007b80_0 *)(local_138)));
                }
            }
        }
        *(ptr_u *)local_118 = local_138;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b8aa0;
        *(ptr_u *)local_138 = local_f8;
        *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_138[8] = v1;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_118)));
        sub_1422cd730(((char *)((void *)v1)) + 2552, v1->f0x70_32, 2);
    }
    return;
}

void sub_1423b8890(struct s_1423b8890_0 *a1, struct s_1423b8890_1 *a2)
{
    struct s_1423b8890_32 *v1;
    uint64_t v2, v7;
    int32_t v3, v6;
    struct s_1423b8890_33 *v4;
    uint32_t v5, v8, v9;
    uint8_t local_168[40];
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[212];
    uint8_t local_60[32];
    uint8_t local_40[32];

    if (*(uint32_u *)a1->f0x0_64 != 7) {
        return;
    }
    v1 = (struct s_1423b8890_32 *)a1->f0x8_64;
    *(v256_u *)&local_138[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    if ((uint64_t)v1 + 136 == (uint64_t)local_138) {
        v2 = 0;
    } else {
        v3 = v1->f0x158_32;
        *(uint32_u *)&local_138[208] = v3;
        if (v3 == 0) {
            v2 = 0;
        } else {
            memcpy(&local_138[16], ((char *)((void *)v1)) + 152, (int64_t)v3 << 2);
            v2 = *(uint32_u *)&local_138[208];
        }
        *(ptr_u *)local_138 = &local_138[16];
        *(uint64_u *)&local_138[8] = (int32_t)v2;
    }
    v4 = (struct s_1423b8890_33 *)v1->f0x50_64;
    v5 = v1->f0x78_32;
    if (((v5 > 7) | (v4 == NULL)) == 0) {
        local_13c = v5;
        *(uint32_u *)&local_138[208] = v2 + 1;
        *(uint32_u *)(local_168 + ((int64_t)(int32_t)v2 << 2) + 64) = 0x1d94072;
        v6 = *(uint32_u *)&local_138[208];
        *(uint32_u *)&local_138[208] = v6 + 1;
        *(uint32_u *)(local_168 + ((int64_t)v6 << 2) + 64) = 0xb9f51e13;
        v7 = *(int32_u *)&local_138[208];
        *(ptr_u *)local_138 = &local_138[16];
        *(uint64_u *)&local_138[8] = v7;
        if (v5 != 1) {
            local_140 = 1;
            v8 = v1->f0x5c_32;
            v9 = v4->f0xc_32;
            if (v8 < v9) {
                *(ptr_u *)local_40 = &local_140;
                *(ptr_u *)&local_40[8] = &local_13c;
                *(ptr_u *)&local_40[16] = ((char *)((void *)v1)) + 88;
                *(ptr_u *)&local_40[24] = local_138;
                *(ptr_u *)local_60 = local_40;
                *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_60[8] = (void *)sub_1423b2790;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1423af870(v9, ((void *)(v4->f0x10_64)), v8, ((struct s_140007b80_0 *)(local_60)));
            }
        }
    }
    *(ptr_u *)local_40 = local_60;
    *(ptr_u *)&local_40[8] = (void *)sub_1423b8aa0;
    *(ptr_u *)local_60 = local_138;
    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_60[8] = v1;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_40)));
    sub_1422cd730(((char *)((void *)v1)) + 2552, v1->f0x74_32, 2);
    return;
}

uint64_t sub_1423b8aa0(struct s_1423b8aa0_0 *a1, struct s_1423b8aa0_1 *a2)
{
    void *v1;
    struct s_1423b8aa0_32 *v2, *v4, *v9;
    uint32_t v3;
    int32_t v5, v10;
    uint64_t v6, v11, v12, v13, v14;
    struct s_1423b8aa0_33 *v7;
    struct s_141b19dd0_0 *v8;
    uint8_t local_128[32];
    uint8_t local_108[12];
    uint8_t local_f8[212];

    v1 = (void *)a1->f0x8_64;
    if (a2->f0x58_8 == 1) {
        v2 = (struct s_1423b8aa0_32 *)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
    }
    v3 = a2->f0x18_32;
    if (v3 != 0) {
        v4 = (struct s_1423b8aa0_32 *)a1->f0x0_64;
        v5 = v4->f0xd0_32;
        v4->f0xd0_32 = v5 + 1;
        *(uint32_u *)(((char *)((void *)v4)) + ((int64_t)v5 << 2) + 16) = v3;
        v6 = (int32_t)v4->f0xd0_32;
        v4->f0x0_64 = (uint64_t)v4 + 16;
        v4->f0x8_64 = v6;
    }
    v7 = (struct s_1423b8aa0_33 *)sub_144f97130(48);
    if (v7 == NULL) {
        v8 = ((struct class_1463158c0 *)(((char *)(v1)) + 1096));
        v7 = NULL;
    } else {
        v9 = (struct s_1423b8aa0_32 *)a1->f0x0_64;
        *(uint32_u *)&local_108[8] = 1;
        *(ptr_u *)local_108 = (void *)&g_146318d70;
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        if ((void *)local_f8 != v9) {
            v10 = v9->f0xd0_32;
            *(uint32_u *)&local_f8[208] = v10;
            if (v10 == 0) {
                v11 = 0;
            } else {
                v12 = (int64_t)v10 << 2;
                v13 = 0;
                do {
                    *(uint32_u *)(local_128 + v13 + 64) = *(uint32_u *)(((char *)((void *)v9)) + v13 + 16);
                    v13 = v13 + 4;
                } while (v12 != v13);
                v11 = *(int32_u *)&local_f8[208];
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v11;
        }
        *(uint128_u *)v7 = 0;
        v7->f0x10_64 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v7))->ctor_14();
        v7->f0x0_64 = (uint64_t)&g_1466259a0;
        v7->f0x10_64 = (uint64_t)&g_1466259f8;
        v7->f0x18_64 = 0;
        v7->f0x20_32 = 0;
        v7->f0x18_64 = VCALL(local_108, 1)(local_108);
        v7->f0x0_64 = (uint64_t)&g_146625940;
        v7->f0x10_64 = (uint64_t)&g_1461af828;
        v7->f0x28_8 = 0;
        v8 = ((struct class_1463158c0 *)(((char *)(v1)) + 1096));
    }
    sub_141b19dd0(v8, v7);
    v2 = (struct s_1423b8aa0_32 *)a1->f0x0_64;
    if (v2->f0x8_64 == 0) {
        return (uint64_t)v2;
    }
    v14 = (int64_t)(int32_t)v2->f0xd0_32 - 1;
    v2->f0xd0_32 = v14;
    v2->f0x0_64 = (uint64_t)v2 + 16;
    v2->f0x8_64 = v14;
    return (uint64_t)v2;
}

uint64_t sub_1423b8c70(struct s_1423b8c70_0 *a1, struct s_1423b8c70_1 *a2)
{
    void *v1, *v2;
    struct s_1423b8c70_32 *v3, *v9, *v15;
    uint32_t v4, v14;
    int32_t v5, v10;
    uint64_t v6, v11, v12, v13, v16;
    struct s_1423b8c70_33 *v7;
    struct s_141b19dd0_0 *v8;
    uint8_t local_148[40];
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[12];
    uint8_t local_108[212];

    v1 = (void *)a1->f0x10_64;
    if (a2->f0x58_8 == 1) {
        v2 = (void *)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
    }
    v3 = (struct s_1423b8c70_32 *)a1->f0x0_64;
    sub_141b19d80(&local_11c, *(uint32_u *)a1->f0x8_64);
    v4 = local_11c;
    if (v4 != 0) {
        v5 = v3->f0xd0_32;
        v3->f0xd0_32 = v5 + 1;
        *(uint32_u *)(((char *)((void *)v3)) + ((int64_t)v5 << 2) + 16) = v4;
        v6 = (int32_t)v3->f0xd0_32;
        v3->f0x0_64 = (uint64_t)v3 + 16;
        v3->f0x8_64 = v6;
    }
    v7 = (struct s_1423b8c70_33 *)sub_144f97130(56);
    if (v7 == NULL) {
        v8 = ((struct class_1463158c0 *)(((char *)(v1)) + 784));
        v7 = NULL;
    } else {
        sub_1423832f0(a2, &local_120);
        v9 = (struct s_1423b8c70_32 *)a1->f0x0_64;
        *(uint32_u *)&local_118[8] = 1;
        *(ptr_u *)local_118 = (void *)&g_146318d70;
        *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[180] = v256(0, 0, 0, 0);
        if ((void *)local_108 != v9) {
            v10 = v9->f0xd0_32;
            *(uint32_u *)&local_108[208] = v10;
            if (v10 == 0) {
                v11 = 0;
            } else {
                v12 = (int64_t)v10 << 2;
                v13 = 0;
                do {
                    *(uint32_u *)(local_148 + v13 + 80) = *(uint32_u *)(((char *)((void *)v9)) + v13 + 16);
                    v13 = v13 + 4;
                } while (v12 != v13);
                v11 = *(int32_u *)&local_108[208];
            }
            *(ptr_u *)local_108 = &local_108[16];
            *(uint64_u *)&local_108[8] = v11;
        }
        v14 = local_120;
        *(uint128_u *)v7 = 0;
        v7->f0x10_64 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v7))->ctor_14();
        v7->f0x0_64 = (uint64_t)&g_1466259a0;
        v7->f0x10_64 = (uint64_t)&g_1466259f8;
        v7->f0x18_64 = 0;
        v7->f0x20_32 = 0;
        v7->f0x18_64 = VCALL(local_118, 1)(local_118);
        v7->f0x28_8 = 0;
        v7->f0x0_64 = (uint64_t)&g_1461cc900;
        v7->f0x10_64 = (uint64_t)&g_1461af828;
        v7->f0x30_32 = v14;
        v7->f0x34_8 = 0;
        v8 = ((struct class_1463158c0 *)(((char *)(v1)) + 784));
    }
    sub_141b19dd0(v8, v7);
    v15 = (struct s_1423b8c70_32 *)a1->f0x0_64;
    if (v15->f0x8_64 != 0) {
        v16 = (int64_t)(int32_t)v15->f0xd0_32 - 1;
        v15->f0xd0_32 = v16;
        v15->f0x0_64 = (uint64_t)v15 + 16;
        v15->f0x8_64 = v16;
    }
    v2 = (void *)a1->f0x8_64;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    return (uint64_t)v2;
}

void sub_1423b8e70(uint32_t a1, void *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    sub_142383cb0(a1, a2, ((struct s_140007b80_0 *)(local_28)));
    return;
}

uint64_t sub_1423b8ea0(struct s_1423b8ea0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint8_t local_49;
    uint64_t local_48;
    uint8_t local_40[32];
    uint8_t local_20[32];

    local_49 = a3;
    *(ptr_u *)local_40 = &local_49;
    *(ptr_u *)&local_40[8] = (void *)sub_1423baa60;
    *(ptr_u *)&local_40[16] = (void *)sub_1422b2820;
    local_48 = (uint64_t)local_40;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(ptr_u *)&local_20[8] = (void *)sub_1422ac430;
    *(ptr_u *)local_20 = &local_48;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return VCALL(&a1->f0x338_64, 2)(((char *)((void *)a1)) + 824, a2, local_20);
}

void sub_1423b8f30(struct s_1423b8f30_0 *a1, struct s_1423b8f30_1 *a2)
{
    struct s_1423b8f30_32 *v1;
    int32_t v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[24];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (struct s_1423b8f30_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(*(uint32_u *)a1->f0x0_64 == 2), 0)) {
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((uint64_t)v1 + 568 != (uint64_t)local_f8) {
            v2 = v1->f0x308_32;
            *(uint32_u *)&local_f8[208] = v2;
            if (v2 != 0) {
                memcpy(&local_f8[16], ((char *)((void *)v1)) + 584, (int64_t)v2 << 2);
                v3 = *(int32_u *)&local_f8[208];
            } else {
                v3 = 0;
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v3;
        }
        *(ptr_u *)local_118 = local_130;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b8c70;
        *(ptr_u *)local_130 = local_f8;
        *(ptr_u *)&local_130[8] = &local_138;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        local_138 = 0;
        *(ptr_u *)&local_130[16] = v1;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_118)));
        v4 = v1->f0x60_32;
        sub_145a0ecb0(((char *)((void *)v1)) + 2544, v4, 2);
        sub_1423b8ea0(((struct s_14099c4f0_0 *)(v1)), v4, 1);
    } else {
        *(uint64_u *)local_118 = a1->f0x10_64;
        *(ptr_u *)&local_118[8] = (void *)sub_1423ba3f0;
        v5 = v1->f0x60_32;
        *(ptr_u *)local_130 = &local_134;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        *(ptr_u *)&local_130[8] = &local_138;
        *(ptr_u *)&local_130[16] = local_118;
        local_134 = 0xffffffff;
        local_138 = v5;
        *(ptr_u *)local_f8 = local_130;
        *(ptr_u *)&local_f8[8] = (void *)sub_1423844b0;
        *(ptr_u *)&local_f8[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_f8)));
    }
    return;
}

void sub_1423b90f0(struct s_1423b90f0_0 *a1, struct s_1423b90f0_1 *a2)
{
    void *v1, *v2, *v3;
    uint8_t v4;
    uint32_t v5, v6, v7, v8;
    uint8_t local_d1;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[48];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (void *)a1->f0x28_64;
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint8_t *)a1->f0x18_64;
    v5 = *(uint32_u *)a1->f0x8_64;
    v6 = *(uint32_u *)a1->f0x0_64;
    local_cc = v5;
    if (v4 == 1 && a2->f0x84_8 == 0) {
        *(uint32_u *)v2 = *(uint32_u *)v1;
        sub_1423832f0(((struct s_1423832f0_0 *)(a2)), local_c0);
        *(uint32_u *)v1 = *(uint32_u *)local_c0;
    }
    if (v5 - 1 > v6) {
        local_d0 = (uint64_t)v6 + 1;
        if (v6 <= 6) {
            v7 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2) + 4);
            *(ptr_u *)local_c0 = local_70;
            *(ptr_u *)&local_c0[8] = (void *)sub_142384390;
            *(ptr_u *)&local_c0[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_90 = 0;
            *(ptr_u *)local_70 = local_90;
            *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_c0)));
            if (v7 < *(uint32_u *)local_90) {
                v8 = a2->f0x80_32;
                *(ptr_u *)local_90 = local_c0;
                *(ptr_u *)local_c0 = &local_d0;
                *(ptr_u *)&local_c0[8] = &local_cc;
                local_c4 = v7;
                *(ptr_u *)&local_c0[16] = v3;
                *(ptr_u *)&local_c0[24] = &local_d1;
                *(ptr_u *)&local_c0[32] = v2;
                *(ptr_u *)&local_c0[40] = v1;
                *(ptr_u *)&local_90[8] = (void *)sub_1423b9b80;
                *(ptr_u *)&local_90[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                *(ptr_u *)&local_50[8] = &local_c4;
                *(ptr_u *)local_50 = &local_c8;
                *(ptr_u *)&local_50[16] = local_90;
                local_d1 = v8 != -1;
                local_c8 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    }
    return;
}

void sub_1423b92a0(struct s_1423b92a0_0 *a1, struct s_1423b92a0_1 *a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4, v5, v6;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[40];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = a1->f0x20_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_c4 = v4;
    if (v4 - 1 <= v5) {
        if (*(uint32_u *)v2 == 0) {
            *(uint32_u *)v2 = 0x9dc26e63;
        }
    } else {
        local_c8 = v5 + 1;
        if (v5 <= 6) {
            v6 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2) + 4);
            *(ptr_u *)local_70 = local_b8;
            *(ptr_u *)&local_98[8] = (void *)sub_142384390;
            *(ptr_u *)local_98 = local_70;
            *(uint32_u *)local_b8 = 0;
            *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_98)));
            if (v6 < *(uint32_u *)local_b8) {
                *(ptr_u *)local_b8 = local_98;
                *(ptr_u *)local_98 = &local_c8;
                *(ptr_u *)&local_98[8] = &local_c4;
                *(ptr_u *)&local_b8[8] = (void *)sub_1423b9410;
                local_bc = v6;
                *(ptr_u *)&local_98[16] = v3;
                *(ptr_u *)&local_98[24] = v2;
                *(uint64_u *)&local_98[32] = v1;
                *(ptr_u *)&local_b8[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                *(ptr_u *)local_50 = &local_c0;
                *(ptr_u *)&local_50[8] = &local_bc;
                *(ptr_u *)&local_50[16] = local_b8;
                local_c0 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    }
    return;
}

void sub_1423b9410(struct s_1423b9410_0 *a1, struct s_1423b9410_1 *a2)
{
    void *v1, *v2, *v3;
    uint32_t v4, v5, v6, v7, v8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[40];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_c4 = v4;
    v6 = a2->f0x88_32;
    v7 = a2->f0x8c_32;
    if (v6 != 0) {
        *(uint32_u *)v2 = v6;
    }
    if (v7 != 0) {
        *(uint32_u *)v1 = v7;
    }
    if (v4 - 1 <= v5) {
        if (*(uint32_u *)v2 == 0) {
            *(uint32_u *)v2 = 0x9dc26e63;
        }
    } else {
        local_c8 = v5 + 1;
        if (v5 <= 6) {
            v8 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2) + 4);
            *(ptr_u *)local_70 = local_b8;
            *(ptr_u *)&local_98[8] = (void *)sub_142384390;
            *(ptr_u *)local_98 = local_70;
            *(uint32_u *)local_b8 = 0;
            *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_98)));
            if (v8 < *(uint32_u *)local_b8) {
                *(ptr_u *)local_b8 = local_98;
                *(ptr_u *)local_98 = &local_c8;
                *(ptr_u *)&local_98[8] = &local_c4;
                *(ptr_u *)&local_b8[8] = (void *)sub_1423b95a0;
                local_bc = v8;
                *(ptr_u *)&local_98[16] = v3;
                *(ptr_u *)&local_98[24] = v2;
                *(ptr_u *)&local_98[32] = v1;
                *(ptr_u *)&local_b8[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                *(ptr_u *)local_50 = &local_c0;
                *(ptr_u *)&local_50[8] = &local_bc;
                *(ptr_u *)&local_50[16] = local_b8;
                local_c0 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    }
    return;
}

void sub_1423b95a0(struct s_1423b95a0_0 *a1, struct s_1423b95a0_1 *a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4, v5, v6;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[40];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = a1->f0x20_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_c4 = v4;
    if (v4 - 1 <= v5) {
        if (*(uint32_u *)v2 == 0) {
            *(uint32_u *)v2 = 0x9dc26e63;
        }
    } else {
        local_c8 = v5 + 1;
        if (v5 <= 6) {
            v6 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2) + 4);
            *(ptr_u *)local_70 = local_b8;
            *(ptr_u *)&local_98[8] = (void *)sub_142384390;
            *(ptr_u *)local_98 = local_70;
            *(uint32_u *)local_b8 = 0;
            *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_98)));
            if (v6 < *(uint32_u *)local_b8) {
                *(ptr_u *)local_b8 = local_98;
                *(ptr_u *)local_98 = &local_c8;
                *(ptr_u *)&local_98[8] = &local_c4;
                *(ptr_u *)&local_b8[8] = (void *)sub_1423b9710;
                local_bc = v6;
                *(ptr_u *)&local_98[16] = v3;
                *(ptr_u *)&local_98[24] = v2;
                *(uint64_u *)&local_98[32] = v1;
                *(ptr_u *)&local_b8[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                *(ptr_u *)local_50 = &local_c0;
                *(ptr_u *)&local_50[8] = &local_bc;
                *(ptr_u *)&local_50[16] = local_b8;
                local_c0 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    }
    return;
}

void sub_1423b9710(struct s_1423b9710_0 *a1, struct s_1423b9710_1 *a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4, v5, v6;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[40];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = a1->f0x20_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_c4 = v4;
    if (v4 - 1 <= v5) {
        if (*(uint32_u *)v2 == 0) {
            *(uint32_u *)v2 = 0x9dc26e63;
        }
    } else {
        local_c8 = v5 + 1;
        if (v5 <= 6) {
            v6 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2) + 4);
            *(ptr_u *)local_70 = local_b8;
            *(ptr_u *)&local_98[8] = (void *)sub_142384390;
            *(ptr_u *)local_98 = local_70;
            *(uint32_u *)local_b8 = 0;
            *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_98)));
            if (v6 < *(uint32_u *)local_b8) {
                *(ptr_u *)local_b8 = local_98;
                *(ptr_u *)local_98 = &local_c8;
                *(ptr_u *)&local_98[8] = &local_c4;
                *(ptr_u *)&local_b8[8] = (void *)sub_1423b9880;
                local_bc = v6;
                *(ptr_u *)&local_98[16] = v3;
                *(ptr_u *)&local_98[24] = v2;
                *(uint64_u *)&local_98[32] = v1;
                *(ptr_u *)&local_b8[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                *(ptr_u *)local_50 = &local_c0;
                *(ptr_u *)&local_50[8] = &local_bc;
                *(ptr_u *)&local_50[16] = local_b8;
                local_c0 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    }
    return;
}

void sub_1423b9880(struct s_1423b9880_0 *a1, struct s_1423b9880_1 *a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4, v5, v6;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[40];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = a1->f0x20_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_c4 = v4;
    if (v4 - 1 <= v5) {
        if (*(uint32_u *)v2 == 0) {
            *(uint32_u *)v2 = 0x9dc26e63;
        }
    } else {
        local_c8 = v5 + 1;
        if (v5 <= 6) {
            v6 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2) + 4);
            *(ptr_u *)local_70 = local_b8;
            *(ptr_u *)&local_98[8] = (void *)sub_142384390;
            *(ptr_u *)local_98 = local_70;
            *(uint32_u *)local_b8 = 0;
            *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_98)));
            if (v6 < *(uint32_u *)local_b8) {
                *(ptr_u *)local_b8 = local_98;
                *(ptr_u *)local_98 = &local_c8;
                *(ptr_u *)&local_98[8] = &local_c4;
                *(ptr_u *)&local_b8[8] = (void *)sub_1423b99f0;
                local_bc = v6;
                *(ptr_u *)&local_98[16] = v3;
                *(ptr_u *)&local_98[24] = v2;
                *(uint64_u *)&local_98[32] = v1;
                *(ptr_u *)&local_b8[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                *(ptr_u *)local_50 = &local_c0;
                *(ptr_u *)&local_50[8] = &local_bc;
                *(ptr_u *)&local_50[16] = local_b8;
                local_c0 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    }
    return;
}

void sub_1423b99f0(struct s_1423b99f0_0 *a1, struct s_1423b99f0_1 *a2)
{
    void *v1, *v2, *v3;
    uint32_t v4, v5, v6, v7, v8;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[40];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)a1->f0x18_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint32_u *)a1->f0x8_64;
    v5 = *(uint32_u *)a1->f0x0_64;
    local_c4 = v4;
    v6 = a2->f0x88_32;
    v7 = a2->f0x8c_32;
    if (v6 != 0) {
        *(uint32_u *)v2 = v6;
    }
    if (v7 != 0) {
        *(uint32_u *)v1 = v7;
    }
    if (v4 - 1 <= v5) {
        if (*(uint32_u *)v2 == 0) {
            *(uint32_u *)v2 = 0x9dc26e63;
        }
    } else {
        local_c8 = v5 + 1;
        if (v5 <= 6) {
            v8 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v5 << 2) + 4);
            *(ptr_u *)local_70 = local_b8;
            *(ptr_u *)&local_98[8] = (void *)sub_142384390;
            *(ptr_u *)local_98 = local_70;
            *(uint32_u *)local_b8 = 0;
            *(ptr_u *)&local_98[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_98[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_98)));
            if (v8 < *(uint32_u *)local_b8) {
                *(ptr_u *)local_b8 = local_98;
                *(ptr_u *)local_98 = &local_c8;
                *(ptr_u *)&local_98[8] = &local_c4;
                *(ptr_u *)&local_b8[8] = (void *)sub_1423b32f0;
                local_bc = v8;
                *(ptr_u *)&local_98[16] = v3;
                *(ptr_u *)&local_98[24] = v2;
                *(ptr_u *)&local_98[32] = v1;
                *(ptr_u *)&local_b8[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                *(ptr_u *)local_50 = &local_c0;
                *(ptr_u *)&local_50[8] = &local_bc;
                *(ptr_u *)&local_50[16] = local_b8;
                local_c0 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    }
    return;
}

void sub_1423b9b80(struct s_1423b9b80_0 *a1, struct s_1423b9b80_1 *a2)
{
    void *v1, *v2, *v3;
    uint8_t v4;
    uint32_t v5, v6, v7, v8;
    uint8_t local_d1;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[48];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (void *)a1->f0x28_64;
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint8_t *)a1->f0x18_64;
    v5 = *(uint32_u *)a1->f0x8_64;
    v6 = *(uint32_u *)a1->f0x0_64;
    local_cc = v5;
    if (v4 == 1 && a2->f0x84_8 == 0) {
        *(uint32_u *)v2 = *(uint32_u *)v1;
        sub_1423832f0(((struct s_1423832f0_0 *)(a2)), local_c0);
        *(uint32_u *)v1 = *(uint32_u *)local_c0;
    }
    if (v5 - 1 > v6) {
        local_d0 = (uint64_t)v6 + 1;
        if (v6 <= 6) {
            v7 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2) + 4);
            *(ptr_u *)local_c0 = local_70;
            *(ptr_u *)&local_c0[8] = (void *)sub_142384390;
            *(ptr_u *)&local_c0[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_90 = 0;
            *(ptr_u *)local_70 = local_90;
            *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_c0)));
            if (v7 < *(uint32_u *)local_90) {
                v8 = a2->f0x80_32;
                *(ptr_u *)local_90 = local_c0;
                *(ptr_u *)local_c0 = &local_d0;
                *(ptr_u *)&local_c0[8] = &local_cc;
                local_c4 = v7;
                *(ptr_u *)&local_c0[16] = v3;
                *(ptr_u *)&local_c0[24] = &local_d1;
                *(ptr_u *)&local_c0[32] = v2;
                *(ptr_u *)&local_c0[40] = v1;
                *(ptr_u *)&local_90[8] = (void *)sub_1423b9d30;
                *(ptr_u *)&local_90[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                *(ptr_u *)&local_50[8] = &local_c4;
                *(ptr_u *)local_50 = &local_c8;
                *(ptr_u *)&local_50[16] = local_90;
                local_d1 = v8 != -1;
                local_c8 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    }
    return;
}

void sub_1423b9d30(struct s_1423b9d30_0 *a1, struct s_1423b9d30_1 *a2)
{
    void *v1, *v2, *v3;
    uint8_t v4;
    uint32_t v5, v6, v7, v8;
    uint8_t local_d1;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[48];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (void *)a1->f0x28_64;
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint8_t *)a1->f0x18_64;
    v5 = *(uint32_u *)a1->f0x8_64;
    v6 = *(uint32_u *)a1->f0x0_64;
    local_cc = v5;
    if (v4 == 1 && a2->f0x84_8 == 0) {
        *(uint32_u *)v2 = *(uint32_u *)v1;
        sub_1423832f0(((struct s_1423832f0_0 *)(a2)), local_c0);
        *(uint32_u *)v1 = *(uint32_u *)local_c0;
    }
    if (v5 - 1 > v6) {
        local_d0 = (uint64_t)v6 + 1;
        if (v6 <= 6) {
            v7 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2) + 4);
            *(ptr_u *)local_c0 = local_70;
            *(ptr_u *)&local_c0[8] = (void *)sub_142384390;
            *(ptr_u *)&local_c0[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_90 = 0;
            *(ptr_u *)local_70 = local_90;
            *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_c0)));
            if (v7 < *(uint32_u *)local_90) {
                v8 = a2->f0x80_32;
                *(ptr_u *)local_90 = local_c0;
                *(ptr_u *)local_c0 = &local_d0;
                *(ptr_u *)&local_c0[8] = &local_cc;
                local_c4 = v7;
                *(ptr_u *)&local_c0[16] = v3;
                *(ptr_u *)&local_c0[24] = &local_d1;
                *(ptr_u *)&local_c0[32] = v2;
                *(ptr_u *)&local_c0[40] = v1;
                *(ptr_u *)&local_90[8] = (void *)sub_1423b9ee0;
                *(ptr_u *)&local_90[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                *(ptr_u *)&local_50[8] = &local_c4;
                *(ptr_u *)local_50 = &local_c8;
                *(ptr_u *)&local_50[16] = local_90;
                local_d1 = v8 != -1;
                local_c8 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    }
    return;
}

void sub_1423b9ee0(struct s_1423b9ee0_0 *a1, struct s_1423b9ee0_1 *a2)
{
    void *v1, *v2, *v3;
    uint8_t v4;
    uint32_t v5, v6, v7, v8;
    uint8_t local_d1;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[48];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (void *)a1->f0x28_64;
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint8_t *)a1->f0x18_64;
    v5 = *(uint32_u *)a1->f0x8_64;
    v6 = *(uint32_u *)a1->f0x0_64;
    local_cc = v5;
    if (v4 == 1 && a2->f0x84_8 == 0) {
        *(uint32_u *)v2 = *(uint32_u *)v1;
        sub_1423832f0(((struct s_1423832f0_0 *)(a2)), local_c0);
        *(uint32_u *)v1 = *(uint32_u *)local_c0;
    }
    if (v5 - 1 > v6) {
        local_d0 = (uint64_t)v6 + 1;
        if (v6 <= 6) {
            v7 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2) + 4);
            *(ptr_u *)local_c0 = local_70;
            *(ptr_u *)&local_c0[8] = (void *)sub_142384390;
            *(ptr_u *)&local_c0[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_90 = 0;
            *(ptr_u *)local_70 = local_90;
            *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_c0)));
            if (v7 < *(uint32_u *)local_90) {
                v8 = a2->f0x80_32;
                *(ptr_u *)local_90 = local_c0;
                *(ptr_u *)local_c0 = &local_d0;
                *(ptr_u *)&local_c0[8] = &local_cc;
                local_c4 = v7;
                *(ptr_u *)&local_c0[16] = v3;
                *(ptr_u *)&local_c0[24] = &local_d1;
                *(ptr_u *)&local_c0[32] = v2;
                *(ptr_u *)&local_c0[40] = v1;
                *(ptr_u *)&local_90[8] = (void *)sub_1423ba090;
                *(ptr_u *)&local_90[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                *(ptr_u *)&local_50[8] = &local_c4;
                *(ptr_u *)local_50 = &local_c8;
                *(ptr_u *)&local_50[16] = local_90;
                local_d1 = v8 != -1;
                local_c8 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    }
    return;
}

void sub_1423ba090(struct s_1423ba090_0 *a1, struct s_1423ba090_1 *a2)
{
    void *v1, *v2, *v3;
    uint8_t v4;
    uint32_t v5, v6, v7, v8;
    uint8_t local_d1;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[48];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (void *)a1->f0x28_64;
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint8_t *)a1->f0x18_64;
    v5 = *(uint32_u *)a1->f0x8_64;
    v6 = *(uint32_u *)a1->f0x0_64;
    local_cc = v5;
    if (v4 == 1 && a2->f0x84_8 == 0) {
        *(uint32_u *)v2 = *(uint32_u *)v1;
        sub_1423832f0(((struct s_1423832f0_0 *)(a2)), local_c0);
        *(uint32_u *)v1 = *(uint32_u *)local_c0;
    }
    if (v5 - 1 > v6) {
        local_d0 = (uint64_t)v6 + 1;
        if (v6 <= 6) {
            v7 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2) + 4);
            *(ptr_u *)local_c0 = local_70;
            *(ptr_u *)&local_c0[8] = (void *)sub_142384390;
            *(ptr_u *)&local_c0[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_90 = 0;
            *(ptr_u *)local_70 = local_90;
            *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_c0)));
            if (v7 < *(uint32_u *)local_90) {
                v8 = a2->f0x80_32;
                *(ptr_u *)local_90 = local_c0;
                *(ptr_u *)local_c0 = &local_d0;
                *(ptr_u *)&local_c0[8] = &local_cc;
                local_c4 = v7;
                *(ptr_u *)&local_c0[16] = v3;
                *(ptr_u *)&local_c0[24] = &local_d1;
                *(ptr_u *)&local_c0[32] = v2;
                *(ptr_u *)&local_c0[40] = v1;
                *(ptr_u *)&local_90[8] = (void *)sub_1423ba240;
                *(ptr_u *)&local_90[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                *(ptr_u *)&local_50[8] = &local_c4;
                *(ptr_u *)local_50 = &local_c8;
                *(ptr_u *)&local_50[16] = local_90;
                local_d1 = v8 != -1;
                local_c8 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    }
    return;
}

void sub_1423ba240(struct s_1423ba240_0 *a1, struct s_1423ba240_1 *a2)
{
    void *v1, *v2, *v3;
    uint8_t v4;
    uint32_t v5, v6, v7, v8;
    uint8_t local_d1;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[48];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[24];

    v1 = (void *)a1->f0x28_64;
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)a1->f0x10_64;
    v4 = *(uint8_t *)a1->f0x18_64;
    v5 = *(uint32_u *)a1->f0x8_64;
    v6 = *(uint32_u *)a1->f0x0_64;
    local_cc = v5;
    if (v4 == 1 && a2->f0x84_8 == 0) {
        *(uint32_u *)v2 = *(uint32_u *)v1;
        sub_1423832f0(((struct s_1423832f0_0 *)(a2)), local_c0);
        *(uint32_u *)v1 = *(uint32_u *)local_c0;
    }
    if (v5 - 1 > v6) {
        local_d0 = (uint64_t)v6 + 1;
        if (v6 <= 6) {
            v7 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2) + 4);
            *(ptr_u *)local_c0 = local_70;
            *(ptr_u *)&local_c0[8] = (void *)sub_142384390;
            *(ptr_u *)&local_c0[16] = (void *)sub_1401167b0;
            *(uint32_u *)local_90 = 0;
            *(ptr_u *)local_70 = local_90;
            *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
            sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_c0)));
            if (v7 < *(uint32_u *)local_90) {
                v8 = a2->f0x80_32;
                *(ptr_u *)local_90 = local_c0;
                *(ptr_u *)local_c0 = &local_d0;
                *(ptr_u *)&local_c0[8] = &local_cc;
                local_c4 = v7;
                *(ptr_u *)&local_c0[16] = v3;
                *(ptr_u *)&local_c0[24] = &local_d1;
                *(ptr_u *)&local_c0[32] = v2;
                *(ptr_u *)&local_c0[40] = v1;
                *(ptr_u *)&local_90[8] = (void *)sub_1423b32f0;
                *(ptr_u *)&local_90[16] = (void *)sub_1405591b0;
                *(ptr_u *)&local_90[24] = (void *)sub_140004380;
                *(ptr_u *)&local_50[8] = &local_c4;
                *(ptr_u *)local_50 = &local_c8;
                *(ptr_u *)&local_50[16] = local_90;
                local_d1 = v8 != -1;
                local_c8 = 0xffffffff;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_70[8] = (void *)sub_1423844b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_70)));
            }
        }
    }
    return;
}

void sub_1423ba3f0(struct s_1423ba3f0_0 *a1, struct s_1423ba3f0_1 *a2)
{
    struct s_1423ba3f0_32 *v1;
    int32_t v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[24];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (struct s_1423ba3f0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(*(uint32_u *)a1->f0x0_64 == 3), 0)) {
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((uint64_t)v1 + 568 != (uint64_t)local_f8) {
            v2 = v1->f0x308_32;
            *(uint32_u *)&local_f8[208] = v2;
            if (v2 != 0) {
                memcpy(&local_f8[16], ((char *)((void *)v1)) + 584, (int64_t)v2 << 2);
                v3 = *(int32_u *)&local_f8[208];
            } else {
                v3 = 0;
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v3;
        }
        *(ptr_u *)local_118 = local_130;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b8c70;
        *(ptr_u *)local_130 = local_f8;
        *(ptr_u *)&local_130[8] = &local_138;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        local_138 = 0;
        *(ptr_u *)&local_130[16] = v1;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_118)));
        v4 = v1->f0x64_32;
        sub_145a0ecb0(((char *)((void *)v1)) + 2544, v4, 2);
        sub_1423b8ea0(((struct s_14099c4f0_0 *)(v1)), v4, 1);
    } else {
        *(uint64_u *)local_118 = a1->f0x10_64;
        *(ptr_u *)&local_118[8] = (void *)sub_1423ba5b0;
        v5 = v1->f0x64_32;
        *(ptr_u *)local_130 = &local_134;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        *(ptr_u *)&local_130[8] = &local_138;
        *(ptr_u *)&local_130[16] = local_118;
        local_134 = 0xffffffff;
        local_138 = v5;
        *(ptr_u *)local_f8 = local_130;
        *(ptr_u *)&local_f8[8] = (void *)sub_1423844b0;
        *(ptr_u *)&local_f8[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_f8)));
    }
    return;
}

void sub_1423ba5b0(struct s_1423ba5b0_0 *a1, struct s_1423ba5b0_1 *a2)
{
    struct s_1423ba5b0_32 *v1;
    int32_t v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[24];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (struct s_1423ba5b0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(*(uint32_u *)a1->f0x0_64 == 4), 0)) {
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((uint64_t)v1 + 568 != (uint64_t)local_f8) {
            v2 = v1->f0x308_32;
            *(uint32_u *)&local_f8[208] = v2;
            if (v2 != 0) {
                memcpy(&local_f8[16], ((char *)((void *)v1)) + 584, (int64_t)v2 << 2);
                v3 = *(int32_u *)&local_f8[208];
            } else {
                v3 = 0;
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v3;
        }
        *(ptr_u *)local_118 = local_130;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b8c70;
        *(ptr_u *)local_130 = local_f8;
        *(ptr_u *)&local_130[8] = &local_138;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        local_138 = 0;
        *(ptr_u *)&local_130[16] = v1;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_118)));
        v4 = v1->f0x68_32;
        sub_145a0ecb0(((char *)((void *)v1)) + 2544, v4, 2);
        sub_1423b8ea0(((struct s_14099c4f0_0 *)(v1)), v4, 1);
    } else {
        *(uint64_u *)local_118 = a1->f0x10_64;
        *(ptr_u *)&local_118[8] = (void *)sub_1423ba770;
        v5 = v1->f0x68_32;
        *(ptr_u *)local_130 = &local_134;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        *(ptr_u *)&local_130[8] = &local_138;
        *(ptr_u *)&local_130[16] = local_118;
        local_134 = 0xffffffff;
        local_138 = v5;
        *(ptr_u *)local_f8 = local_130;
        *(ptr_u *)&local_f8[8] = (void *)sub_1423844b0;
        *(ptr_u *)&local_f8[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_f8)));
    }
    return;
}

void sub_1423ba770(struct s_1423ba770_0 *a1, struct s_1423ba770_1 *a2)
{
    struct s_1423ba770_32 *v1;
    int32_t v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[24];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (struct s_1423ba770_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(*(uint32_u *)a1->f0x0_64 == 5), 0)) {
        *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        if ((uint64_t)v1 + 568 != (uint64_t)local_f8) {
            v2 = v1->f0x308_32;
            *(uint32_u *)&local_f8[208] = v2;
            if (v2 != 0) {
                memcpy(&local_f8[16], ((char *)((void *)v1)) + 584, (int64_t)v2 << 2);
                v3 = *(int32_u *)&local_f8[208];
            } else {
                v3 = 0;
            }
            *(ptr_u *)local_f8 = &local_f8[16];
            *(uint64_u *)&local_f8[8] = v3;
        }
        *(ptr_u *)local_118 = local_130;
        *(ptr_u *)&local_118[8] = (void *)sub_1423b8c70;
        *(ptr_u *)local_130 = local_f8;
        *(ptr_u *)&local_130[8] = &local_138;
        *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
        local_138 = 0;
        *(ptr_u *)&local_130[16] = v1;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_118)));
        v4 = v1->f0x6c_32;
        sub_145a0ecb0(((char *)((void *)v1)) + 2544, v4, 2);
        sub_1423b8ea0(((struct s_14099c4f0_0 *)(v1)), v4, 1);
    } else {
        *(uint64_u *)local_118 = a1->f0x10_64;
        *(ptr_u *)&local_118[8] = (void *)sub_1423ba930;
        *(ptr_u *)&local_118[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        *(ptr_u *)local_130 = &local_134;
        v5 = v1->f0x6c_32;
        *(ptr_u *)&local_130[8] = &local_138;
        *(ptr_u *)&local_130[16] = local_118;
        local_134 = 0xffffffff;
        local_138 = v5;
        *(ptr_u *)local_f8 = local_130;
        *(ptr_u *)&local_f8[8] = (void *)sub_1423844b0;
        *(ptr_u *)&local_f8[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_f8)));
    }
    return;
}

uint64_t sub_1423ba930(struct s_1423ba930_0 *a1, struct s_1423ba930_1 *a2)
{
    void *v1;
    struct s_1423ba930_32 *v2;
    int32_t v3;
    uint64_t v4;
    uint32_t v5;
    uint32_t local_134;
    uint8_t local_130[24];
    uint8_t local_118[32];
    uint8_t local_f8[212];

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(*(uint32_u *)v1 != 6), 1)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1423ba930_32 *)a1->f0x8_64;
    *(v256_u *)&local_f8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    if ((uint64_t)v2 + 568 != (uint64_t)local_f8) {
        v3 = v2->f0x308_32;
        *(uint32_u *)&local_f8[208] = v3;
        if (v3 != 0) {
            memcpy(&local_f8[16], ((char *)((void *)v2)) + 584, (int64_t)v3 << 2);
            v4 = *(int32_u *)&local_f8[208];
        } else {
            v4 = 0;
        }
        *(ptr_u *)local_f8 = &local_f8[16];
        *(uint64_u *)&local_f8[8] = v4;
    }
    *(ptr_u *)local_118 = local_130;
    *(ptr_u *)&local_118[8] = (void *)sub_1423b8c70;
    *(ptr_u *)local_130 = local_f8;
    *(ptr_u *)&local_130[8] = &local_134;
    *(ptr_u *)&local_118[16] = (void *)sub_141b7b630;
    local_134 = 0;
    *(ptr_u *)&local_130[16] = v2;
    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
    sub_142383cb0(a2->f0x6c_32, ((void *)(a2->f0x70_64)), ((struct s_140007b80_0 *)(local_118)));
    v5 = v2->f0x70_32;
    sub_145a0ecb0(((char *)((void *)v2)) + 2544, v5, 2);
    v1 = (void *)sub_1423b8ea0(((struct s_14099c4f0_0 *)(v2)), v5, 1);
    return (uint64_t)v1;
}

int32_t sub_1423baa60(void *a1, void *a2)
{
    return sub_1423baa70(a2, *(uint8_t *)a1);
}

int32_t sub_1423baa70(void *a1, uint8_t a2)
{
    return sub_140b84c30(((char *)(a1)) + 52, a2, 2);
}

uint64_t sub_1423baa80(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461c5770 *)((struct class_1461c5770 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

void sub_1423baa90(struct s_1423baa90_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v2;
    uint64_t v6;
    struct s_1423baa90_32 *v7;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[32];
    uint8_t local_40[32];

    v1 = *(uint32_u *)a2;
    v2 = ((char *)((void *)a1)) - 8;
    if (__builtin_expect(!!(v1 == 0xc33b8601), 1)) {
        sub_1423b3ed0(((struct s_1423b3a00_0 *)(v2)), 0); return;
    }
    if (v1 != 0x5f163945) {
        return;
    }
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0x308_64, 15))(((char *)((void *)a1)) + 776);
    if (v3 == 0) {
        return;
    }
    v4 = a1->f0x9e8_32;
    if (v4 >= v3) {
        return;
    }
    v5 = a1->f0x78_32;
    if (v5 == -1) {
        return;
    }
    if (__builtin_expect(!!(v5 > 7), 0)) {
        v6 = 0;
    } else {
        v6 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 2) + 80);
    }
    if ((uint32_t)v6 == v4) {
        return;
    }
    sub_1423b8ea0(((struct s_14099c4f0_0 *)(v2)), v6, 0);
    v7 = (struct s_1423baa90_32 *)a1->f0x48_64;
    if (v7 != NULL) {
        v8 = a1->f0x78_32;
        if (v8 <= 7) {
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 2) + 80) = a1->f0x9e8_32;
            v9 = a1->f0x78_32;
            v10 = v9 + 1;
            if (v10 > 7) {
                v11 = v9;
            } else {
                memset(((char *)((void *)a1)) + 72 + ((uint64_t)v10 << 2) + 8, 0, ((uint64_t)(6 - v9) << 2) + 4);
                v11 = a1->f0x78_32;
            }
            v12 = a1->f0x70_32;
            local_64 = v11;
            local_6c = v12;
            v13 = v7->f0xc_32;
            if (v13 != 0) {
                local_68 = 1;
                v14 = a1->f0x54_32;
                if (v14 < v13) {
                    *(ptr_u *)local_40 = &local_68;
                    *(ptr_u *)&local_40[8] = &local_64;
                    *(ptr_u *)&local_40[16] = ((char *)((void *)a1)) + 80;
                    *(ptr_u *)&local_40[24] = &local_6c;
                    *(ptr_u *)local_60 = local_40;
                    *(ptr_u *)&local_60[8] = (void *)sub_1423b45f0;
                    *(ptr_u *)&local_60[16] = (void *)sub_1403a85f0;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    sub_1423af870(v13, ((void *)(v7->f0x10_64)), v14, ((struct s_140007b80_0 *)(local_60)));
                    v15 = local_6c;
                    if (v15 != a1->f0x70_32) {
                        a1->f0x70_32 = v15;
                    }
                }
            }
        }
    }
    sub_1423b8ea0(((struct s_14099c4f0_0 *)(v2)), a1->f0x9e8_32, 1);
    a1->f0xa02_8 = 1;
    sub_1423bac40(((struct class_1461c5770 *)(v2)), 0);
    return;
}
