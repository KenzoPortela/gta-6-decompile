#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c55ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c26a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd640.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/control/control_140a11d80.h"
#include "americas/src/sub_story/game/peds/peds_140b9c660.h"
#include "americas/src/sub_story/game/text/text_140b9c670.h"
#include "americas/src/sub_story/game/peds/peds_140b9c7f0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df80.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/audio/audio_140be9070.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140fe5620.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/audio/audio_1410ffc60.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/task/ai_1417410b0.h"
#include "americas/src/sub_story/game/task/ai_141741680.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/network/network_141a37a40.h"
#include "americas/src/sub_story/game/physics/physics_141a37ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86f90.h"
#include "americas/src/sub_story/game/physics/physics_141c87070.h"
#include "americas/src/sub_story/game/streaming/streaming_141c87400.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb3ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7dc40.h"
#include "americas/src/sub_story/game/camera/camera_141fa0080.h"
#include "americas/src/sub_story/game/scene/scene_1426ed4a0.h"
#include "americas/src/sub_story/game/scene/scene_142c14420.h"
#include "americas/src/sub_story/game/peds/peds_142c861c0.h"
#include "americas/src/sub_story/game/peds/peds_142d9cad0.h"
#include "americas/src/sub_story/game/peds/peds_142d9cba0.h"
#include "americas/src/sub_story/game/peds/peds_142d9cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/scene/scene_14308bf90.h"
#include "americas/src/sub_story/game/animation/animation_143153c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f0ba0.h"
#include "americas/src/sub_story/game/peds/peds_1441ad820.h"
#include "americas/src/sub_story/game/network/network_1441aec70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/peds/peds_1456f3a10.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/physics/physics_145974990.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3f9d0.h"
#include "americas/src/sub_story/game/audio/audio_145da2270.h"

int32_t sub_144c55ce0(struct class_146707560 *a1, struct s_144c55ce0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;
    struct s_144c55ce0_32 *v3;
    struct s_145359720_0 *v4;
    struct s_145359720_1 *v5;
    uint64_t v6;
    struct s_144c55ce0_34 *v7;
    struct s_144d9f880_0 *v8;
    uint64_t local_28;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2->f0x80_64 & 0x20000000040) != 0) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 80;
    sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2);
    sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_28);
    v3 = (struct s_144c55ce0_32 *)local_28;
    v4 = (struct s_145359720_0 *)v3->f0x8_64;
    v5 = (struct s_145359720_1 *)v3->f0x48_64;
    if ((uint8_t)sub_145359720(v4, v5, 10) != 0) {
        return v1;
    }
    if ((uint8_t)sub_145359720(v4, v5, 19) != 0) {
        return v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_145359720(v4, v5, 15) != 0), 0)) {
        if ((uint8_t)sub_145359720(v4, v5, 12) != 0) {
            v6 = 12;
        } else {
            if ((uint8_t)sub_145359720(v4, v5, 13) == 0) {
                return v1;
            }
            v6 = 13;
        }
    } else {
        v6 = 15;
    }
    v7 = ((struct s_1412dcb50_33 *)(*(ptr_u *)(a1->f0x8_64 + 200)));
    if (v7 != NULL) {
        v8 = (struct s_144d9f880_0 *)VCALL(v7, 1)(v7, v5, v6);
        if ((uint8_t)sub_144d9f880(v8, ((void *)(*(uint64_u *)&g_146dd8188))) != 0 && *(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 200) + 13) != 0) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_144c55df0(struct s_144c55df0_0 *a1, struct s_144c55df0_1 *a2, uint8_t a3)
{
    uint64_t v1, v3;
    uint8_t v2;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 1;
    }
    v1 = ((uint64_t)(sub_145359720(((struct s_14023e560_33 *)(a1->f0x8_64)), ((struct s_14023cbc0_0 *)(a1->f0x48_64)), 22)));
    if ((uint8_t)v1 == 0) {
        if (a3 == 0) {
            v2 = 1;
        } else {
            v3 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144fbbe40)(a2->f0xb4_32, a2->f0xcc_32, 22)));
            v2 = (uint8_t)v3 ^ 1;
        }
    } else {
        v2 = a1->f0x310_8;
    }
    return v2;
}

void sub_144c55e60(struct s_144c55e60_0 *a1)
{
    uint32_t v1, v3, v4, v9, v11, v12;
    struct s_144c55e60_32 *v2;
    void *v5, *v6, *v13, *v14;
    struct s_144c55e60_33 *v7;
    struct s_144c55e60_34 *v8;
    struct s_144c55e60_35 *v10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_144c55e60_33 *)sub_144fbf8e0(*(uint32_u *)(((char *)(v6)) + 156));
    v8 = (struct s_144c55e60_34 *)sub_142d9cba0(v7->f0x1c_32, ((void *)(v7->f0x20_64)), a1->f0x10_32);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0xc0_32;
    if (v9 == 0x1ffff) {
        return;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v11 = v9 & 0x1ffff;
    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
    if ((~v12 & v10->f0x30_32) == 0) {
        if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
            v13 = (void *)v10->f0x0_64;
            if (v13 != NULL) {
                v14 = ((char *)(v13)) + v11 * v10->f0x8_32;
                sub_1433f0ba0(v8, ((struct s_1400016d0_33 *)(v6)));
                sub_141215fe0(((struct class_1462e68f0 *)(v14)), 7); return;
            }
        }
    }
    return;
}

void sub_144c55f60(struct s_144c55f60_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_144c55f60_32 *v2;
    void *v6, *v7;
    struct s_1417bbfc0_0 *v8;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
            v8 = (struct s_1417bbfc0_0 *)sub_14176ac90(((void *)(*(uint64_u *)(((char *)(v7)) + 312))), *(uint16_u *)(((char *)(v7)) + 320), a1->f0x4_32, 0, 0);
            if (v8 != NULL) {
                sub_1417bbfc0(v8, 1); return;
            }
        }
    }
    return;
}

void *sub_144c55ff0(struct s_144c55ff0_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2;
    struct s_14308ba80_0 *v3;
    void *v4;

    v1 = a1->f0x18_16;
    v2 = *(uint32_u *)a2;
    v3 = (struct s_14308ba80_0 *)a1->f0x10_64;
    v4 = (void *)sub_14308bf90(v3, v1, v2, 0, 0);
    if (v4 != NULL) {
        return v4;
    }
    if (v2 == 0xe9be9782) {
        return sub_14308ba80(v3, v1);
    }
    if (v2 == 0x7e665c89) {
        return ((void *)(sub_140a09d30(v3, v1, 0)));
    }
    return NULL;
}

void sub_144c56060(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_144c56060_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_14573c3b0(((struct s_1401f16c0_32 *)(((char *)(v6)) + v3 * v2->f0x8_32)), 14); return;
            }
        }
    }
    return;
}

