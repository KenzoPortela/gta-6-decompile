#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9a760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078d250.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

uint64_t class_146534bb0__vf7(uint64_t a1, struct s_143b9a760_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v5, v6;
    struct s_143b9a760_33 *v3;
    struct s_143b9a760_34 *v4;
    uint8_t v7;

    v1 = a2->f0x8_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_143b9a760_33 *)sub_144ef6280(v2);
    if ((int32_t)v3->f0x48_32 < 0 || (int32_t)v3->f0xd4_32 < 0) {
        return (uint64_t)v3;
    }
    v4 = (struct s_143b9a760_34 *)sub_145049640(v2);
    if (v4 == NULL) {
        v5 = v2;
    } else {
        v4->f0x14_8 = v4->f0x14_8 | 0x10;
        v5 = *(uint32_u *)v1;
    }
    v3 = (struct s_143b9a760_33 *)sub_144fdf400(v5);
    if (v3 != NULL) {
        v6 = *(uint32_u *)((void *)v3 + 0x6118) | 0x100;
        *(uint32_u *)((void *)v3 + 0x6118) = v6;
        v7 = (*(uint8_t *)((void *)v3 + 0x611d) & 0xfe) | ((*(uint32_u *)&g_14a9b1200 & v6) != 0);
        *(uint8_t *)((void *)v3 + 0x611d) = v7;
        return ((int32_t (*)(FD_ANYARGS))sub_143b9a7f0)((void *)v3 + 0x60b0, v7);
    }
    return (uint64_t)v3;
}

int32_t sub_143b9a7f0(struct s_143b9a7f0_0 *a1)
{
    uint32_t v1;

    a1->f0x2c_8 = 1;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x28_32 = v1;
    return v1;
}
