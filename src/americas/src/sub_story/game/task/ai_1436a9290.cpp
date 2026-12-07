#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a9290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143061b30.h"
#include "americas/src/sub_story/game/streaming/streaming_143697c60.h"
#include "americas/src/sub_story/game/streaming/streaming_143697d00.h"
#include "americas/src/sub_story/game/streaming/streaming_143697da0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t class_1464c6730::vf71(struct s_1401af510_1 *a2, void *a3)
{
    struct s_1436a9290_33 *v1;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0x78_32 = *(uint32_u *)&g_148efe8b0;
    v1 = (struct s_1436a9290_33 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 != NULL) {
        v1 = (struct s_1436a9290_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 440);
        if (v1 != NULL && (*(uint32_u *)(((char *)((void *)v1)) + 208) & 0x1fc0000) == 0x40000) {
            a2->f0x1c0_32 = 0;
            a2->f0x90_32 = 0x3f800000;
        }
    }
    return (uint64_t)v1;
}

struct s_1436a9310_16 *sub_1436a9310(struct s_1436a9310_0 *a1)
{
    struct s_1436a9310_16 *v1;

    v1 = (struct s_1436a9310_16 *)a1->f0x1f0_64;
    if (v1 != NULL) {
        v1->f0xd0_32 = 1;
    }
    return v1;
}

float sub_1436a9330(void)
{
    return *(float_u *)&g_148efe898;
}

int32_t sub_1436a9340(struct s_1436a9340_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_144f200a0(a1->f0x58_32))) + 156);
    return sub_1406af070(v1, 0);
}

void *sub_1436a9360(struct s_1436a9360_0 *a1, void *a2)
{
    struct s_143061b30_0 *v1;
    uint64_t v2, v3;
    uint8_t local_28[16];

    v1 = (struct s_143061b30_0 *)sub_144f200a0(a1->f0x58_32);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_28)), 0, 0);
    sub_143061b30(v1, ((struct s_140008d40_0 *)(local_28)), 1);
    v2 = *(uint64_u *)local_28;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_28[15] < 0 ? (uint64_t)local_28 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb),   &v3);
    *(uint32_u *)a2 = v3;
    sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
    return a2;
}

struct class_1464c6210 *class_1464c6210::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x68e70481, a2, a3);
    this->vt = ((struct class_1464c6210_vtbl *)((void *)&g_1464c6210));
    return this;
}

int32_t class_1464c6210::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint32_t v1;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    v1 = *(uint32_u *)&g_148efe8ac;
    a2->f0x78_32 = v1;
    return v1;
}

struct class_1464c5cf0 *class_1464c5cf0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x9d1578a5, a2, a3);
    this->vt = ((struct class_1464c5cf0_vtbl *)((void *)&g_1464c5cf0));
    return this;
}

int32_t class_1464c5cf0::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint32_t v1;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0xf0_8 = 0;
    v1 = *(uint32_u *)&g_148efe8a8;
    a2->f0x78_32 = v1;
    return v1;
}
