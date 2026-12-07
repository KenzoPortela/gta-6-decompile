#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d57dd0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bd2f0.h"

struct class_146402540 *class_146402540::vf0(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_145d57dd0_32 *v5;

    this->vt = ((struct class_146402540_vtbl *)((void *)&g_146402540));
    this->f0x350_64 = (uint64_t)&g_14640aa30;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 892)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 856)));
    this->vt = ((struct class_146402540_vtbl *)((void *)&g_14640ad10));
    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = (uint64_t)v1 * 112;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 112;
            v4 = v3 - 112;
            if (v3 == 112) break;
            v3 = v4;
        }
    }
    this->f0x20_64 = 3;
    if (a2 != 0) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
        sub_14551cc70(v5, this);
        if (v5->f0x18_64 != 0) {
            sub_140189080(v5, this);
        }
    }
    return this;
}
