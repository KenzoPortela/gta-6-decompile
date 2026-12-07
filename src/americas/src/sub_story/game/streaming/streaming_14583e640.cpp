#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/scene/scene_14133a950.h"
#include "americas/src/sub_story/game/frontend/frontend_14169da90.h"
#include "americas/src/sub_story/game/streaming/streaming_141958810.h"
#include "americas/src/sub_story/game/network/selectionComponent.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

uint64_t class_1461c9fd0::vf8()
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14169da90(this->f0x18_32)));
    if (v1 != 0) {
        sub_144ec8b40();
        v1 = sub_14583e690(((struct s_14056fec0_46 *)(sub_14583e680())), ((void *)(v1)));
        this->f0x28_8 = v1;
    }
    return v1;
}

void *sub_14583e680(void)
{
    return *(ptr_u *)&g_147bc7ec0;
}

int8_t sub_14583e690(struct s_14583e690_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_24;
    uint64_t local_20;

    v1 = *(uint32_u *)a2;
    local_24 = v1;
    v2 = ((uint64_t)(sub_140504440(((void *)(a1->f0x30_64)), a1->f0x38_32, v1)));
    if (v2 == 0) {
        local_20 = (uint64_t)a2;
        sub_14133add0(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 48)), &local_24, &local_20);
    }
    return v2 == 0;
}
