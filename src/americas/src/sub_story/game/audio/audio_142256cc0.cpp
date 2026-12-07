#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142256cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7c80.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/scene/scene_14238faa0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1440427e0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

int32_t sub_142256cc0(uint64_t a1, uint64_t a2, void *a3)
{
    uint32_t v1, v7, v8, v10, v13, v14;
    uint64_t v2, v3, v5, v11, v12;
    void *v4, *v6;
    struct s_1411e2830_0 *v9;
    uint8_t local_178[44];
    uint32_t local_14c;
    uint8_t local_148[24];
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[16];
    uint64_t local_110;
    uint8_t local_108[8];
    uint8_t local_100[144];
    uint8_t local_70[8];

    *(uint64_u *)local_70 = 5;
    sub_1412b7c80(&local_110, 0xfd28d614);
    sub_142256ee0((uint32_t)a2, ((struct s_140005030_32 *)(local_70)));
    v1 = *(uint32_u *)&local_70[4];
    if (v1 != 0) {
        v2 = local_110;
        *(ptr_u *)&local_148[16] = ((char *)((void *)local_178)) + ((uint64_t)v1 << 3) + 264;
        *(uint64_u *)&local_148[8] = v2;
        v3 = (uint64_t)local_70;
        do {
            sub_142256fe0(&local_14c, (uint32_t)a2);
            v4 = (void *)sub_1410fbf80(local_14c, 0);
            v5 = v3 + 8;
            v6 = (void *)sub_1410fbf80(*(uint32_u *)v5, 0);
            *(uint64_u *)local_108 = 9;
            sub_14375df10(&local_128, v4);
            sub_14375df60(((struct s_140c3f7d0_33 *)(local_120)), ((void *)(local_128)));
            v7 = *(uint32_u *)&local_108[4];
            *(uint32_u *)&local_108[4] = v7 + 1;
            sub_1415046f0(((struct s_140c3f7d0_33 *)(local_100 + ((uint64_t)v7 << 4))), ((struct s_1414c0120_0 *)(local_120)));
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_120)));
            sub_14375df10(&local_130, v6);
            sub_14375df60(((struct s_140c3f7d0_33 *)(local_120)), ((void *)(local_130)));
            v8 = *(uint32_u *)&local_108[4];
            *(uint32_u *)&local_108[4] = v8 + 1;
            sub_1415046f0(((struct s_140c3f7d0_33 *)(local_100 + ((uint64_t)v8 << 4))), ((struct s_1414c0120_0 *)(local_120)));
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_120)));
            ((struct class_1467165d0 *)((struct class_1467165d0 *)local_120))->ctor_5(*(uint64_u *)&local_148[8], *(uint8_t *)(v3 + 12) != 0 ? (uint32_t)0xc0230a44 : 0xa6004d76, ((uint64_t)(local_108)));
            *(uint64_u *)local_148 = sub_14100b8b0(((void *)(*(uint64_u *)&local_120[8])), ((void *)(__noarg)));
            sub_145352540(a3, local_148, 1024);
            *(ptr_u *)local_148 = ((ptr_u)(". "));
            sub_145352540(a3, local_148, 1024);
            *(ptr_u *)local_120 = (void *)&g_1467165d0;
            v9 = ((struct class_1465018d0 *)(*(ptr_u *)&local_120[8]));
            if (v9 != NULL) {
                sub_1411e2830(v9);
            }
            v10 = *(uint32_u *)&local_108[4];
            if (v10 == 0) goto continue_b7;
            v11 = (uint64_t)local_100;
            v12 = (uint64_t)v10 << 4;
            do {
                sub_1411e2b50(((struct s_140c3f7d0_33 *)(v11)));
                v11 = v11 + 16;
                v12 = v12 - 16;
            } while (v12 != 0);
        continue_b7:
            v3 = v5;
        } while (v3 != *(uint64_u *)&local_148[16]);
    }
    for (;;) {
        v13 = (uint32_t)a2 + 1;
        if (v13 >= 18) {
            v14 = 0;
            break;
        }
        if ((uint8_t)sub_142257000(v13) != 0) {
            v14 = v13;
            break;
        }
        a2 = v13;
    }
    return v14;
}

uint64_t sub_142256ec0(void *a1, uint64_t a2, uint64_t a3)
{
    return VCALL(a1, 4)(a1, a3, a3);
}

int32_t sub_142256ed0(uint64_t a1, void *a2)
{
    return sub_142256cc0(__noarg, 0, a2);
}

void sub_142256ee0(uint32_t a1, struct s_142256ee0_1 *a2)
{
    struct s_14238fb70_0 *v1;

    a2->f0x4_32 = 0;
    v1 = ((struct s_140001550_33 *)(*(ptr_u *)&g_147528450));
    if (__builtin_expect(!!(v1 == NULL || a1 > 17), 0)) {
        return;
    }
    switch ((uint64_t)a1) {
    case 0:
        break;
    case 1:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 240, a2, 184); return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 120, a2, 184); return;
    case 3:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 360, a2, 184); return;
    case 4:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 480, a2, 184); return;
    case 5:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 420, a2, 184); return;
    case 6:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 540, a2, 184); return;
    case 7:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 900, a2, 184); return;
    case 8:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 840, a2, 184); return;
    case 9:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 60, a2, 184); return;
    case 10:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 300, a2, 184); return;
    case 11:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 180, a2, 184); return;
    case 12:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 600, a2, 184); return;
    case 13:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 720, a2, 184); return;
    case 14:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 780, a2, 184); return;
    case 15:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 660, a2, 184); return;
    case 16:
        v1 = ((struct s_140001550_33 *)(((char *)((void *)v1)) + 1020));
        break;
    case 17:
        ((void (*)(FD_ANYARGS))sub_14238fb70)(((char *)((void *)v1)) + 960, a2, 184); return;
    default:
        __unreachable();
    }
    ((void (*)(FD_ANYARGS))sub_14238fb70)(v1, a2, 184); return;
}

void sub_142256fe0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = 0;
    if (__builtin_expect(!!(a2 > 17), 0)) {
        return;
    }
    sub_1440427e0(a1, *(uint32_u *)(g_14619b2e8 + ((uint64_t)a2 << 2))); return;
}

int8_t sub_142257000(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147528450;
    if (v1 == 0) {
        return 0;
    }
    return *(uint32_u *)(v1 + *(uint64_u *)(g_14619b330 + ((uint64_t)a1 << 3))) != 0;
}
