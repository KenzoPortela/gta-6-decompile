#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418343e0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e50.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/audio/audio_1414bd820.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2290.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/task/ai_141abcf90.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

void *sub_1418343e0(void)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_1418344a0();
    sub_1402a5ca0(&local_18, ((struct s_1400bd5f0_0 *)(&g_1474f86b0)));
    v1 = (void *)local_18;
    if (v1 == NULL) {
        ((struct class_1461a4830 *)((struct class_1461a4830 *)8))->ctor();
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_1461a4830 *)((struct class_1461a4830 *)((uint64_t)v1 + 8)))->ctor();
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

struct class_1461a4830 *class_1461a4830::ctor(uint64_t x1)
{
    this->vt = ((struct class_1461a4830_vtbl *)((void *)&g_1461a4830));
    sub_141834470(((char *)((void *)this)) + 8);
    return this;
}

void *sub_141834470(void *a1)
{
    *(uint32_u *)a1 = 0xfffffffe;
    if ((uint8_t)sub_140118b50()   == 0) {
        *(uint32_u *)a1 = 0xffffffff;
    } else {
        sub_1414bd820(a1);
    }
    return a1;
}

void sub_1418344a0(void)
{
    struct s_1412879e0_0 *v1;
    uint32_t v2, v3, v7, v13, v19;
    uint64_t v4, v5, v8, v9, v10, v11, v14, v15, v16, v17, v20, v21;
    struct s_1418344a0_32 *v6;
    struct s_1418344a0_33 *v12;
    struct s_1418344a0_34 *v18;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_1474f86b8 != 0) {
        return;
    }
    sub_144f61f00(local_38);
    v1 = (struct s_1412879e0_0 *)sub_141c03370(((struct s_140c272f0_34 *)(sub_144f61f30(*(uint32_u *)local_38))), 0xe5125cb6fb927baa, 0);
    v2 = *(uint32_u *)&g_1474f8b60;
    *(ptr_u *)local_38 = v1;
    sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_1474f86b0)), 0xf60be8385bedda7d, 0x5660a254, local_38, 1, 16, 8, 0x8000000000000081, v2);
    v3 = *(uint32_u *)&g_1474f86cc;
    *(uint8_t *)&g_1474f871c = *(uint8_t *)&g_1474f871c | 0x80;
    *(uint32_u *)&g_1474f8b60 = v3;
    v4 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1474f86b0)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 625;
    v5 = sub_1412879e0(v1, 0x20741624, &local_30, local_38);
    if ((uint32_t)v4 != -1) {
        if ((uint32_t)v5 != -1) {
            v6 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v7 = (uint32_t)v5 + (uint32_t)v4;
            v8 = v6->f0x18_32;
            local_30 = 625;
            v9 = sub_14165d4b0(((uint64_t)(sub_141abcf90)), v6->f0x0_32, &local_30, v8, 3, 1, 20, ((uint64_t)(&g_1474f86b0)), v7);
            sub_140a10490(((void *)(*(uint64_u *)&g_1474f8708)), v7, (uint64_t)(uint32_t)v9 | 0xff00080000);
        }
    }
    v10 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1474f86b0)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 48;
    v11 = sub_1412879e0(v1, 0xca3845cb, &local_30, local_38);
    if ((uint32_t)v10 != -1) {
        if ((uint32_t)v11 != -1) {
            v12 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v13 = (uint32_t)v11 + (uint32_t)v10;
            v14 = v12->f0x18_32;
            local_30 = 48;
            v15 = sub_14165d4b0(((uint64_t)(sub_1419f2290)), v12->f0x0_32, &local_30, v14, 1, 0, 20, ((uint64_t)(&g_1474f86b0)), v13);
            sub_140a10490(((void *)(*(uint64_u *)&g_1474f8708)), v13, (uint64_t)(uint32_t)v15 | 0xff00080000);
        }
    }
    v16 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_1474f86b0)), ((struct s_1407c6060_32 *)(v1)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 49;
    v17 = sub_1412879e0(v1, 0x942d4990, &local_30, local_38);
    if ((uint32_t)v16 != -1) {
        if ((uint32_t)v17 != -1) {
            v18 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
            v19 = (uint32_t)v17 + (uint32_t)v16;
            v20 = v18->f0x18_32;
            local_30 = 49;
            v21 = sub_14165d4b0(((uint64_t)(sub_141139e50)), v18->f0x0_32, &local_30, v20, 1, 1, 20, ((uint64_t)(&g_1474f86b0)), v19);
            sub_140a10490(((void *)(*(uint64_u *)&g_1474f8708)), v19, (uint64_t)(uint32_t)v21 | 0xff00080000);
        }
    }
    return;
}