int32_t class_146707560::sub_144c560c0(struct class_1463cd830 *a2)
{
    struct class_146707560 *self = this;
    struct s_144c560c0_32 *v1;
    struct s_144c560c0_33 *v2;
    struct s_144c560c0_34 *v3;
    uint64_t v4, v7, v8, v9, v11, v14, v15, v38, v65;
    uint32_t v5, v10, v13, v16, v36, v37;
    struct s_140b9f0b0_0 *v6;
    uint16_t v12;
    struct s_144c560c0_39 *v17;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64;
    struct s_1408fda20_1 *v66;
    uint8_t v67;
    struct s_144c560c0_38 *v68;
    uint8_t local_2bc[8];
    uint8_t local_2b4[12];
    uint32_t local_2a4;
    uint64_t local_2a0;
    uint8_t local_298[128];
    uint8_t local_1f8[32];
    uint8_t local_1d8[258];

    v1 = (struct s_144c560c0_32 *)sub_141741680(self);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144c560c0_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((uint8_t)sub_141c86f90(self->f0xe0_16, self->f0xf0_32) == 0) {
        if ((uint8_t)self->sub_1416e29e0(a2) == 0) {
            return 0;
        }
    }
    v3 = (struct s_144c560c0_34 *)self->sub_145974ee0();
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140bae7c0(v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145974f20(v3) == 0) {
        return 0;
    }
    *(uint32_u *)local_2bc = 0xffffffff;
    if (__builtin_expect(!!(v3->f0x78_16 == 0), 0)) {
        *(uint32_u *)&local_2bc[4] = 0xffffffff;
        v4 = 0;
    } else {
        *(uint16_u *)local_1d8 = 0;
        *(uint8_t *)&local_1d8[2] = 1;
        *(v256_u *)&local_1d8[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_1d8[72] = 0;
        *(v256_u *)&local_1d8[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1d8[112] = 0;
        *(v256_u *)&local_1d8[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1d8[226] = v256(0, 0, 0, 0);
        ((struct class_146713e68 *)((struct class_146713e68 *)local_298))->ctor(((struct s_1453576a0_0 *)(local_1d8)));
        sub_144ed0120(local_1d8, 0, v1);
        *(uint8_t *)local_1d8 = *(uint8_t *)local_1d8 | 0x40;
        sub_141c87070(self, local_2b4);
        v5 = *(uint32_u *)local_2b4;
        if (v5 != 0) {
            v6 = (struct s_140b9f0b0_0 *)sub_140bb9320(((void *)(v3->f0x70_64)), v3->f0x78_16, v5);
            if (v6 != NULL) {
                if ((uint8_t)sub_140b9f010(v6, ((struct s_140b9e800_0 *)(local_1d8)), 0) != 0) {
                    v7 = sub_140e33090(((void *)(v3->f0x70_64)), v3->f0x78_16, v5);
                    *(uint32_u *)local_2bc = v7;
                    if ((uint32_t)v7 != -1) goto L_b14;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1456f3d70(((struct s_140b9e800_0 *)(local_1d8)), ((struct s_1400682f0_33 *)(((char *)((void *)v3)) + 104)), 0xffffffff, 1, ((uint64_t)(local_2bc))) == 0), 1)) {
            *(ptr_u *)local_298 = (void *)&g_146713e68;
            *(uint32_u *)&local_298[116] = 0;
            v8 = *(uint64_u *)&local_298[120];
            if (v8 == 0) {
                return 0;
            }
            sub_144d9c130(v8);
            return 0;
        }
        v7 = *(uint32_u *)local_2bc;
    L_b14:
        v4 = *(uint32_u *)*(uint64_u *)(v3->f0x70_64 + ((uint64_t)(uint32_t)v7 << 3));
        *(ptr_u *)local_298 = (void *)&g_146713e68;
        *(uint32_u *)&local_298[116] = 0;
        v9 = *(uint64_u *)&local_298[120];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)&local_2bc[4] = v7;
    }
    v10 = self->f0xf0_32;
    v11 = ((uint64_t)(sub_144f91750(v10)));
    v12 = *(uint16_u *)(v11 == 0 ? (uint64_t)&self->f0xe0_16 : v11 + 76);
    sub_140b9c660(v2, sub_144f91750(v10), v12);
    *(ptr_u *)&local_2b4[4] = ((char *)((void *)self)) + 224;
    v13 = *(uint32_u *)&local_2bc[4];
    sub_140b9d340(v1, (__clobbered_rdx & 0xffffffffffff0000) | 4, ((struct s_1404f8150_0 *)(((char *)((void *)self)) + 224)), v13);
    sub_140b9dac0(v2);
    if ((uint8_t)sub_140b9d730(v2, v12, v13) == 0) {
        return 0;
    }
    sub_140b9c880(v2, 0.0);
    if ((uint8_t)sub_140a11d80(((struct s_1408d8580_0 *)(v2->f0x200_64))) == 0) {
        return 0;
    }
    *(v256_u *)local_1f8 = v256(0, 0, 0, 0);
    self->sub_141c87400(0, 0, ((uint64_t)(local_1f8)));
    if ((self->f0xa1_8 & 0x18) != 0) {
        v14 = ((uint64_t)(sub_144fbf8e0(v1->f0x9c_32)));
        if (v14 != 0) {
            sub_1410ffe40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1520))), ((void *)(v14)));
            sub_1410ffe40(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1528))), ((void *)(v14)));
        }
    }
    sub_141a37ab0(self, local_2b4);
    if ((*(uint32_u *)local_2b4 & 0x90) != 16) {
        self->f0xa0_8 = self->f0xa0_8 | 5;
        return (v4 & 0xffffffffffffff00) | 1;
    }
    v15 = sub_144c55ce0(self, ((struct s_14002dec0_36 *)(a2)));
    if ((*(uint32_u *)(self->f0x8_64 + 56) & 0xfffffffd) == 0) {
        if ((uint32_t)sub_1412dcb50(self) == 0) {
            sub_144c59330(self, &local_2a4);
            v16 = local_2a4;
            if (v16 != 0) {
                sub_140240750(a2, local_1d8, v16, 1, 0);
                v17 = ((struct s_140240890_32 *)(*(ptr_u *)local_1d8));
                if (v17 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 6))(v17)   == 24) {
                        sub_145100c20(((struct class_1463cda20 *)(self->f0x48_64)), &local_2a0);
                        sub_1403839b0(v17, local_1d8, local_2a0, 0);
                        v18 = *(uint128_t *)local_1d8;
                        v19 = *(uint32_u *)&local_1d8[12];
                        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                        v21 = *(uint128_t *)&local_1d8[16];
                        v22 = *(uint128_t *)&local_1d8[32];
                        v23 = v_fadd32x4(v18, v18);
                        v24 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
                        v25 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
                        v26 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
                        v27 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
                        v28 = v_fmuladd32x4(v25, v23, v_fmul32x4(v26, v20));
                        v29 = v_fmuladd32x4(v_fneg32x4(v20), v27, v_fmul32x4(v24, v23));
                        v30 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fneg32x4(v_fmuladd32x4(v24, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        v31 = v_fmul32x4(v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3), v22);
                        v32 = v_fmul32x4(v_shuffle32x4(v29, v_shuffle32x4(v30, v28, 0, 5, 2, 3), 4, 5, 2, 3), v22);
                        v33 = v_fmul32x4(v_shuffle32x4(v28, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3), v22);
                        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)local_298 = v32;
                        *(uint128_t *)&local_298[16] = v33;
                        *(uint128_t *)&local_298[32] = v31;
                        v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v21);
                        *(uint128_t *)&local_298[48] = v35;
                        v36 = self->f0xf0_32;
                        v37 = self->f0xf4_32;
                        v38 = ((uint64_t)(sub_1406dd810(v36, v37)));
                        if (v38 != 0) {
                            v39 = *(uint128_t *)(v38 + 64);
                            v40 = *(uint128_t *)(v38 + 112);
                            v41 = *(uint128_t *)(v38 + 80);
                            v42 = *(uint128_t *)(v38 + 96);
                            v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v44 = v_shuffle32x4(v_fmul32x4(v33, v39), 0, 0, 1, 2, 7);
                            v45 = v_shuffle32x4(v_fmul32x4(v33, v41), 0, 0, 1, 2, 7);
                            v46 = v_shuffle32x4(v_fmul32x4(v33, v42), 0, 0, 1, 2, 7);
                            v47 = v_shuffle32x4(v_fmul32x4(v31, v39), 0, 0, 1, 2, 7);
                            v48 = v_shuffle32x4(v_fmul32x4(v31, v41), 0, 0, 1, 2, 7);
                            v49 = v_shuffle32x4(v_fmul32x4(v31, v42), 0, 0, 1, 2, 7);
                            v50 = v_fadd32x4(v35, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v43, v43, 1, 3)), 0x4200000042000000, v_fneg32x4(v40)));
                            v51 = v_shuffle32x4(v_fmul32x4(v32, v39), 0, 0, 1, 2, 7);
                            v52 = v_shuffle32x4(v_fmul32x4(v32, v41), 0, 0, 1, 2, 7);
                            v53 = v_shuffle32x4(v_fmul32x4(v32, v42), 0, 0, 1, 2, 7);
                            v54 = v_fadd32x4(v_shuffle32x4(v53, v52, 0, 2, 4, 6), v_shuffle32x4(v53, v52, 1, 3, 5, 7));
                            v55 = v_fadd32x4(v_shuffle32x4(v51, v52, 0, 2, 4, 6), v_shuffle32x4(v51, v52, 1, 3, 5, 7));
                            v56 = v_shuffle32x4(v_fmul32x4(v50, v39), 0, 0, 1, 2, 7);
                            v57 = v_shuffle32x4(v_fmul32x4(v50, v41), 0, 0, 1, 2, 7);
                            v58 = v_shuffle32x4(v_fmul32x4(v50, v42), 0, 0, 1, 2, 7);
                            v59 = v_fadd32x4(v_shuffle32x4(v58, v57, 0, 2, 4, 6), v_shuffle32x4(v58, v57, 1, 3, 5, 7));
                            v60 = v_fadd32x4(v_shuffle32x4(v56, v57, 0, 2, 4, 6), v_shuffle32x4(v56, v57, 1, 3, 5, 7));
                            v61 = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
                            *(uint128_t *)local_298 = v_fadd32x4(v_shuffle32x4(v55, v54, 0, 2, 4, 6), v_shuffle32x4(v55, v54, 1, 3, 5, 7));
                            v62 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
                            v63 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
                            *(uint128_t *)&local_298[16] = v_fadd32x4(v_shuffle32x4(v61, v62, 0, 2, 4, 6), v_shuffle32x4(v61, v62, 1, 3, 5, 7));
                            v64 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
                            *(uint128_t *)&local_298[32] = v_fadd32x4(v_shuffle32x4(v63, v64, 0, 2, 4, 6), v_shuffle32x4(v63, v64, 1, 3, 5, 7));
                            *(uint128_t *)&local_298[48] = v_fadd32x4(v_shuffle32x4(v60, v59, 0, 2, 4, 6), v_shuffle32x4(v60, v59, 1, 3, 5, 7));
                        }
                        sub_140e2ccd0(((struct s_140b9cf40_0 *)(local_1d8)), local_298, ((struct s_14003d350_38 *)(sub_1406dd810(v36, v37))), 0);
                        v2->f0x11_8 = v2->f0x11_8 & 0xbf;
                        sub_140b9df80(v1, ((struct s_1404f8150_0 *)(*(uint64_u *)&local_2b4[4])), local_1d8, 0, 0, (uint8_t)v15);
                        v4 = v36;
                        self->f0xa0_8 = self->f0xa0_8 | 5;
                        return (v4 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
    }
    v65 = sub_1441aec70(self->f0xa8_32);
    v66 = ((struct s_1404f8150_0 *)(*(ptr_u *)&local_2b4[4]));
    if ((uint8_t)v65 != 0) {
        v67 = (uint8_t)sub_141a37a40(self);
        v68 = (struct s_144c560c0_38 *)sub_1441ad820(v1, v66, (uint32_t)v4, self->f0xa8_32, 1, 0, v67);
        if (v68 != NULL) {
            VCALL(v68, 1)(v68);
            v2->f0x11_8 = v2->f0x11_8 & 0xbf;
            sub_140b9c670(v1, v66, ((struct class_1465b2740 *)(v68)), 0, (uint8_t)v15);
            VCALL(v68, 2)(v68);
            self->f0xa0_8 = self->f0xa0_8 | 5;
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v2->f0x11_8 = v2->f0x11_8 & 0xbf;
    sub_140b9c670(v1, v66, 0, 0, (uint8_t)v15);
    self->f0xa0_8 = self->f0xa0_8 | 5;
    return (v4 & 0xffffffffffffff00) | 1;
}

int32_t sub_144c56850(void *a1, struct s_145974f60_1 *a2)
{
    struct s_144c56850_32 *v1;
    uint32_t v2;

    v1 = ((struct s_140864c10_32 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1->f0xa0_8 = v1->f0xa0_8 & 0xfb;
        v1->f0xa4_32 = (v1->f0xa4_32 & 0xfffffff5) | 8;
        return sub_145974f60(((struct class_146707560 *)(v1)), a2);
    }
    v2 = (v1->f0xa4_32 & 0xfffffff5) | 2;
    v1->f0xa4_32 = v2;
    return v2;
}

uint64_t sub_144c56890(struct s_144c56890_0 *a1)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    uint64_t local_20;

    v1 = (void *)(a1->f0x0_64 + 80);
    sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (void *)local_20;
    v3 = VCALL(v2, 75)(v2, ((char *)((void *)a1)) + 8, 0);
    if ((uint8_t)v3 == 0) {
        v4 = (void *)a1->f0x8_64;
        if (v4 != NULL) {
            return VCALL(v4, 0)(v4, 1);
        }
    }
    return v3;
}

void sub_144c56900(void *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint32_t v1, v8, v10, v11, v12, v13, v22, v24, v29, v30, v33, v39, v53, v54, v56, v58;
    uint64_t v2, v4, v14, v18, v23, v28, v31, v35, v36, v37, v42, v43, v44, v45, v49, v55, v60, v61, v62;
    struct s_144c56900_32 *v3;
    struct s_144c56900_33 *v5;
    uint16_t v6, v17, v20, v46;
    struct s_144c56900_39 *v7;
    void *v9, *v21, *v34, *v59;
    int32_t v15;
    struct s_144c56900_40 *v16;
    struct s_144c56900_43 *v19;
    struct s_144c56900_44 *v25;
    struct s_144c55df0_1 *v26;
    struct s_144c56900_45 *v27;
    struct s_144c57fe0_0 *v32;
    uint8_t v38, v63;
    bool v40;
    struct s_144c56900_46 *v41;
    struct s_144c56900_35 *v47;
    struct s_140240750_0 *v48;
    struct s_144c56900_36 *v50;
    struct s_144c55df0_1 *v51;
    struct s_144c56900_37 *v52;
    struct s_144c57fe0_0 *v57;
    uint32_t local_8c;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = a5;
    local_70 = (uint64_t)a4;
    *(ptr_u *)&local_60[24] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = sub_1404a56a0(a2);
    if ((uint16_t)v2 == 0) {
        return;
    }
    v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v4 = ((uint64_t)(sub_144f1ba00(v3->f0xc_32, ((void *)(v3->f0x10_64)), (uint16_t)v2)));
    local_88 = v4;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_144c56900_33 *)local_88;
    v6 = v5->f0x78_16;
    local_8c = (uint32_t)sub_140e33090(((void *)(v5->f0x70_64)), v6, a3);
    if (v1 == 1) {
        v7 = (struct s_144c56900_39 *)a6;
        v8 = v7->f0x8_32;
        v9 = (void *)v7->f0x10_64;
        v10 = v8 << 4;
        if (v10 == 0) {
            v11 = 0;
            v12 = local_8c;
        } else {
            v12 = local_8c;
            v11 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) break;
                v13 = v11 + 1;
                if (__builtin_expect(!!(v10 == v13), 0)) {
                    v11 = v10;
                    break;
                }
                v11 = v13;
            }
        }
        v14 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24;
        if (v14 == (uint64_t)(v8 & 0xfffffff) * 400) {
            return;
        }
        v15 = v12;
        v16 = ((struct s_140242ce0_33 *)(((char *)(v9)) + (v14 + 16)));
        do {
            v17 = *(uint16_u *)(local_88 + 120);
            if (v17 != 0) {
                v18 = 0;
                do {
                    if (((v15 > -1) & (v18 != v12)) != 0) goto continue_144c56c47;
                    v19 = ((struct s_1403ac9f0_33 *)(*(ptr_u *)(*(uint64_u *)(local_88 + 112) + (v18 << 3))));
                    v20 = v19->f0xc8_16;
                    if (v20 == 0) goto continue_144c56c47;
                    v21 = (void *)v19->f0xc0_64;
                    v22 = v16->f0x0_32;
                    v23 = 0;
                    do {
                        if (*(uint32_u *)*(uint64_u *)(((char *)(v21)) + (v23 << 3)) != v22) goto continue_144c56c3f;
                        v24 = v16->f0x10_32;
                        if (v24 == 0) goto L_b46;
                        sub_140240750(((struct class_1463cd830 *)(local_70)), local_60, v24, 1, 0);
                        v25 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_60));
                        if (v25 == NULL) goto L_b46;
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v25, 6))(v25)   != 4) goto L_b46;
                        v26 = (struct s_144c55df0_1 *)sub_1453d5d80(v25->f0x110_32);
                        if (v26 == NULL) goto L_b46;
                        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                        v28 = (uint32_t)(((uint64_t)v26 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                        v29 = *(uint32_u *)(v27->f0x28_64 + (v28 << 2));
                        *(uint64_u *)local_78 = v28;
                        v30 = v29 & 0xfffe0000;
                        v31 = sub_144c55df0(v25, v26, 0);
                        v32 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_60[24]));
                        *(uint8_t *)local_80 = v31;
                        sub_144c57fe0(v32, ((struct s_1400155c0_1 *)(local_60)), v16);
                        v33 = *(uint32_u *)&local_60[12];
                        v34 = *(ptr_u *)local_60;
                        v35 = v33 & 0xf;
                        v36 = v33 >> 4;
                        if (*(uint8_t *)&local_60[16] == 1) {
                            v37 = v36 * 208 + (uint64_t)v34 + v35 * 12;
                            *(uint32_u *)(v37 + 16) = v16->f0x0_32;
                            *(uint32_u *)(v37 + 20) = 0x1ffff;
                            *(uint8_t *)(v37 + 24) = 1;
                        }
                        v15 = local_8c;
                        v38 = a7;
                        *(uint64_u *)(((char *)(v34)) + v36 * 208 + v35 * 12 + 20) = (v30 + *(uint32_u *)local_78) | (*(uint8_t *)local_80 != 0 ? (uint64_t)0x100000000 : 0);
                        if (v38 == 0) goto L_b46;
                        sub_144c582f0(v25);
                        goto L_b46;
                    continue_144c56c3f:
                        v23 = v23 + 1;
                    } while (v20 != v23);
                continue_144c56c47:
                    v18 = v18 + 1;
                } while (v18 != v17);
            }
        L_b46:
            if (v11 == v10) {
                v39 = v10;
                goto continue_b54;
            }
            v39 = v11 + 1;
            for (;;) {
                v40 = v39 == v10;
                if (v39 >= v10) {
                    if (v40) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf)))) goto continue_b54;
                v39 = v39 + 1;
            }
            v39 = v10;
        continue_b54:
            v41 = (struct s_144c56900_46 *)a6;
            v42 = (uint64_t)(v39 >> 4) * 400 + (uint64_t)v9 + (uint64_t)(v39 & 0xf) * 24;
            v16 = (struct s_144c56900_40 *)(v42 + 16);
            v11 = v39;
        } while (v42 != (uint64_t)(v41->f0x8_32 & 0xfffffff) * 400 + v41->f0x10_64);
    } else {
        v43 = local_8c;
        if (__builtin_expect(!!(v1 != 2 || v6 == 0), 1)) {
            return;
        }
        *(uint64_u *)local_80 = v43;
        v44 = 0;
        v45 = v43;
        v46 = v6;
        do {
            if ((((int32_t)v43 > -1) & (v44 != v45)) != 0) goto continue_b19;
            v47 = ((struct s_1403ac9f0_33 *)(*(ptr_u *)(*(uint64_u *)(local_88 + 112) + (v44 << 3))));
            if (v47->f0xc8_16 == 0) goto continue_b19;
            v48 = (struct s_140240750_0 *)local_70;
            *(uint64_u *)local_78 = v44;
            v49 = 0;
            do {
                sub_140240750(v48, local_60, *(uint32_u *)*(uint64_u *)(v47->f0xc0_64 + (v49 << 3)), 1, 0);
                v50 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_60));
                if (v50 == NULL) goto continue_b17;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v50, 6))(v50)   != 4) goto continue_b17;
                v51 = (struct s_144c55df0_1 *)sub_1453d5d80(v50->f0x110_32);
                if (v51 == NULL) goto continue_b17;
                v52 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v53 = (uint32_t)(((uint64_t)v51 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
                v54 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2)) & 0xfffe0000;
                v55 = sub_144c55df0(v50, v51, 0);
                v56 = v50->f0x84_32;
                v57 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_60[24]));
                local_64 = v56;
                sub_144c57fe0(v57, ((struct s_1400155c0_1 *)(local_60)), &local_64);
                v58 = *(uint32_u *)&local_60[12];
                v59 = *(ptr_u *)local_60;
                v60 = v58 & 0xf;
                v61 = v58 >> 4;
                if (*(uint8_t *)&local_60[16] == 1) {
                    v62 = v61 * 208 + (uint64_t)v59 + v60 * 12;
                    *(uint32_u *)(v62 + 16) = v56;
                    *(uint32_u *)(v62 + 20) = 0x1ffff;
                    *(uint8_t *)(v62 + 24) = 1;
                }
                v48 = (struct s_140240750_0 *)local_70;
                v63 = a7;
                *(uint64_u *)(((char *)(v59)) + v61 * 208 + v60 * 12 + 20) = v54 | v53 | ((uint8_t)v55 != 0 ? (uint64_t)0x100000000 : 0);
                if (__builtin_expect(!!(v63 != 0), 0)) {
                    sub_144c582f0(v50);
                }
            continue_b17:
                v49 = v49 + 1;
            } while (v49 < v47->f0xc8_16);
            v44 = *(uint64_u *)local_78;
            v46 = *(uint16_u *)(local_88 + 120);
            v43 = local_8c;
            v45 = *(uint64_u *)local_80;
        continue_b19:
            v44 = v44 + 1;
        } while (v44 < v46);
    }
    return;
}

