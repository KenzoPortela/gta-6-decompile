#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"

int32_t sub_1450e1ce0(uint32_t a1, struct s_1450e1ce0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;
    struct s_1450e1ce0_32 *v4;
    uint32_t v5, v6, v7;

    v1 = a5;
    v2 = (void *)sub_144eb3780(a1);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = sub_1450e1d70(v2, a2);
    if ((uint32_t)v3 != -1 && a3 != 0) {
        return v3;
    }
    v4 = (struct s_1450e1ce0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v4 == NULL) {
        return 0xffffffff;
    }
    v5 = v4->f0x5fc_32;
    if (((v5 != -1) & a4) != 0) {
        return v5;
    }
    v6 = v4->f0x5f8_32;
    if (v6 != -1) {
        return v6;
    }
    v7 = v4->f0x608_32;
    if ((v1 & (v7 != -1)) != 0) {
        return v7;
    }
    v3 = (uint32_t)v3;
    return v3;
}
