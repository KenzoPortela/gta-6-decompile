#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c41a0.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/system/system_140b21a00.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0d0.h"

int32_t sub_1413c41a0(struct s_1413c41b0_0 *a1)
{
    return sub_1413c41b0(a1);
}

int32_t sub_1413c41b0(struct s_1413c41b0_0 *a1)
{
    struct class_146402000 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_149fe6508;
    v2 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf2)(v1, a1->f0x8_32, (void *)a1 + 32, (void *)a1 + 12);
    v3 = v2 + sub_140e4f0d0(a1->f0x1c_32) + 32;
    return v3;
}
