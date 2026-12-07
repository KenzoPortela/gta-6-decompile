#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1444818e0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/task/ai_140bccbe0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/text/text_140ec2a50.h"
#include "americas/src/sub_story/game/network/network_1429e8800.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14405a200.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53770.h"

uint64_t sub_1444818e0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v7, v9, v12;
    void *v2, *v4, *v8;
    uint64_t v10;
    struct s_140ec2a50_0 *v11;
    uint64_t local_98;
    uint32_t local_8c;
    uint8_t local_88[24];
    uint8_t local_70[32];
    uint8_t local_50[56];

    local_98 = a2;
    sub_14405a370();
    v1 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(a1 % *(uint32_u *)&g_147bbaa30) << 2));
    v2 = *(ptr_u *)&g_147bbaa18;
    v3 = v1;
    while (v3 != -1) {
        v4 = ((char *)(v2)) + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 != a1) goto continue_144481927;
        v5 = *(uint32_u *)(((char *)(v4)) + 4);
        if (v5 == -1) break;
        v6 = v5 & 0x3fffff;
        if (v6 == 0x3fffff) break;
        v7 = ((*(uint32_u *)&g_147bba9a4 & 0x3f) << 22) | v6;
        ((struct class_1463095b0 *)((struct class_1463095b0 *)local_50))->ctor(v7);
        v8 = (void *)sub_140a54d90();
        VCALL(v8, 19)(v8, local_50, 0);
        sub_144d9edb0(*(uint32_u *)&g_147bba9a0, &local_8c, v7);
        v9 = local_8c & 0xfffffff;
        sub_144da2320(((uint64_t)(v9 != 0xfffffff ? v9 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_88);
        if ((uint8_t)sub_144da2360(local_88) != 0) {
            v10 = (uint64_t)local_88;
            goto L_b7;
        }
        sub_145d53770(((struct s_1452bb1f0_36 *)(local_88)), &local_98, a3);
        sub_143374d50(v7, ((struct s_140d95680_0 *)(local_70)));
        v11 = ((struct s_140671f60_36 *)(*(ptr_u *)&local_88[16]));
        sub_140d95680(((struct s_140d95680_0 *)(local_70)));
        if (*(uint64_u *)local_88 == 0) {
            return (uint64_t)v11;
        }
        sub_145171ef0(*(uint32_u *)&local_88[8]);
        return (uint64_t)v11;
    continue_144481927:
        v12 = *(uint32_u *)(((char *)(v4)) + 8);
        v3 = v12;
    }
    v10 = (uint64_t)local_50;
L_b7:
    *(uint64_u *)v10 = 0;
    v11 = (struct s_140ec2a50_0 *)sub_140bccbe0(1);
    sub_140bccb60(v11, ((void *)(v10)), 8);
    return (uint64_t)v11;
}
