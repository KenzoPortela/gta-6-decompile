#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/streaming/streaming_144042ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440437f0.h"
#include "americas/src/sub_story/game/network/network_145879e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d68b0.h"
#include "americas/src/sub_story/game/text/text_145de07f0.h"
#include "americas/src/sub_story/game/text/text_145de0890.h"

int32_t class_1461a9480::sub_141dbc0f0(uint32_t a2, uint32_t a3)
{
    struct s_14031f840_0 *v1, *v5;
    uint64_t v2, v6;
    bool v3;
    struct s_144043570_0 *v4;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = (struct s_14031f840_0 *)this->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_14031f840(v1);
    v3 = a2 != 0;
    if ((uint8_t)v2 != 0 || (v3 | (uint8_t)a3) == 0) {
        return 0;
    }
    sub_1440437f0(((struct s_140005030_32 *)(&local_30)), this->f0x18_32);
    if ((uint8_t)sub_1458d68b0(v1, local_30) != 0) {
        if ((uint8_t)sub_14402f120(((struct s_14045e5d0_0 *)(this->f0x50_64)), a2) != 0) {
            this->vt->vf30(this, &local_3c);
            v4 = ((struct s_144043570_0 *)(*(ptr_u *)&g_14999abe0));
            v5 = (struct s_14031f840_0 *)this->f0x50_64;
            local_40 = local_3c;
            sub_144043570(v4, local_38, &local_40, ((struct s_141d1b8d0_1 *)(v5)));
            sub_145de0890(((char *)((void *)this)) + 88, local_38);
            sub_145879e50(local_38);
            v6 = sub_145de07f0(((struct s_14088b410_0 *)(this->f0x58_64)));
            return v6;
        }
    }
    return 0;
}
