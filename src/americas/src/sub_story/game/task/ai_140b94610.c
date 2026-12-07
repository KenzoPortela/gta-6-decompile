#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140b94610.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"

uint64_t sub_140b94610(void *a1, struct s_140b94610_1 *a2)
{
    uint64_t v1, v2, v6, v8;
    struct s_140b94610_32 *v3;
    uint32_t v4;
    void *v5, *v7;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (v1 == 0) {
        v3 = (struct s_140b94610_32 *)((fn_t)v2)();
    } else {
        v3 = (struct s_140b94610_32 *)((fn_t)v2)(v1, a1);
    }
    if ((uint32_t)(uint64_t)v3 != 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_140b94610_32 *)sub_140593240(a1);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x16c_32;
    if (v4 == 0) {
        return v4;
    }
    v5 = (void *)v3->f0x170_64;
    v6 = v4;
    v7 = v5;
    do {
        v8 = *(uint64_u *)v5;
        if (v8 != 0) {
            sub_140b94610(v8, a2);
            v6 = v3->f0x16c_32;
            v7 = (void *)v3->f0x170_64;
        }
        v5 = v5 + 8;
    } while ((uint64_t)v5 != (uint64_t)v7 + ((uint64_t)(uint32_t)v6 << 3));
    return v6;
}