void sub_144c56e20(void *a1, uint32_t a2, uint32_t a3, struct s_144c56e20_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4, *v14, *v20;
    uint64_t v2, v8, v15, v27, v30, v32, v33, v36, v40;
    uint32_t v3, v5, v6, v7, v10, v12, v13, v16, v17, v18, v21, v23, v25, v26, v28, v35, v38;
    struct s_144c56e20_33 *v9;
    struct s_144c56e20_34 *v11;
    struct s_140e29130_1 *v19;
    uint8_t v22;
    struct s_144c56e20_35 *v24;
    struct s_144c56e20_36 *v29;
    struct s_144c56e20_37 *v31;
    struct s_1403c9020_0 *v34;
    struct s_1450cb0e0_0 *v37;
    bool v39;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_ac[12];
    uint8_t local_a0[64];
    uint8_t local_60[32];

    v1 = (void *)a6;
    local_b0 = a3;
    local_b4 = a2;
    local_c0 = (uint64_t)a1;
    *(uint8_t *)v1 = 0;
    if (a1 == NULL) {
        return;
    }
    if (a4->f0x4_32 == 0) {
        return;
    }
    v2 = ((uint64_t)(sub_144fbf8e0(*(uint32_u *)(local_c0 + 156))));
    *(uint64_u *)&local_ac[4] = v2;
    if (v2 == 0) {
        return;
    }
    v3 = a4->f0x0_32;
    v4 = (void *)a4->f0x8_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf) * 12;
    if (v8 == (uint64_t)(v3 & 0xfffffff) * 208) {
        return;
    }
    v9 = ((struct s_1400601e0_33 *)(((char *)(v4)) + (v8 + 16)));
    do {
        v10 = v9->f0x4_32;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) == 0) {
                if ((v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                    v14 = (void *)v11->f0x0_64;
                    if (__builtin_expect(!!(v14 != NULL), 1)) {
                        v15 = v12 * v11->f0x8_32;
                        v16 = v9->f0x0_32;
                        v17 = local_b4;
                        v18 = local_b0;
                        local_b8 = v16;
                        v19 = (struct s_140e29130_1 *)sub_144c58370(v17, v18, v16);
                        if (v19 != NULL) {
                            v20 = ((char *)(v14)) + v15;
                            sub_140e29050(((struct s_140e29050_0 *)(local_a0)), v19, ((struct s_1400016d0_33 *)(local_c0)), v20);
                            v21 = *(uint32_u *)&local_a0[28];
                            v22 = a5;
                            *(uint32_u *)&local_a0[28] = v21 | 0x80;
                            if (v22 == 0 || v9->f0x8_8 == 0) {
                                v23 = v21 | 0xa0;
                                *(uint32_u *)&local_a0[28] = v23;
                            } else {
                                v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v25 = (uint32_t)(((uint64_t)v20 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                                v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                                *(ptr_u *)local_60 = local_ac;
                                *(ptr_u *)&local_60[8] = (void *)sub_142c866b0;
                                *(uint32_u *)local_ac = (v26 & 0xfffe0000) | v25;
                                *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
                                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
                                v27 = ((uint64_t)(sub_144eda390(*(uint32_u *)(((char *)(v20)) + 156))));
                                if (v27 != 0 && ((*(uint8_t *)(v27 + 259) & 0x10) != 0 || (*(uint8_t *)(v27 + 321) & 4) != 0)) {
                                    v28 = *(uint32_u *)&local_a0[28] | 0x40;
                                    *(uint32_u *)&local_a0[28] = v28;
                                }
                            }
                            if ((uint8_t)sub_142d9cc30(((struct s_140e28ed0_0 *)(*(uint64_u *)&local_ac[4])), v19, ((struct s_140436b00_1 *)(local_a0))) != 0) {
                                v29 = (struct s_144c56e20_36 *)a7;
                                *(uint8_t *)a6 = 1;
                                v30 = v29->f0x8_64;
                                if (v30 != 0) {
                                    v31 = ((struct s_140384c90_32 *)(*(ptr_u *)&local_ac[4]));
                                    v32 = sub_142d9cba0(v31->f0x1c_32, ((void *)(v31->f0x20_64)), local_b8);
                                    v33 = *(uint64_u *)a7;
                                    if (v33 == 0) {
                                        ((fn_t)v30)(local_c0, v32, v20, a5);
                                    } else {
                                        ((fn_t)v30)(v33, local_c0, v32, v20, a5);
                                    }
                                }
                            }
                            v34 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_a0[56]));
                            v35 = *(uint32_u *)&local_a0[52];
                            if (v35 != 0) {
                                v36 = ((uint64_t)v35 << 3) + ((uint64_t)v35 << 4);
                                do {
                                    sub_1403c9020(v34);
                                    v34 = ((struct s_140008d40_0 *)(((char *)((void *)v34)) + 24));
                                    v36 = v36 - 24;
                                } while (v36 != 0);
                                v34 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_a0[56]));
                            }
                            *(uint32_u *)&local_a0[52] = 0;
                            if (v34 != NULL) {
                                sub_144d9c130(((uint64_t)(v34)));
                            }
                            *(uint32_u *)&local_a0[48] = 0;
                            *(uint64_u *)&local_a0[56] = 0;
                            v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_a0));
                            if (v37 != NULL) {
                                sub_1450cb0e0(v37, local_a0);
                            }
                        }
                    }
                }
            }
        }
        if (v6 == v5) {
            v38 = v5;
            goto continue_b45;
        }
        v38 = v6 + 1;
        for (;;) {
            v39 = v38 == v5;
            if (v38 >= v5) {
                if (v39) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v38 >> 4) * 208 + (v38 & 0xf)))) goto continue_b45;
            v38 = v38 + 1;
        }
        v38 = v5;
    continue_b45:
        v40 = (uint64_t)(v38 >> 4) * 208 + (uint64_t)v4 + (uint64_t)(v38 & 0xf) * 12;
        v9 = (struct s_144c56e20_33 *)(v40 + 16);
        v6 = v38;
    } while (v40 != (uint64_t)(a4->f0x0_32 & 0xfffffff) * 208 + a4->f0x8_64);
    return;
}

