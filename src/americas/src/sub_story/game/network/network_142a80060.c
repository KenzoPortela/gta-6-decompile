#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a80060.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/network_1427ed220.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"

int8_t sub_142a80060(struct s_142a80060_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_142a80090(a1->f0x0_64, *(uint32_u *)a1->f0x8_64, a2);
    *(uint8_t *)a1->f0x10_64 = v1;
    return v1;
}

int8_t sub_142a80090(struct s_142a80090_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t local_8c;
    uint8_t local_88[15];
    uint8_t local_79[89];

    sub_142a27e60();
    v1 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a1;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_142a292c0;
    *(ptr_u *)&local_79[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    v2 = sub_1427ee650(local_88, 0);
    if (v2 != 0) {
        a1->f0x6c0_64 = VCALL(a3, 1)(a3, a1->f0x6c0_64, a2, v2 + 16);
        sub_1427ee7b0(&local_8c, v2, 0);
        sub_1403df4b0((void *)a1 + 1720, local_8c);
    }
    return a1->f0x6c0_64 == 0;
}
