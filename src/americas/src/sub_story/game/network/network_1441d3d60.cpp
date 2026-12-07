#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d3d60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1441d3cd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1465b59a0::vf1(struct s_140268fb0_1 *a2, uint8_t a3)
{
    uint64_t v1, v7, v8, v9, v12, v13;
    void *v2, *v3, *v4, *v6;
    struct s_1441d3d60_32 *v5;
    uint8_t v10;
    struct s_1441d3d60_33 *v11;
    uint8_t local_60[41];

    v1 = a2->f0x0_64;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149a434f0)));
    v2 = ((char *)((void *)this)) + ((uint32_t)a3 << 5);
    if (*(uint64_u *)(((char *)(v2)) + 72) != 0) {
        v3 = ((char *)((void *)this)) + 8;
        v4 = ((char *)(v2)) + 56;
        sub_140004b40(((struct s_140004b40_0 *)(v3)));
        v5 = ((struct s_140007b80_0 *)(*(ptr_u *)v4));
        *(ptr_u *)&local_60[8] = v5;
        *(ptr_u *)&local_60[16] = v4;
        *(uint64_u *)&local_60[24] = 0;
        *(ptr_u *)&local_60[32] = v4;
        *(uint8_t *)&local_60[40] = 255;
        v6 = ((char *)(v2)) + 80;
        v7 = *(uint64_u *)v6;
        *(uint64_u *)local_60 = v7;
        *(ptr_u *)v6 = local_60;
        if (v5 != NULL) {
            do {
                v8 = v5->f0x0_64;
                v9 = v5->f0x8_64;
                if (v8 == 0) {
                    ((fn_t)v9)(v1);
                } else {
                    ((fn_t)v9)(v8, v1);
                }
                v10 = *(uint8_t *)&local_60[40];
                if ((v10 & 1) == 0) {
                    *(uint8_t *)&local_60[40] = v10 | 1;
                    v5 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_60[8]));
                } else {
                    v11 = ((struct s_1441d3d60_33 *)(*(ptr_u *)&local_60[8]));
                    if (v11 == NULL) {
                        v12 = *(uint64_u *)&local_60[16];
                        if (((((uint8_t)v12 & 1) == 0) | (v12 < 2)) != 0) {
                            v5 = NULL;
                            continue;
                        }
                        v13 = v12 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_60[16] = v13;
                        v5 = ((struct s_140007b80_0 *)(*(ptr_u *)v13));
                    } else {
                        v5 = (struct s_1441d3d60_32 *)v11->f0x10_64;
                    }
                    *(ptr_u *)&local_60[8] = v5;
                }
            } while ((uint64_t)v5 != *(uint64_u *)&local_60[24]);
            v7 = *(uint64_u *)*(uint64_u *)v6;
        }
        *(uint64_u *)v6 = v7;
        sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
    return this->vt->vf2__purecall(this, v1, a2->f0xc_8);
}