void sub_144c571f0(uint64_t a1, struct s_144c571f0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint64_t a11, uint64_t a12)
{
    uint32_t v1, v4, v12, v19, v24, v26, v27, v28, v31, v32, v34, v36, v37, v40, v42, v43, v44, v54, v58,
        v63, v64, v67, v74, v77, v78, v80, v91, v93, v95, v97, v98, v101, v103, v104, v105, v109, v110,
        v112, v114, v121, v124, v125;
    struct s_144c571f0_32 *v2;
    uint8_t v3, v46, v47, v52, v57, v59, v72, v119;
    uint16_t v5, v15, v45, v51, v85, v87;
    struct s_144c571f0_33 *v6, *v9;
    struct s_144c571f0_34 *v7;
    uint64_t v8, v10, v17, v18, v29, v49, v55, v56, v65, v69, v70, v71, v75, v79, v83, v84, v86, v90,
        v92, v111, v116, v117, v118, v122, v126;
    void *v11, *v16, *v25, *v33, *v38, *v41, *v48, *v50, *v53, *v68, *v76, *v88, *v94, *v99, *v115, *v123;
    struct s_144c571f0_35 *v13;
    struct s_144c571f0_36 *v14;
    struct s_144c571f0_37 *v20;
    struct s_144c571f0_38 *v21, *v102;
    struct s_144c571f0_39 *v22;
    struct s_144c571f0_43 *v23;
    struct s_144c571f0_44 *v30;
    uint128_t v35, v39, v96, v100;
    struct s_144c571f0_45 *v60;
    struct s_144c55df0_1 *v61;
    struct s_144c571f0_46 *v62;
    struct s_144c57fe0_0 *v66;
    struct s_144c571f0_47 *v73;
    bool v81;
    struct s_144c571f0_48 *v82;
    struct s_140240750_0 *v89;
    struct s_144c571f0_40 *v106;
    struct s_144c55df0_1 *v107;
    struct s_144c571f0_41 *v108;
    struct s_144c57fe0_0 *v113;
    struct s_144c571f0_42 *v120;
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t local_74;
    uint8_t local_70[32];
    uint64_t local_50;
    uint32_t local_44;

    v1 = a7;
    if (((a3 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v2 = (struct s_144c571f0_32 *)a11;
    if (v2 != NULL && (v2->f0x50_8 & 0x10) != 0) {
        return;
    }
    v3 = a5;
    *(uint64_u *)&local_70[24] = a1;
    local_50 = 0;
    sub_1416e1240(&local_44, a3, a2, a4, v3, ((uint64_t)(&local_50)));
    v4 = local_44;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint16_u *)&g_14ab72ec0;
    if (v5 == 0) {
        return;
    }
    v6 = ((struct s_144c571f0_33 *)(*(ptr_u *)&g_14ab72eb8));
    v7 = (struct s_144c571f0_34 *)a9;
    v8 = v5;
    v9 = v6;
    do {
        v10 = v8 >> 1;
        v11 = ((char *)((void *)v9)) + (v10 << 4);
        v12 = *(uint32_u *)v11;
        v8 = v12 >= v4 ? v10 : ~v10 + v8;
        v9 = (struct s_144c571f0_33 *)(v12 < v4 ? (uint64_t)v11 + 16 : (uint64_t)v9);
    } while ((int64_t)v8 > 0);
    if ((uint64_t)v9 == (uint64_t)v6 + ((uint32_t)v5 << 4) || v9->f0x0_32 != v4) {
        return;
    }
    v13 = (struct s_144c571f0_35 *)v9->f0x8_64;
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_144c571f0_36 *)sub_141f7dc40(v13->f0x48_32, v13->f0x190_32);
    if (v14 == NULL) {
        return;
    }
    v15 = v14->f0x8_16;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)v14->f0x0_64;
    v17 = (uint64_t)((uint32_t)v15 << 4) * 3;
    v18 = 0;
    for (;;) {
        if (*(uint16_u *)(((char *)(v16)) + v18 + 24) != 0) break;
        v18 = v18 + 48;
        if (v17 == v18) {
            return;
        }
    }
    v19 = a2->f0x9c_32;
    local_88 = (uint64_t)v14;
    v20 = (struct s_144c571f0_37 *)sub_144f3e9a0(v19, 0, 0xffffffff);
    v21 = (struct s_144c571f0_38 *)local_88;
    if (v20 != NULL && (v20->f0x518_8 & 0x10) == 0) {
        v22 = (struct s_144c571f0_39 *)local_50;
        if (v22 == NULL || (v22->f0xc_8 & 2) == 0) {
            return;
        }
    }
    if (v1 == 1) {
        v23 = (struct s_144c571f0_43 *)a8;
        v24 = v23->f0x8_32;
        v25 = (void *)v23->f0x10_64;
        v26 = v24 << 4;
        if (v26 == 0) {
            v27 = 0;
        } else {
            v27 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                v28 = v27 + 1;
                if (v26 == v28) {
                    v27 = v26;
                    break;
                }
                v27 = v28;
            }
        }
        v29 = (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf) * 24;
        if (v29 == (uint64_t)(v24 & 0xfffffff) * 400) {
            return;
        }
        v30 = ((struct s_140242ce0_33 *)(((char *)(v25)) + (v29 + 16)));
        do {
            v31 = v30->f0x10_32;
            if (v31 != 0) {
                v32 = v7->f0x0_32;
                if (v32 != 0) {
                    v33 = (void *)v7->f0x8_64;
                    v34 = v32 - 1;
                    v35 = (uint8_t)v31 & 0x7f;
                    v36 = v31 >> 7;
                    for (;;) {
                        v37 = v36 & v34;
                        v38 = ((char *)(v33)) + (uint64_t)v37 * 208;
                        v39 = *(uint128_t *)v38;
                        v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v40 != 0) {
                            v41 = ((char *)(v38)) + 16;
                            v42 = (uint16_t)v40;
                            do {
                                v43 = ctz32(v42);
                                if (*(uint32_u *)(((char *)(v41)) + (uint64_t)v43 * 12) == v31) {
                                    v21 = (struct s_144c571f0_38 *)local_88;
                                    if ((v43 | (v37 << 4)) != -1) goto L_b106;
                                    goto break_b75;
                                }
                                v44 = (v42 - 1) & v42;
                                v42 = v44;
                            } while (v42 != 0);
                        }
                        if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) {
                            v21 = (struct s_144c571f0_38 *)local_88;
                            break;
                        }
                        v36 = v37 + 1;
                    }
                }
            break_b75:
                v45 = v21->f0x8_16;
                if (v45 == 0) {
                    v46 = 0;
                    v47 = 0;
                } else {
                    v48 = (void *)v21->f0x0_64;
                    v49 = 0;
                    v47 = 0;
                    v46 = 0;
                    for (;;) {
                        v50 = ((char *)(v48)) + v49 * 48;
                        v51 = *(uint16_u *)(((char *)(v50)) + 24);
                        v52 = v51 > 1;
                        if (v51 != 0) {
                            v53 = *(ptr_u *)(((char *)(v50)) + 16);
                            v54 = v30->f0x0_32;
                            v55 = (uint64_t)v51 * 88;
                            v56 = 0;
                            for (;;) {
                                if (*(uint32_u *)(((char *)(v53)) + v56) == v54) {
                                    v47 = 1;
                                    break;
                                }
                                v56 = v56 + 88;
                                if (v55 == v56) break;
                            }
                            v7 = (struct s_144c571f0_34 *)a9;
                        }
                        v57 = v46 | v52;
                        v46 = v57;
                        v49 = v49 + 1;
                        if (v49 >= v45) break;
                        if ((v47 & v57 & 1) != 0) break;
                    }
                }
                v58 = v30->f0x0_32;
                if (__builtin_expect(!!(v58 == 0x7e665c89), 1)) {
                    v59 = 1;
                } else {
                    v59 = (v58 == 0xe9be9782) & v46;
                }
                if (((v47 & 1) | v59) == 0) {
                    v21 = (struct s_144c571f0_38 *)local_88;
                } else {
                    sub_140240750(((struct class_1463cd830 *)(a6)), local_70, v31, 1, 0);
                    v60 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_70));
                    if (v60 == NULL) {
                        v21 = (struct s_144c571f0_38 *)local_88;
                    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v60, 6))(v60)   != 4) {
                        v21 = (struct s_144c571f0_38 *)local_88;
                    } else {
                        v61 = (struct s_144c55df0_1 *)sub_1453d5d80(v60->f0x110_32);
                        if (v61 == NULL) {
                            v21 = (struct s_144c571f0_38 *)local_88;
                        } else {
                            v62 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                            v63 = (uint32_t)(((uint64_t)v61 - v62->f0x0_64) / v62->f0x8_32) & 0x1ffff;
                            v64 = *(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2)) & 0xfffe0000;
                            v65 = sub_144c55df0(v60, v61, 0);
                            v66 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_70[24]));
                            *(uint8_t *)local_80 = v65;
                            sub_144c57fe0(v66, ((struct s_1400155c0_1 *)(local_70)), v30);
                            v67 = *(uint32_u *)&local_70[12];
                            v68 = *(ptr_u *)local_70;
                            v69 = v67 & 0xf;
                            v70 = v67 >> 4;
                            if (*(uint8_t *)&local_70[16] == 1) {
                                v71 = v70 * 208 + (uint64_t)v68 + v69 * 12;
                                *(uint32_u *)(v71 + 16) = v30->f0x0_32;
                                *(uint32_u *)(v71 + 20) = 0x1ffff;
                                *(uint8_t *)(v71 + 24) = 1;
                            }
                            v72 = a10;
                            *(uint64_u *)(((char *)(v68)) + v70 * 208 + v69 * 12 + 20) = v64 | v63 | (*(uint8_t *)local_80 != 0 ? (uint64_t)0x100000000 : 0);
                            if (v72 != 0) {
                                sub_144c582f0(v60);
                            }
                            v21 = (struct s_144c571f0_38 *)local_88;
                            if (a12 != 0) {
                                v73 = (struct s_144c571f0_47 *)a12;
                                v74 = v73->f0x4_32;
                                if (__builtin_expect(!!(v74 != v73->f0x0_32), 0)) {
                                    v75 = v74;
                                    v76 = (void *)v73->f0x8_64;
                                } else {
                                    v77 = (v74 < 2 ? 1 : v74 >> 1) + v74;
                                    v76 = (void *)sub_144d9c140(8, (uint64_t)v77 << 3);
                                    v78 = v73->f0x4_32;
                                    if (v78 != 0) {
                                        memcpy(v76, ((void *)(v73->f0x8_64)), (uint64_t)v78 << 3);
                                    }
                                    v79 = v73->f0x8_64;
                                    if (v79 != 0) {
                                        sub_144d9c130(v79);
                                    }
                                    v73 = (struct s_144c571f0_47 *)a12;
                                    v21 = (struct s_144c571f0_38 *)local_88;
                                    v73->f0x8_64 = (uint64_t)v76;
                                    v73->f0x0_32 = v77;
                                    v75 = v73->f0x4_32;
                                }
                                v73->f0x4_32 = v75 + 1;
                                *(ptr_u *)(((char *)(v76)) + ((uint64_t)(uint32_t)v75 << 3)) = v60;
                            }
                        }
                    }
                }
            }
        L_b106:
            if (v27 == v26) {
                v80 = v26;
                goto continue_b114;
            }
            v80 = v27 + 1;
            for (;;) {
                v81 = v80 == v26;
                if (v80 >= v26) {
                    if (v81) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v80 >> 4) * 400 + (v80 & 0xf)))) goto continue_b114;
                v80 = v80 + 1;
            }
            v80 = v26;
        continue_b114:
            v82 = (struct s_144c571f0_48 *)a8;
            v83 = (uint64_t)(v80 >> 4) * 400 + (uint64_t)v25 + (uint64_t)(v80 & 0xf) * 24;
            v30 = (struct s_144c571f0_44 *)(v83 + 16);
            v27 = v80;
        } while (v83 != (uint64_t)(v82->f0x8_32 & 0xfffffff) * 400 + v82->f0x10_64);
    } else {
        if (v1 != 2) {
            return;
        }
        v84 = 0;
        v85 = v15;
        do {
            v86 = v21->f0x0_64 + v84 * 48;
            v87 = *(uint16_u *)(v86 + 24);
            if (v87 == 0) goto continue_b54;
            v88 = *(ptr_u *)(v86 + 16);
            v89 = (struct s_140240750_0 *)a6;
            *(uint64_u *)local_80 = v84;
            v90 = (uint64_t)v87 * 88 + (uint64_t)v88;
            do {
                v91 = v7->f0x0_32;
                if (__builtin_expect(!!(v91 == 0), 0)) {
                    v92 = *(uint32_u *)v88;
                } else {
                    v94 = (void *)v7->f0x8_64;
                    v93 = *(uint32_u *)v88;
                    v95 = v91 - 1;
                    v96 = (uint8_t)v93 & 0x7f;
                    v97 = v93 >> 7;
                    for (;;) {
                        v98 = v97 & v95;
                        v99 = ((char *)(v94)) + (uint64_t)v98 * 208;
                        v100 = *(uint128_t *)v99;
                        v101 = movemask8x16(v_eq8x16(v100, v_shuffle8x16(v96, v96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v101 != 0) {
                            v102 = ((struct s_140040120_33 *)(((char *)(v99)) + 16));
                            v103 = (uint16_t)v101;
                            do {
                                v104 = ctz32(v103);
                                if (*(uint32_u *)(((char *)((void *)v102)) + (uint64_t)v104 * 12) != v93) goto continue_144c57424;
                                if ((v104 | (v98 << 4)) != -1) goto continue_b52;
                                v92 = v93;
                                goto break_b34;
                            continue_144c57424:
                                v105 = (v103 - 1) & v103;
                                v103 = v105;
                            } while (v103 != 0);
                        }
                        if (movemask8x16(v_select8x16(v100, v_neg8x16(v100), v100) & v_ne8x16(v100, 0)) != 0) {
                            v92 = v93;
                            break;
                        }
                        v97 = v98 + 1;
                    }
                }
            break_b34:
                sub_140240750(v89, local_70, v92, 1, 0);
                v106 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_70));
                if (v106 == NULL) goto continue_b52;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v106, 6))(v106)   != 4) goto continue_b52;
                v107 = (struct s_144c55df0_1 *)sub_1453d5d80(v106->f0x110_32);
                if (v107 == NULL) goto continue_b52;
                v108 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v109 = (uint32_t)(((uint64_t)v107 - v108->f0x0_64) / v108->f0x8_32) & 0x1ffff;
                v110 = *(uint32_u *)(v108->f0x28_64 + ((uint64_t)v109 << 2)) & 0xfffe0000;
                v111 = sub_144c55df0(v106, v107, 0);
                v112 = v106->f0x84_32;
                v113 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_70[24]));
                local_74 = v112;
                sub_144c57fe0(v113, ((struct s_1400155c0_1 *)(local_70)), &local_74);
                v114 = *(uint32_u *)&local_70[12];
                v115 = *(ptr_u *)local_70;
                v116 = v114 & 0xf;
                v117 = v114 >> 4;
                if (*(uint8_t *)&local_70[16] == 1) {
                    v118 = v117 * 208 + (uint64_t)v115 + v116 * 12;
                    *(uint32_u *)(v118 + 16) = v112;
                    *(uint32_u *)(v118 + 20) = 0x1ffff;
                    *(uint8_t *)(v118 + 24) = 1;
                }
                v119 = a10;
                *(uint64_u *)(((char *)(v115)) + v117 * 208 + v116 * 12 + 20) = v110 | v109 | ((uint8_t)v111 != 0 ? (uint64_t)0x100000000 : 0);
                if (v119 != 0) {
                    sub_144c582f0(v106);
                }
                v120 = (struct s_144c571f0_42 *)a12;
                v7 = (struct s_144c571f0_34 *)a9;
                if (v120 == NULL) {
                    v89 = (struct s_140240750_0 *)a6;
                    goto continue_b52;
                }
                v121 = v120->f0x4_32;
                if (v121 != v120->f0x0_32) {
                    v122 = v121;
                    v123 = (void *)v120->f0x8_64;
                } else {
                    v124 = (v121 < 2 ? 1 : v121 >> 1) + v121;
                    v123 = (void *)sub_144d9c140(8, (uint64_t)v124 << 3);
                    v125 = v120->f0x4_32;
                    if (v125 != 0) {
                        memcpy(v123, ((void *)(v120->f0x8_64)), (uint64_t)v125 << 3);
                    }
                    v126 = v120->f0x8_64;
                    if (v126 != 0) {
                        sub_144d9c130(v126);
                    }
                    v120->f0x8_64 = (uint64_t)v123;
                    v120->f0x0_32 = v124;
                    v122 = v120->f0x4_32;
                }
                v120->f0x4_32 = v122 + 1;
                *(ptr_u *)(((char *)(v123)) + ((uint64_t)(uint32_t)v122 << 3)) = v106;
                v89 = (struct s_140240750_0 *)a6;
            continue_b52:
                v88 = ((char *)(v88)) + 88;
            } while ((uint64_t)v88 != v90);
            v21 = (struct s_144c571f0_38 *)local_88;
            v84 = *(uint64_u *)local_80;
            v85 = v21->f0x8_16;
        continue_b54:
            v84 = v84 + 1;
        } while (v84 < v85);
    }
    return;
}

