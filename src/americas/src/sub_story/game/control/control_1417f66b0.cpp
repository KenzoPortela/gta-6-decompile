#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f66b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/scene/scene_14053aac0.h"
#include "americas/src/sub_story/game/network/network_1451c4210.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"
#include "americas/src/sub_story/game/network/network_145347830.h"

int32_t class_1461fb4c0::vf16(struct s_140001550_33 *a2, struct s_140001550_33 *a3)
{
    uint32_t v1, v2, v5, v13, v14, v16, v17, v19, v20, v21, v23;
    void *v3, *v6, *v7, *v8, *v12, *v15, *v18, *v22, *v24;
    struct s_1417f66b0_32 *v4;
    uint64_t v9, v10, v11;
    uint8_t local_4c[12];

    v1 = this->f0x74_32;
    if (v1 != 0) {
        v2 = a2->f0x4_32;
        a2->f0x4_32 = v2 + 1;
        v3 = ((char *)((void *)a2)) + (uint64_t)v2 * 12;
        *(uint32_u *)(((char *)(v3)) + 8) = 0x2deefadd;
        *(uint32_u *)(((char *)(v3)) + 12) = v1;
        *(uint16_u *)(((char *)(v3)) + 16) = 7940;
    }
    *(ptr_u *)&local_4c[4] = this;
    v4 = (struct s_1417f66b0_32 *)this->f0x78_64;
    if (v4 == NULL) {
        return v1;
    }
    v5 = v4->f0x4_32;
    if (v5 == 0) {
        return v5;
    }
    v6 = (void *)v4->f0x8_64;
    v7 = ((char *)((void *)a2)) + 8;
    v8 = ((char *)((void *)a3)) + 8;
    v9 = (uint64_t)v5 * 9 + (uint64_t)v5 * 18 + v5;
    v10 = 0;
    v11 = 0;
    do {
        v12 = ((char *)(v6)) + v10;
        v13 = *(uint32_u *)(((char *)(v12)) + 24);
        if (v13 != 0) {
            v14 = a2->f0x4_32;
            a2->f0x4_32 = v14 + 1;
            v15 = ((char *)(v7)) + (uint64_t)v14 * 12;
            *(uint32_u *)v15 = 0x2deefadd;
            *(uint32_u *)(((char *)(v15)) + 4) = v13;
            *(uint16_u *)(((char *)(v15)) + 8) = 7940;
        }
        v16 = *(uint32_u *)(((char *)(v12)) + 16);
        if (v16 != 0) {
            v17 = a2->f0x4_32;
            a2->f0x4_32 = v17 + 1;
            v18 = ((char *)(v7)) + (uint64_t)v17 * 12;
            *(uint32_u *)v18 = 0x2deefadd;
            *(uint32_u *)(((char *)(v18)) + 4) = v16;
            *(uint16_u *)(((char *)(v18)) + 8) = 7940;
        }
        v19 = v11 + 1;
        sub_1417f6820(local_4c, *(uint32_u *)(*(uint64_u *)&local_4c[4] + 128), v11);
        v20 = a2->f0x4_32;
        v21 = *(uint32_u *)local_4c;
        v10 = v10 + 28;
        a2->f0x4_32 = v20 + 1;
        v22 = ((char *)(v7)) + (uint64_t)v20 * 12;
        *(uint32_u *)v22 = 0x7aaa9f60;
        *(uint32_u *)(((char *)(v22)) + 4) = v21;
        *(uint16_u *)(((char *)(v22)) + 8) = 7938;
        v23 = a3->f0x4_32;
        a3->f0x4_32 = v23 + 1;
        v24 = ((char *)(v8)) + (uint64_t)v23 * 12;
        *(uint32_u *)v24 = 0x7aaa9f60;
        *(uint32_u *)(((char *)(v24)) + 4) = v21;
        *(uint16_u *)(((char *)(v24)) + 8) = 7938;
        v11 = v19;
    } while (v9 != v10);
    return v21;
}

void sub_1417f6820(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint8_t local_50[5];
    uint8_t local_48[32];

    if (a2 == 0) {
        *(uint32_u *)a1 = 0;
    } else if (a3 == 0) {
        v1 = a2 * 9;
        *(uint32_u *)a1 = ((v1 >> 11) ^ v1) * 0x8001;
    } else {
        *(uint8_t *)&local_50[4] = 0;
        *(uint32_u *)local_50 = 0;
        sub_145347830(((struct s_1408a0000_0 *)(local_48)), local_50, 5);
        sub_14011ad00(((struct s_1408a0000_0 *)(local_48)), ((void *)("_d%02d")), a3);
        v2 = sub_140115aa0(sub_1452d5b70(*(uint64_u *)local_48, *(uint32_u *)&local_48[28]), a2) * 9;
        *(uint32_u *)a1 = ((v2 >> 11) ^ v2) * 0x8001;
        sub_1451c4210(((struct s_1408a0000_0 *)(local_48)));
    }
    return;
}
