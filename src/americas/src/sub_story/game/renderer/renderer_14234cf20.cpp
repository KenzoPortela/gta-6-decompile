#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14234cf20.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e30.h"
#include "americas/src/sub_story/game/network/network_141874700.h"
#include "americas/src/sub_story/game/network/network_1418747a0.h"
#include "americas/src/sub_story/game/network/network_141874a50.h"
#include "americas/src/sub_story/game/vfx/vfx_1419f86d0.h"
#include "americas/src/sub_story/game/scene/scene_14234ac50.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/scene/scene_145eaa6f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

int8_t class_1461bd1e0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234d000)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14234b350(__noarg, &local_18);
    }
    return v3;
}

void *class_1461bd1e0__vf4(uint64_t a1, void *a2)
{
    sub_14234d000(a2);
    return a2;
}

uint64_t class_1461bd1e0::vf14()
{
    return sub_141601e30(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 136)));
}

void sub_14234cf90(struct class_1461bd1e0 *a1)
{
    struct s_1411cf320_0 *v1;
    struct s_1418747a0_0 *v2;

    v1 = (struct s_1411cf320_0 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v2 = (struct s_1418747a0_0 *)sub_145eaa8b0(a1->f0x78_32, ((void *)(a1->f0x80_64)), v1);
    if (v2 == NULL) {
        return;
    }
    ((struct class_1461a9ca0 *)(a1))->sub_141874700(v1, v2, __noarg);
    ((struct class_1461a9ca0 *)(a1))->sub_141874a50(v1, v2, ((struct s_14148ff70_34 *)(((char *)((void *)a1)) + 136))); return;
}

void sub_14234d000(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146863140;
    return;
}