void sub_144c57a70(struct s_144c57a70_0 *a1, struct s_144c57a70_1 *a2, uint8_t a3, void *a4)
{
    struct s_142d9cad0_0 *v1;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;
    uint32_t v3;
    uint64_t v4, v5;
    uint64_t local_68;
    uint8_t local_60[17];
    uint8_t local_48[32];

    *(uint8_t *)a4 = 0;
    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (struct s_142d9cad0_0 *)sub_144fbf8e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    *(uint8_t *)a4 = 1;
    local_68 = (uint64_t)a1;
    *(uint128_u *)local_60 = 0;
    sub_1426ed4a0(((struct s_140003fc0_0 *)(local_60)), a2);
    *(uint8_t *)&local_60[16] = a3;
    *(ptr_u *)local_48 = &local_68;
    *(ptr_u *)&local_48[8] = (void *)sub_144c57c30;
    *(ptr_u *)&local_48[16] = (void *)sub_144c57e80;
    *(ptr_u *)&local_48[24] = (void *)sub_144c57ec0;
    sub_142d9cad0(v1, ((struct s_1400548c0_2 *)(local_48)));
    v2 = *(ptr_u *)&local_60[8];
    v3 = *(uint32_u *)local_60;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 208;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 208;
        } while (v4 != v5);
        v2 = *(ptr_u *)&local_60[8];
    }
    *(uint32_u *)&local_60[4] = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

