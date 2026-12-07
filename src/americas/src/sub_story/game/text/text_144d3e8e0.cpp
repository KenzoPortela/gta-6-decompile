#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d3e8e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/game/text/text_144d31060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e577e0.h"

int32_t sub_144d3e8e0(uint64_t a1, struct s_144d32c80_3 *a2)
{
    uint8_t local_20[24];

    *(uint32_u *)local_20 = 5;
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&local_20[16] = a1;
    return sub_144d32c80(__noarg, a2, ((struct s_144d32c80_2 *)(local_20)), a2);
}

void sub_144d3e910(struct s_140d3da50_0 *a1, void *a2, uint64_t a3)
{
    struct s_144d3e910_32 *v1;
    void *v2;
    uint8_t local_78[52];

    ((struct class_146639910 *)((struct class_146639910 *)local_78))->ctor_5(((void *)(a3)));
    v1 = (struct s_144d3e910_32 *)sub_140d3da50(a1, ((void *)("Function-")), 9, 0);
    *(ptr_u *)a2 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    *(uint32_u *)&local_78[48] = (*(uint32_u *)&local_78[48] & 0xffffffe0) | 0x10;
    VCALL(local_78, 3)(local_78);
    v2 = *(ptr_u *)&local_78[40];
    sub_145e577e0(a2, v2, strlen(v2));
    return;
}

void sub_144d3e990(struct s_140d3da50_0 *a1, void *a2, uint32_t a3)
{
    struct s_144d3e990_32 *v1;
    void *v2;
    uint8_t local_78[52];

    ((struct class_146639910 *)((struct class_146639910 *)local_78))->ctor_4(a3);
    v1 = (struct s_144d3e990_32 *)sub_140d3da50(a1, ((void *)("Function-")), 9, 0);
    *(ptr_u *)a2 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    *(uint32_u *)&local_78[48] = (*(uint32_u *)&local_78[48] & 0xffffffe0) | 0x10;
    VCALL(local_78, 3)(local_78);
    v2 = *(ptr_u *)&local_78[40];
    sub_145e577e0(a2, v2, strlen(v2));
    return;
}

int32_t sub_144d3ea10(uint64_t a1, uint64_t a2, struct s_144d3ea10_2 *a3, struct s_144d32c80_3 *a4)
{
    return sub_144d3e8e0(*(uint64_u *)(a3->f0x10_64 + 72), a4);
}
