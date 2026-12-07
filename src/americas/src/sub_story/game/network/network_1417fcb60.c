#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fcb60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_1427439e0.h"

int32_t sub_1417fcb60(struct s_1417fcb70_0 *a1)
{
    return sub_1417fcb70(a1);
}

int32_t sub_1417fcb70(struct s_1417fcb70_0 *a1)
{
    uint16_t v1;
    int8_t v2;
    uint32_t v3;
    bool v4;
    uint64_t v5, v7, v9, v10;
    void *v6;
    struct s_1417fcb70_32 *v8;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        v2 = a1->f0x1f_8;
        v3 = (uint32_t)(uint8_t)v2 & 0x7f;
        v4 = v2 < 0;
        if ((v4 ? v3 : (uint32_t)a1->f0x18_16) == 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v5 = a1->f0x10_64;
        v6 = (void *)(v4 ? (uint64_t)&a1->f0x10_64 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb));
        return sub_1417fcc10(v6);
    }
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)&g_14abcd238;
        v9 = a1->f0x0_64 + (v7 << 3);
        v10 = sub_142748e80(v8->f0x50_32, v8->f0x58_64, *(uint32_u *)v9);
        if (*(uint8_t *)(v9 + 4) != (uint8_t)(v10 != 0)) break;
        v7 = v7 + 1;
        if (v1 != v7) continue;
        v2 = a1->f0x1f_8;
        v3 = (uint32_t)(uint8_t)v2 & 0x7f;
        v4 = v2 < 0;
        if ((v4 ? v3 : (uint32_t)a1->f0x18_16) == 0) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
        v5 = a1->f0x10_64;
        v6 = (void *)(v4 ? (uint64_t)&a1->f0x10_64 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb));
        return sub_1417fcc10(v6);
    }
    return 0;
}

int32_t sub_1417fcc10(void *a1)
{
    uint64_t rax;
    uint64_t v1, v2;
    uint8_t local_41[1];
    uint8_t local_40[12];
    uint8_t local_30[32];

    if (a1 == NULL) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        *(ptr_u *)local_30 = local_41;
        *(ptr_u *)&local_30[8] = (void *)sub_142748f20;
        *(ptr_u *)&local_30[16] = (void *)sub_140004380;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v2 = strlen(a1);
        *(ptr_u *)local_40 = a1;
        *(uint32_u *)&local_40[8] = v2;
        v1 = sub_1427490f0(local_40, local_30);
    }
    return v1;
}