void sub_144c57c30(struct s_144c57c30_0 *a1, struct s_1418d8de0_0 *a2)
{
    uint64_t r13;
    struct s_144c57c30_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v9, v12, v15, v16, v19, v20;
    void *v4, *v10;
    uint64_t v8, v13, v18, v22;
    struct s_144c57c30_33 *v11;
    struct s_144c57c30_34 *v14;
    struct s_144c57c30_35 *v17;
    bool v21;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[25];
    uint8_t local_60[32];

    if (a2 == NULL) {
        return;
    }
    sub_1418d8de0(a2, 1, 0);
    ((void (*)(FD_ANYARGS))sub_1418d8dd0)(a2, a1->f0x0_64, 0);
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x10_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf) * 12;
    if (v8 == (uint64_t)(v3 & 0xfffffff) * 208) {
        return;
    }
    v9 = v2 & 0x1ffff;
    v10 = ((char *)((void *)a2)) + 296;
    local_88 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = ((struct s_1400601e0_33 *)(((char *)(v4)) + (v8 + 16)));
    do {
        local_84 = v11->f0x0_32;
        v12 = v11->f0x4_32;
        if (v12 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v15 = v12 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v13 = 0;
            } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                v13 = 0;
            } else {
                v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
            }
        }
        if (a1->f0x18_8 != 1) {
            r13 = 0;
        } else {
            r13 = (r13 & 0xffffffffffffff00) | v11->f0x8_8;
        }
        if (v13 != 0) {
            v17 = (struct s_144c57c30_35 *)sub_144c55ff0(((struct class_1463c0918 *)(v10)), &local_84);
            if (v17 != NULL) {
                v18 = a1->f0x0_64;
                v19 = v17->f0xc8_32;
                *(ptr_u *)&local_60[8] = (void *)sub_144c57ef0;
                *(ptr_u *)local_60 = local_80;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                *(ptr_u *)&local_60[16] = (void *)sub_142c14520;
                *(uint64_u *)local_80 = v18;
                *(uint32_u *)&local_80[8] = local_88;
                *(uint32_u *)&local_80[12] = v19;
                *(uint64_u *)&local_80[16] = v13;
                *(uint8_t *)&local_80[24] = r13;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            }
        }
        if (v6 == v5) {
            v20 = v5;
            goto continue_b27;
        }
        v20 = v6 + 1;
        for (;;) {
            v21 = v20 == v5;
            if (v20 >= v5) {
                if (v21) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v20 >> 4) * 208 + (v20 & 0xf)))) goto continue_b27;
            v20 = v20 + 1;
        }
        v20 = v5;
    continue_b27:
        v22 = (uint64_t)(v20 >> 4) * 208 + (uint64_t)v4 + (uint64_t)(v20 & 0xf) * 12;
        v11 = (struct s_144c57c30_33 *)(v22 + 16);
        v6 = v20;
    } while (v22 != (uint64_t)(a1->f0x8_32 & 0xfffffff) * 208 + a1->f0x10_64);
    return;
}

void sub_144c57e80(struct s_144c57e80_0 *a1, struct s_144c57e80_1 *a2)
{
    void *v1, *v2;

    if (a1 != NULL) {
        v1 = ((char *)((void *)a1)) + 8;
        v2 = ((char *)((void *)a2)) + 8;
        a1->f0x0_64 = a2->f0x0_64;
        *(uint128_u *)v1 = 0;
        sub_1426ed4a0(((struct s_140003fc0_0 *)(v1)), ((struct s_1400095e0_32 *)(v2)));
        a1->f0x18_8 = a2->f0x18_8;
    }
    return;
}

void sub_144c57ec0(struct s_144c57ec0_0 *a1)
{
    uint64_t v1;

    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)a1)) + 8)));
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    return;
}

void sub_144c57ef0(struct s_144c57ef0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_144c57ef0_32 *v2;
    void *v6, *v7;
    struct s_1417bbfc0_0 *v8;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    if ((*(uint32_u *)(((char *)(v7)) + 208) & 0x7ff) != 354) {
        return;
    }
    v8 = (struct s_1417bbfc0_0 *)sub_144c55ff0(((struct class_1463c0918 *)(((char *)(v7)) + 296)), ((char *)((void *)a1)) + 12);
    if ((uint8_t)sub_14306e3a0(((struct s_1401f16c0_32 *)(v7)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xc_32, 0, 0, 0, 1) != 0) {
        if (a1->f0x18_8 != 1) {
            sub_1417bbfc0(v8, 1); return;
        }
        sub_141215fe0(((struct class_1462e68f0 *)(a1->f0x10_64)), 22); return;
    }
    return;
}

void sub_144c57fe0(struct s_144c57fe0_0 *a1, struct s_144c57fe0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49, *v53;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v52;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 208;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 12) != v5) goto continue_144c58082;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 208 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_144c58082:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 208 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 208;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 208;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 208 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + v42 * 12;
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 208;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    v53 = ((char *)(v49)) + v52 * 12;
                    *(uint32_u *)(((char *)(v53)) + 16) = *(uint32_u *)v45;
                    *(uint32_u *)(((char *)(v53)) + 20) = *(uint32_u *)(((char *)(v45)) + 4);
                    *(uint8_t *)(((char *)(v53)) + 24) = *(uint8_t *)(((char *)(v45)) + 8);
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 208;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_144c582f0(struct s_144c582f0_0 *a1)
{
    if (a1 != NULL && a1->f0x7c_32 != 2) {
        if (a1->f0x310_8 == 1) {
            VCALL(a1, 74)(a1, 22);
        }
        sub_143153c20(a1, 2, 0);
        a1->f0x175_8 = a1->f0x175_8 | 2;
        sub_140ce9900(((struct s_14023cbc0_0 *)(a1->f0x48_64)), a1, 0, 1, 0, 1, 0);
    }
    return;
}

void *sub_144c58370(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v6, v7, v11, v13, v14, v18;
    struct s_144c58370_32 *v2;
    struct s_144c58370_33 *v3;
    void *v4, *v10, *v12, *v17;
    uint16_t v5, v9, v16;
    struct s_144c58370_35 *v8;
    struct s_144c58370_34 *v15;

    v1 = sub_1404a56a0(a1);
    if (__builtin_expect(!!((uint16_t)v1 == 0), 0)) {
        return NULL;
    }
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v3 = (struct s_144c58370_33 *)sub_144f1ba00(v2->f0xc_32, ((void *)(v2->f0x10_64)), (uint16_t)v1);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (void *)v3->f0x70_64;
    v5 = v3->f0x78_16;
    v6 = sub_140e33090(v4, v5, a2);
    if (v5 == 0) {
        return NULL;
    }
    if ((int32_t)v6 < 0) {
        v7 = 0;
        do {
            v8 = ((struct s_1403ac9f0_33 *)(*(ptr_u *)(((char *)(v4)) + (v7 << 3))));
            v9 = v8->f0xc8_16;
            if (v9 == 0) goto continue_144c58433;
            v10 = (void *)v8->f0xc0_64;
            v11 = 0;
            do {
                v12 = *(ptr_u *)(((char *)(v10)) + (v11 << 3));
                if (*(uint32_u *)v12 == a3) {
                    return v12;
                }
                v11 = v11 + 1;
            } while (v9 != v11);
        continue_144c58433:
            v7 = v7 + 1;
        } while (v7 != v5);
        return NULL;
    }
    v13 = (uint32_t)v6;
    v14 = 0;
    do {
        if (v14 != v13) goto continue_144c583f4;
        v15 = ((struct s_1403ac9f0_33 *)(*(ptr_u *)(((char *)(v4)) + (v13 << 3))));
        v16 = v15->f0xc8_16;
        if (v16 == 0) goto continue_144c583f4;
        v17 = (void *)v15->f0xc0_64;
        v18 = 0;
        do {
            v12 = *(ptr_u *)(((char *)(v17)) + (v18 << 3));
            if (*(uint32_u *)v12 == a3) {
                return v12;
            }
            v18 = v18 + 1;
        } while (v16 != v18);
    continue_144c583f4:
        v14 = v14 + 1;
    } while (v14 != v5);
    return NULL;
}

