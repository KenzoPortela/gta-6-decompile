#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422fa420.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/system/system_141e18520.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_1422fa380.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461b0a00__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422fa4b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b0a00__vf4(uint64_t a1, void *a2)
{
    sub_1422fa4b0(a2);
    return a2;
}

struct s_141e18520_0 *class_1461b0a00::vf14()
{
    struct s_1422fa480_16 *v1;

    v1 = (struct s_1422fa480_16 *)sub_14076bf80(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))));
    if (v1 != NULL) {
        v1->f0x1324_32 = 0;
    }
    return v1;
}

void sub_1422fa4b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685a900;
    return;
}
