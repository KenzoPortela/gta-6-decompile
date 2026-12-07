#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14440f160.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14440f0f0.h"

uint64_t class_14660e7b0::vf4(struct s_140096f50_37 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15;
    struct s_14440f160_32 *v2;
    uint32_t v3, v5;

    v1 = (void *)a2->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x10_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)sub_140504440(((void *)(v2->f0x0_64)), v2->f0x8_32, v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x14_32;
    if (v5 > 10) {
        return 0;
    }
    switch ((uint64_t)v5) {
    case 0:
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    case 1:
        v6 = *(ptr_u *)v4;
        return VTCALL(v6, 44)(v4, v6, v3);
    case 2:
        v7 = *(ptr_u *)v4;
        return VTCALL(v7, 37)(v4, v7, v3);
    case 3:
        v8 = *(ptr_u *)v4;
        return VTCALL(v8, 35)(v4, v8, v3);
    case 4:
        v9 = *(ptr_u *)v4;
        return VTCALL(v9, 38)(v4, v9, v3);
    case 5:
        v10 = *(ptr_u *)v4;
        return VTCALL(v10, 41)(v4, v10, v3);
    case 6:
        v11 = *(ptr_u *)v4;
        return VTCALL(v11, 46)(v4, v11, v3);
    case 7:
        v12 = *(ptr_u *)v4;
        return VTCALL(v12, 39)(v4, v12, v3);
    case 8:
        v13 = *(ptr_u *)v4;
        return VTCALL(v13, 47)(v4, v13, v3);
    case 9:
        v14 = *(ptr_u *)v4;
        return VTCALL(v14, 36)(v4, v14, v3);
    case 10:
        v15 = *(ptr_u *)v4;
        return VTCALL(v15, 43)(v4, v15, v3);
    default:
        __unreachable();
    }
}