void sub_144c58450(struct s_144c58450_0 *a1, struct s_144c58450_1 *a2)
{
    uint16_t v1, v2, v3, v4, v26, v27, v28, v29, v51, v52, v53, v54, v76, v77, v78, v79, v101, v102, v103,
        v104, v126, v127, v128, v129;
    uint64_t v5, v7, v10, v11, v13, v14, v24, v25, v30, v32, v35, v36, v38, v39, v49, v50, v55, v57, v60,
        v61, v63, v64, v74, v75, v80, v82, v85, v86, v88, v89, v99, v100, v105, v107, v110, v111, v113,
        v114, v124, v125, v130, v132, v135, v136, v138, v139, v149, v150;
    void *v6, *v15, *v23, *v31, *v40, *v48, *v56, *v65, *v73, *v81, *v90, *v98, *v106, *v115, *v123, *v131,
        *v140, *v148;
    v256_t v8, v9, v12, v16, v17, v18, v19, v20, v22, v33, v34, v37, v41, v42, v43, v44, v45, v47, v58,
        v59, v62, v66, v67, v68, v69, v70, v72, v83, v84, v87, v91, v92, v93, v94, v95, v97, v108, v109,
        v112, v116, v117, v118, v119, v120, v122, v133, v134, v137, v141, v142, v143, v144, v145, v147;
    uint128_t v21, v46, v71, v96, v121, v146;

    a1->f0x4_8 = a2->f0x4_8;
    a1->f0x0_32 = a2->f0x0_32;
    if (__builtin_expect(!!((void *)a1 == a2), 1)) {
        *(uint128_u *)(((char *)((void *)a1)) + 104) = *(uint128_u *)(((char *)((void *)a2)) + 104);
        return;
    }
    v1 = a1->f0x10_16;
    v2 = a2->f0x10_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0x12_16 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x8_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x10_16;
            v4 = a2->f0x10_16;
        }
    }
    if (v3 != v4) {
        a1->f0x10_16 = v4;
        a1->f0x12_16 = v4;
        if (v4 == 0) {
            a1->f0x8_64 = 0;
            goto L_b16;
        }
        v6 = (void *)sub_144d9c140(4, (uint32_t)v4 << 2);
        v7 = (uint64_t)v4 + 0x3fffffffffffffff;
        v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v9 = v_eq32x8(v8, v8);
        v10 = v7 & 0x3fffffffffffffff;
        v11 = v10 - ((uint32_t)v7 & 7) + 8;
        v12 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = 0;
        do {
            v15 = ((char *)(v6)) + v13;
            v13 = v13 + 32;
            v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
            v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)((uint64_t)v15 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v9);
            v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v9);
            v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
            v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v6,   v14,   0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
            v14 = v14 + 8;
        } while (v11 != v14);
        a1->f0x8_64 = (uint64_t)v6;
        v4 = a1->f0x10_16;
    } else {
        v6 = (void *)a1->f0x8_64;
    }
    if (v4 != 0) {
        v23 = (void *)a2->f0x8_64;
        v24 = (uint32_t)v4 << 2;
        v25 = 0;
        do {
            *(uint32_u *)(((char *)(v6)) + v25) = *(uint32_u *)(((char *)(v23)) + v25);
            v25 = v25 + 4;
        } while (v24 != v25);
    }
L_b16:
    v26 = a1->f0x20_16;
    v27 = a2->f0x20_16;
    if (__builtin_expect(!!(v26 == v27 || a1->f0x22_16 == 0), 0)) {
        v28 = v26;
        v29 = v27;
    } else {
        v30 = a1->f0x18_64;
        if (v30 == 0) {
            v28 = v26;
            v29 = v27;
        } else {
            sub_144d9c130(v30);
            v28 = a1->f0x20_16;
            v29 = a2->f0x20_16;
        }
    }
    if (v28 != v29) {
        a1->f0x20_16 = v29;
        a1->f0x22_16 = v29;
        if (v29 == 0) {
            a1->f0x18_64 = 0;
            goto L_b31;
        }
        v31 = (void *)sub_144d9c140(4, (uint32_t)v29 << 2);
        v32 = (uint64_t)v29 + 0x3fffffffffffffff;
        v33 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v34 = v_eq32x8(v33, v33);
        v35 = v32 & 0x3fffffffffffffff;
        v36 = v35 - ((uint32_t)v32 & 7) + 8;
        v37 = or256(v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v38 = 0;
        v39 = 0;
        do {
            v40 = ((char *)(v31)) + v38;
            v38 = v38 + 32;
            v41 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
            v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 24), (uint128_t)((uint64_t)v40 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v40 + 16), (uint128_t)((uint64_t)v40 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 8), (uint128_t)((uint64_t)v40 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)((uint64_t)v40 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v34);
            v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
            v45 = xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v34);
            v46 = (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43)));
            v47 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v46, v46, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v31,   v39,   0,   trunc128_256(v47),   0,   extract128_256(v47, 128));
            v39 = v39 + 8;
        } while (v36 != v39);
        a1->f0x18_64 = (uint64_t)v31;
        v29 = a1->f0x20_16;
    } else {
        v31 = (void *)a1->f0x18_64;
    }
    if (v29 != 0) {
        v48 = (void *)a2->f0x18_64;
        v49 = (uint32_t)v29 << 2;
        v50 = 0;
        do {
            *(uint32_u *)(((char *)(v31)) + v50) = *(uint32_u *)(((char *)(v48)) + v50);
            v50 = v50 + 4;
        } while (v49 != v50);
    }
L_b31:
    v51 = a1->f0x30_16;
    v52 = a2->f0x30_16;
    if (__builtin_expect(!!(v51 == v52 || a1->f0x32_16 == 0), 0)) {
        v53 = v51;
        v54 = v52;
    } else {
        v55 = a1->f0x28_64;
        if (v55 == 0) {
            v53 = v51;
            v54 = v52;
        } else {
            sub_144d9c130(v55);
            v53 = a1->f0x30_16;
            v54 = a2->f0x30_16;
        }
    }
    if (v53 != v54) {
        a1->f0x30_16 = v54;
        a1->f0x32_16 = v54;
        if (v54 == 0) {
            a1->f0x28_64 = 0;
            goto L_b46;
        }
        v56 = (void *)sub_144d9c140(4, (uint32_t)v54 << 2);
        v57 = (uint64_t)v54 + 0x3fffffffffffffff;
        v58 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v59 = v_eq32x8(v58, v58);
        v60 = v57 & 0x3fffffffffffffff;
        v61 = v60 - ((uint32_t)v57 & 7) + 8;
        v62 = or256(v_shuffle64x4(zext256_64(v60), zext256_64(v60), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v63 = 0;
        v64 = 0;
        do {
            v65 = ((char *)(v56)) + v63;
            v63 = v63 + 32;
            v66 = v_shuffle64x4(zext256_64(v64), zext256_64(v64), 0, 0, 0, 0);
            v67 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v65 + 24), (uint128_t)((uint64_t)v65 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v65 + 16), (uint128_t)((uint64_t)v65 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v65 + 8), (uint128_t)((uint64_t)v65 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v65, (uint128_t)((uint64_t)v65 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v68 = xor256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), v59);
            v69 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v66, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v66, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62)));
            v70 = xor256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), v59);
            v71 = (((uint128_t)v_truncsats32to16x4(extract128_256(v70, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v70))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v68, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v68)));
            v72 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v71, v71, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v56,   v64,   0,   trunc128_256(v72),   0,   extract128_256(v72, 128));
            v64 = v64 + 8;
        } while (v61 != v64);
        a1->f0x28_64 = (uint64_t)v56;
        v54 = a1->f0x30_16;
    } else {
        v56 = (void *)a1->f0x28_64;
    }
    if (v54 != 0) {
        v73 = (void *)a2->f0x28_64;
        v74 = (uint32_t)v54 << 2;
        v75 = 0;
        do {
            *(uint32_u *)(((char *)(v56)) + v75) = *(uint32_u *)(((char *)(v73)) + v75);
            v75 = v75 + 4;
        } while (v74 != v75);
    }
L_b46:
    v76 = a1->f0x40_16;
    v77 = a2->f0x40_16;
    if (__builtin_expect(!!(v76 == v77 || a1->f0x42_16 == 0), 0)) {
        v78 = v76;
        v79 = v77;
    } else {
        v80 = a1->f0x38_64;
        if (v80 == 0) {
            v78 = v76;
            v79 = v77;
        } else {
            sub_144d9c130(v80);
            v78 = a1->f0x40_16;
            v79 = a2->f0x40_16;
        }
    }
    if (v78 != v79) {
        a1->f0x40_16 = v79;
        a1->f0x42_16 = v79;
        if (v79 == 0) {
            a1->f0x38_64 = 0;
            goto L_b61;
        }
        v81 = (void *)sub_144d9c140(4, (uint32_t)v79 << 2);
        v82 = (uint64_t)v79 + 0x3fffffffffffffff;
        v83 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v84 = v_eq32x8(v83, v83);
        v85 = v82 & 0x3fffffffffffffff;
        v86 = v85 - ((uint32_t)v82 & 7) + 8;
        v87 = or256(v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v88 = 0;
        v89 = 0;
        do {
            v90 = ((char *)(v81)) + v88;
            v88 = v88 + 32;
            v91 = v_shuffle64x4(zext256_64(v89), zext256_64(v89), 0, 0, 0, 0);
            v92 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v90 + 24), (uint128_t)((uint64_t)v90 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v90 + 16), (uint128_t)((uint64_t)v90 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v90 + 8), (uint128_t)((uint64_t)v90 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v90, (uint128_t)((uint64_t)v90 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v93 = xor256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), v84);
            v94 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v91, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v87)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v91, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v87)));
            v95 = xor256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), v84);
            v96 = (((uint128_t)v_truncsats32to16x4(extract128_256(v95, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v95))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v93, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v93)));
            v97 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v96, v96, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v81,   v89,   0,   trunc128_256(v97),   0,   extract128_256(v97, 128));
            v89 = v89 + 8;
        } while (v86 != v89);
        a1->f0x38_64 = (uint64_t)v81;
        v79 = a1->f0x40_16;
    } else {
        v81 = (void *)a1->f0x38_64;
    }
    if (v79 != 0) {
        v98 = (void *)a2->f0x38_64;
        v99 = (uint32_t)v79 << 2;
        v100 = 0;
        do {
            *(uint32_u *)(((char *)(v81)) + v100) = *(uint32_u *)(((char *)(v98)) + v100);
            v100 = v100 + 4;
        } while (v99 != v100);
    }
