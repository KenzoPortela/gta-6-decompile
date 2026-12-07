#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/DeepOcean.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/scene/scene_1406ee020.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/scene/scene_140c17a20.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5350.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/scene/scene_141d2b210.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/scene/scene_145854c30.h"
#include "americas/src/sub_story/game/scene/scene_14586dcd0.h"
#include "americas/src/sub_story/game/scene/scene_145d15820.h"
#include "americas/src/sub_story/game/scene/scene_145d15850.h"
#include "americas/src/sub_story/game/scene/scene_145ecd7b0.h"
#include "americas/src/sub_story/game/scene/scene_145ecdbc0.h"
#include "americas/src/sub_story/game/scene/scene_145ecdbe0.h"

uint64_t sub_141e49230(struct s_141e49230_0 *a1)
{
    uint64_t v1, v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26;
    void *v2, *v4, *v5, *v9;
    v256_t v3;
    float v7;
    uint128_t v8;
    struct s_141e49230_33 *v10;
    struct s_1425eed50_0 *v25;
    struct s_141e49230_34 *v27;
    uint8_t local_158[256];

    sub_145ecdbc0(a1);
    sub_145d15850();
    sub_142e779c0(a1);
    sub_145d15820();
    sub_141d2b210();
    sub_140c17a20(2.0f, 100.0f, 3, &g_147ec84e8);
    sub_145ecdbe0(&g_147ec85d8, &g_147ec84e8);
    *(uint64_u *)&g_147ec86b8 = 0;
    sub_140c17a20(0.0f, 2.3f, 1, &g_147ec8560);
    sub_145ecdbe0(&g_147ec8628, &g_147ec8560);
    v1 = *(uint64_u *)&g_147ec85ac;
    v2 = (void *)((uint64_t)a1 + 0x441200);
    *(float_u *)&g_147ec8864 = 1.0f / *(float_u *)&g_147ec856c;
    *(uint64_u *)&g_147ec8868 = v1;
    *(uint32_u *)&g_147ec8870 = 0x3651b718;
    sub_145854c30((uint64_t)a1 + 0x440f30, &g_147ec85d8, 0);
    sub_145854c30((uint64_t)a1 + 0x440fc0, &g_147ec85d8, 1);
    sub_145854c30((uint64_t)a1 + 0x441050, &g_147ec85d8, 2);
    sub_145854c30((uint64_t)a1 + 0x4410e0, &g_147ec85d8, 3);
    sub_145854c30((uint64_t)a1 + 0x441170, &g_147ec85d8, 4);
    sub_145854c30(v2, &g_147ec8628, 0);
    v3 = *(v256_t *)&g_1461620a0;
    *(v256_u *)((uint64_t)a1 + 0x446768) = *(v256_t *)&g_146162080;
    *(uint64_u *)((uint64_t)a1 + 0x4467c8) = 0x3f80000000000000;
    *(uint64_u *)((void *)((uint64_t)a1 + 0x4467c8) + 8) = 0x3f80000000000000;
    *(v256_u *)((uint64_t)a1 + 0x446788) = v3;
    *(v256_u *)((uint64_t)a1 + 0x4467a8) = v256(0x3f80000000000000, 0x3f80000000000000, 0x3f80000000000000, 0x3f80000000000000);
    *(uint64_u *)((uint64_t)a1 + 0x4467d8) = 0x3f80000000000000;
    *(uint32_u *)((uint64_t)a1 + 0x4413c8) = 3;
    *(uint32_u *)((uint64_t)a1 + 0x4416a0) = 3;
    sub_14586dcd0();
    sub_142e680d0(a1, 256, 256, 1.0f, 0x3f800000, 1, 0, 0, 0xffffffff, 0xffffffff);
    v4 = (void *)((uint64_t)a1 + 0x444f50);
    a1->f0x9d318_64 = (uint64_t)v4;
    a1->f0x9d320_64 = (uint64_t)a1 + 0x442f40;
    sub_145ecd7b0((uint64_t)a1 + 0x440ec0, 256, 256, 1.0f, 0x3f800000, 1);
    v5 = (void *)((uint64_t)a1 + 0x220760);
    v6 = ((int32_t (*)(FD_ANYARGS))sub_1406ee020)(v5, 0, 0);
    v7 = 64.0f / (float)(int32_t)v6;
    v8 = insert128(0x42800000, as_u32(v7), 0, 32);
    sub_142e680d0(v5, (uint32_t)v6, (uint32_t)v6, v8, v7, 0, 0, 1, 512, 512);
    *(ptr_u *)((uint64_t)a1 + 0x220820) = a1;
    *(ptr_u *)((uint64_t)a1 + 0x2bda78) = v4;
    *(ptr_u *)((uint64_t)a1 + 0x2bda88) = (void *)&g_14a4bc010;
    sub_145ecd7b0((uint64_t)a1 + 0x440ef8, (uint32_t)v6, (uint32_t)v6, v7, v7, 0);
    v9 = (void *)((uint64_t)a1 + 0x4469a0);
    v10 = *(ptr_u *)v9;
    if (v10 == NULL) {
        v10 = (struct s_141e49230_33 *)sub_140b5a4f0(0x9be32e94);
        *(ptr_u *)v9 = v10;
    }
    *(uint8_t *)((uint64_t)a1 + 0x4469a8) = (uint8_t)sub_144f28cd0(v10->f0xc80_64, v10->f0xcf8_16, 0x2691613e);
    *(uint16_u *)&g_147ec87e8 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x735b4e5e, 1, 62);
    *(uint16_u *)&g_147ec87ea = (uint16_t)sub_1408e8930(0x1ebd23a6, 1);
    *(uint16_u *)&g_147ec87ec = (uint16_t)sub_1408e8930(0x7e19872d, 1);
    *(uint16_u *)&g_147ec87f0 = (uint16_t)sub_1408e8930(0xdf714590, 0);
    *(uint16_u *)&g_147ec87f2 = (uint16_t)sub_1408e8930(0x37367a27, 0);
    *(uint16_u *)&g_147ec87f4 = (uint16_t)sub_1408e8930(0x922170a4, 0);
    *(uint16_u *)&g_147ec87f6 = (uint16_t)sub_1408e8930(0x3861776f, 0);
    *(uint16_u *)&g_147ec87f8 = (uint16_t)sub_1408e8930(0x2976dea8, 0);
    *(uint16_u *)&g_147ec87fa = (uint16_t)sub_1408e8930(0x83ebd439, 0);
    sub_144e4cc20(local_158, "%s_Variation%d_KeyFrame%d_Sim%d", "DeepOcean", 0, 0, 0);
    v11 = sub_144fc21d0(local_158, 0);
    *(uint16_u *)&g_147ec87fc = (uint16_t)sub_1408e8930((uint32_t)v11, 0);
    sub_144e4cc20(local_158, "%s_Variation%d_KeyFrame%d_Sim%d", "DeepOcean", 0, 0, 1);
    v12 = sub_144fc21d0(local_158, 0);
    *(uint16_u *)&g_147ec87fe = (uint16_t)sub_1408e8930((uint32_t)v12, 0);
    sub_144e4cc20(local_158, "%s_Variation%d_KeyFrame%d_Sim%d", "DeepOcean", 0, 0, 2);
    v13 = sub_144fc21d0(local_158, 0);
    *(uint16_u *)&g_147ec8800 = (uint16_t)sub_1408e8930((uint32_t)v13, 0);
    sub_144e4cc20(local_158, "%s_Variation%d_KeyFrame%d_Sim%d", "DeepOcean", 0, 1, 0);
    v14 = sub_144fc21d0(local_158, 0);
    *(uint16_u *)&g_147ec8802 = (uint16_t)sub_1408e8930((uint32_t)v14, 0);
    sub_144e4cc20(local_158, "%s_Variation%d_KeyFrame%d_Sim%d", "DeepOcean", 0, 1, 1);
    v15 = sub_144fc21d0(local_158, 0);
    *(uint16_u *)&g_147ec8804 = (uint16_t)sub_1408e8930((uint32_t)v15, 0);
    sub_144e4cc20(local_158, "%s_Variation%d_KeyFrame%d_Sim%d", "DeepOcean", 0, 1, 2);
    v16 = sub_144fc21d0(local_158, 0);
    *(uint16_u *)&g_147ec8806 = (uint16_t)sub_1408e8930((uint32_t)v16, 0);
    sub_144e4cc20(local_158, "%s_Variation%d_KeyFrame%d_Sim%d", "DeepOcean", 1, 0, 0);
    v17 = sub_144fc21d0(local_158, 0);
    *(uint16_u *)&g_147ec8808 = (uint16_t)sub_1408e8930((uint32_t)v17, 0);
    sub_144e4cc20(local_158, "%s_Variation%d_KeyFrame%d_Sim%d", "DeepOcean", 1, 0, 1);
    v18 = sub_144fc21d0(local_158, 0);
    *(uint16_u *)&g_147ec880a = (uint16_t)sub_1408e8930((uint32_t)v18, 0);
    sub_144e4cc20(local_158, "%s_Variation%d_KeyFrame%d_Sim%d", "DeepOcean", 1, 0, 2);
    v19 = sub_144fc21d0(local_158, 0);
    *(uint16_u *)&g_147ec880c = (uint16_t)sub_1408e8930((uint32_t)v19, 0);
    sub_144e4cc20(local_158, "%s_Variation%d_KeyFrame%d_Sim%d", "DeepOcean", 1, 1, 0);
    v20 = sub_144fc21d0(local_158, 0);
    *(uint16_u *)&g_147ec880e = (uint16_t)sub_1408e8930((uint32_t)v20, 0);
    sub_144e4cc20(local_158, "%s_Variation%d_KeyFrame%d_Sim%d", "DeepOcean", 1, 1, 1);
    v21 = sub_144fc21d0(local_158, 0);
    *(uint16_u *)&g_147ec8810 = (uint16_t)sub_1408e8930((uint32_t)v21, 0);
    sub_144e4cc20(local_158, "%s_Variation%d_KeyFrame%d_Sim%d", "DeepOcean", 1, 1, 2);
    v22 = sub_144fc21d0(local_158, 0);
    *(uint16_u *)&g_147ec8812 = (uint16_t)sub_1408e8930((uint32_t)v22, 0);
    sub_144e4cc20(local_158, "Texture_DisplacementXY_Sim%d", 0);
    v23 = sub_144fc21d0(local_158, 0);
    *(uint16_u *)&g_147ec8814 = (uint16_t)sub_1408e8930((uint32_t)v23, 0);
    sub_144e4cc20(local_158, "Texture_DisplacementXY_Sim%d", 1);
    v24 = sub_144fc21d0(local_158, 0);
    *(uint16_u *)&g_147ec8816 = (uint16_t)sub_1408e8930((uint32_t)v24, 0);
    *(uint16_u *)&g_147ec8818 = (uint16_t)sub_1408e8930(0x1186e7d7, 0);
    *(uint16_u *)&g_147ec881a = (uint16_t)sub_1408e8930(0x1a6c48a6, 0);
    *(uint16_u *)&g_147ec8826 = (uint16_t)sub_1408e8930(0xfac92ebf, 1);
    *(uint16_u *)&g_147ec8828 = (uint16_t)sub_1408e8930(0xd0b533d8, 1);
    *(uint16_u *)&g_147ec882a = (uint16_t)sub_1408e8930(0x9a311e8e, 3);
    *(uint16_u *)&g_147ec8824 = (uint16_t)sub_1408e8930(0xafe08c46, 0);
    *(uint16_u *)&g_147ec881c = (uint16_t)sub_1408e8930(0x8c34aad9, 0);
    *(uint16_u *)&g_147ec881e = (uint16_t)sub_1408e8930(0x70d9e92b, 0);
    *(uint16_u *)&g_147ec8820 = (uint16_t)sub_1408e8930(0x1b16fda5, 0);
    *(uint16_u *)&g_147ec8822 = (uint16_t)sub_1408e8930(0xffc456e6, 0);
    *(uint16_u *)&g_147ec8830 = (uint16_t)sub_1408e8930(0x87b8909e, 0);
    *(uint16_u *)&g_147ec8832 = (uint16_t)sub_1408e8930(0x7bc2bb88, 0);
    *(uint16_u *)&g_147ec882c = (uint16_t)sub_1408e8930(0x44dafc0a, 3);
    *(uint16_u *)&g_147ec882e = (uint16_t)sub_1408e8930(0x44b44a9d, 3);
    *(uint16_u *)&g_147ec8834 = (uint16_t)sub_1408e8930(0x1fe63e12, 0);
    *(uint16_u *)&g_147ec8836 = (uint16_t)sub_1408e8930(0x27e9bcc0, 0);
    *(uint16_u *)&g_147ec8838 = (uint16_t)sub_1408e8930(0xf4faca52, 0);
    *(uint16_u *)&g_147ec883a = (uint16_t)sub_1408e8930(0x86603a1, 0);
    *(uint16_u *)&g_147ec883c = (uint16_t)sub_1408e8930(0xfaa31b8f, 0);
    *(uint16_u *)&g_147ec883e = (uint16_t)sub_1408e8930(0x966ed833, 0);
    *(uint16_u *)&g_147ec8840 = (uint16_t)sub_1408e8930(0x686869f0, 0);
    *(uint16_u *)&g_147ec8842 = (uint16_t)sub_1408e8930(0x6870b85c, 3);
    v25 = (struct s_1425eed50_0 *)sub_144f97130(64);
    sub_14002fc20(v25);
    *(ptr_u *)((uint64_t)a1 + 0x446988) = v25;
    v26 = ((int32_t (*)(FD_ANYARGS))sub_1425eed50)(v25, 0, 47, 16, 1, 4);
    if ((uint8_t)v26 != 0) {
        return v26;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v27->f0x1440_8 = 1;
        v26 = sub_1400063f0();
        v27->f0x1438_64 = v26;
    } else {
        v26 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v26 != -1) {
        __trap("bp");
    }
    return v26;
}