L_b61:
    v101 = a1->f0x50_16;
    v102 = a2->f0x50_16;
    if (__builtin_expect(!!(v101 == v102 || a1->f0x52_16 == 0), 0)) {
        v103 = v101;
        v104 = v102;
    } else {
        v105 = a1->f0x48_64;
        if (v105 == 0) {
            v103 = v101;
            v104 = v102;
        } else {
            sub_144d9c130(v105);
            v103 = a1->f0x50_16;
            v104 = a2->f0x50_16;
        }
    }
    if (v103 != v104) {
        a1->f0x50_16 = v104;
        a1->f0x52_16 = v104;
        if (v104 == 0) {
            a1->f0x48_64 = 0;
            goto L_b76;
        }
        v106 = (void *)sub_144d9c140(4, (uint32_t)v104 << 2);
        v107 = (uint64_t)v104 + 0x3fffffffffffffff;
        v108 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v109 = v_eq32x8(v108, v108);
        v110 = v107 & 0x3fffffffffffffff;
        v111 = v110 - ((uint32_t)v107 & 7) + 8;
        v112 = or256(v_shuffle64x4(zext256_64(v110), zext256_64(v110), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v113 = 0;
        v114 = 0;
        do {
            v115 = ((char *)(v106)) + v113;
            v113 = v113 + 32;
            v116 = v_shuffle64x4(zext256_64(v114), zext256_64(v114), 0, 0, 0, 0);
            v117 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v115 + 24), (uint128_t)((uint64_t)v115 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v115 + 16), (uint128_t)((uint64_t)v115 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v115 + 8), (uint128_t)((uint64_t)v115 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v115, (uint128_t)((uint64_t)v115 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v118 = xor256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), v109);
            v119 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v116, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v112)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v116, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v112)));
            v120 = xor256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), v109);
            v121 = (((uint128_t)v_truncsats32to16x4(extract128_256(v120, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v120))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v118, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v118)));
            v122 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v121, v121, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v106,   v114,   0,   trunc128_256(v122),   0,   extract128_256(v122, 128));
            v114 = v114 + 8;
        } while (v111 != v114);
        a1->f0x48_64 = (uint64_t)v106;
        v104 = a1->f0x50_16;
    } else {
        v106 = (void *)a1->f0x48_64;
    }
    if (v104 != 0) {
        v123 = (void *)a2->f0x48_64;
        v124 = (uint32_t)v104 << 2;
        v125 = 0;
        do {
            *(uint32_u *)(((char *)(v106)) + v125) = *(uint32_u *)(((char *)(v123)) + v125);
            v125 = v125 + 4;
        } while (v124 != v125);
    }
L_b76:
    v126 = a1->f0x60_16;
    v127 = a2->f0x60_16;
    if (__builtin_expect(!!(v126 == v127 || a1->f0x62_16 == 0), 0)) {
        v128 = v126;
        v129 = v127;
    } else {
        v130 = a1->f0x58_64;
        if (v130 == 0) {
            v128 = v126;
            v129 = v127;
        } else {
            sub_144d9c130(v130);
            v128 = a1->f0x60_16;
            v129 = a2->f0x60_16;
        }
    }
    if (v128 != v129) {
        a1->f0x60_16 = v129;
        a1->f0x62_16 = v129;
        if (v129 == 0) {
            a1->f0x58_64 = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 104) = *(uint128_u *)(((char *)((void *)a2)) + 104);
            return;
        }
        v131 = (void *)sub_144d9c140(4, (uint32_t)v129 << 2);
        v132 = (uint64_t)v129 + 0x3fffffffffffffff;
        v133 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v134 = v_eq32x8(v133, v133);
        v135 = v132 & 0x3fffffffffffffff;
        v136 = v135 - ((uint32_t)v132 & 7) + 8;
        v137 = or256(v_shuffle64x4(zext256_64(v135), zext256_64(v135), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v138 = 0;
        v139 = 0;
        do {
            v140 = ((char *)(v131)) + v138;
            v138 = v138 + 32;
            v141 = v_shuffle64x4(zext256_64(v139), zext256_64(v139), 0, 0, 0, 0);
            v142 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v140 + 24), (uint128_t)((uint64_t)v140 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v140 + 16), (uint128_t)((uint64_t)v140 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v140 + 8), (uint128_t)((uint64_t)v140 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v140, (uint128_t)((uint64_t)v140 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v143 = xor256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), v134);
            v144 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v141, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v137)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v141, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v137)));
            v145 = xor256(v_shuffle64x4(v144, v144, 0, 2, 1, 3), v134);
            v146 = (((uint128_t)v_truncsats32to16x4(extract128_256(v145, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v145))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v143, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v143)));
            v147 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v146, v146, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v131,   v139,   0,   trunc128_256(v147),   0,   extract128_256(v147, 128));
            v139 = v139 + 8;
        } while (v136 != v139);
        a1->f0x58_64 = (uint64_t)v131;
        v129 = a1->f0x60_16;
    } else {
        v131 = (void *)a1->f0x58_64;
    }
    if (v129 != 0) {
        v148 = (void *)a2->f0x58_64;
        v149 = (uint32_t)v129 << 2;
        v150 = 0;
        do {
            *(uint32_u *)(((char *)(v131)) + v150) = *(uint32_u *)(((char *)(v148)) + v150);
            v150 = v150 + 4;
        } while (v149 != v150);
    }
    *(uint128_u *)(((char *)((void *)a1)) + 104) = *(uint128_u *)(((char *)((void *)a2)) + 104);
    return;
}

int32_t sub_144c58fc0(struct s_144c58fc0_0 *a1, struct s_144c58fc0_1 *a2, uint64_t a3, uint32_t a4, uint8_t a5, uint32_t a6, uint16_t a7)
{
    uint8_t v1;
    struct s_140240750_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v24, v25, v26, v28, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    void *v17, *v18;
    struct s_144c58fc0_32 *v19;
    struct s_144c58fc0_33 *v20;
    uint16_t v21, v23;
    struct s_144c58fc0_35 *v22;
    v256_t v27;
    uint32_t v29, v31;
    struct s_144c58fc0_34 *v30;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[48];

    v1 = a5;
    sub_1453588a0(((struct class_1463cda20 *)(a2->f0x48_64)), &local_b0);
    v2 = (struct s_140240750_0 *)local_b0;
    sub_1450fcbe0(v2, local_a8);
    v3 = *(uint128_t *)local_a8;
    v4 = *(uint32_u *)&local_a8[12];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)&local_a8[16];
    v7 = *(uint128_t *)&local_a8[32];
    v8 = v_fadd32x4(v3, v3);
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v10, v8, v_fmul32x4(v11, v5));
    v14 = v_fmuladd32x4(v_fneg32x4(v5), v12, v_fmul32x4(v9, v8));
    v15 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fneg32x4(v_fmuladd32x4(v9, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    v17 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v17 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    *(uint128_t *)&a1->f0x20_64 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v7);
    v18 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v18 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v6);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        sub_145227d10(((struct s_1403805c0_0 *)(((char *)((void *)a2)) + 80)), local_a8);
        v19 = ((struct s_14003d350_40 *)(*(ptr_u *)local_a8));
        if (__builtin_expect(!!(v19 == NULL), 1)) {
            return 0;
        }
        v20 = (struct s_144c58fc0_33 *)sub_1450fb340(v19->f0x110_32);
        if (v20 == NULL) {
            return 0;
        }
        v21 = a7;
        v22 = (struct s_144c58fc0_35 *)sub_144f1b9b0(v21);
        v23 = v22->f0x2c_32;
        if ((v23 >> 8) & 1 || ((int8_t)v23 >= 0 && (v22->f0x28_8 & 1) == 0)) {
            v24 = *(uint128_t *)(((char *)((void *)v20)) + 112);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
            v27 = *(v256_u *)(((char *)((void *)v20)) + 64);
            a1->f0x20_64 = v20->f0x60_64;
            a1->f0x28_64 = v20->f0x68_64;
            *(v256_u *)a1 = v27;
            *(uint128_t *)v18 = v26;
            v28 = sub_145da2270(((struct class_1463e5de0 *)(v20->f0x20_64)), v20->f0x9c_32, 0, v21);
            *(uint128_t *)v18 = v_fsub32x4(v26, v_shuffle32x4(v28, v28, -1, -1, 4, -1));
            return ((uint64_t)local_a8 & 0xffffffffffffff00) | 1;
        }
        sub_145c3f9d0(a1, a2, a3);
        return ((uint64_t)local_a8 & 0xffffffffffffff00) | 1;
    }
    if (a4 == 0) {
        return ((uint64_t)local_a8 & 0xffffffffffffff00) | 1;
    }
    v29 = ((uint64_t)local_a8 & 0xffffffffffffff00) | 1;
    sub_140240750(v2, local_a8, a4, 1, 0);
    v30 = ((struct s_140240890_32 *)(*(ptr_u *)local_a8));
    if (v30 == NULL) {
        return v29;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v30, 6))(v30)   != 24) {
        return v29;
    }
    v31 = a6;
    sub_145100c20(((struct class_1463cda20 *)(a2->f0x48_64)), &local_b8);
    sub_1403839b0(v30, local_a8, local_b8, 0);
    v32 = *(uint128_t *)local_a8;
    v33 = *(uint32_u *)&local_a8[12];
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = *(uint128_t *)&local_a8[32];
    v36 = *(uint128_t *)&local_a8[16];
    v37 = v_fadd32x4(v32, v32);
    v38 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v42 = v_fmuladd32x4(v39, v37, v_fmul32x4(v40, v34));
    v43 = v_fmuladd32x4(v_fneg32x4(v34), v41, v_fmul32x4(v38, v37));
    v44 = v_fmuladd32x4(v_fneg32x4(v41), v39, v_fneg32x4(v_fmuladd32x4(v38, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v43, v_shuffle32x4(v44, v42, 0, 5, 2, 3), 4, 5, 2, 3), v35);
    *(uint128_t *)v17 = v_fmul32x4(v_shuffle32x4(v42, v_shuffle32x4(v43, v44, 0, 5, 2, 3), 4, 5, 2, 3), v35);
    *(uint128_t *)&a1->f0x20_64 = v_fmul32x4(v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3), v35);
    v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v18 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v36);
    if (v31 != 0) {
        return v29;
    }
    sub_145c3f9d0(a1, a2, a3);
    return v29;
}

void sub_144c59330(struct s_144c59330_0 *a1, void *a2)
{
    struct s_144c59330_33 *v1;
    uint32_t v2;
    struct s_144d9f880_0 *v3;

    v1 = ((struct s_1412dcb50_33 *)(*(ptr_u *)(a1->f0x8_64 + 200)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
        if ((uint8_t)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146dd8188))) == 0) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 200) + 56);
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}
