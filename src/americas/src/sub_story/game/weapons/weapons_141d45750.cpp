#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45750.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b1b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45680.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc1b50.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cdb10.h"
#include "americas/src/sub_story/game/weapons/weapons_1439b1150.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/weapons/weapons_145d4e1b0.h"

uint64_t class_1463e3630::vf3()
{
    void *v1;
    struct s_141d45750_32 *v2;
    uint64_t v3, v4, v5, v8, v9;
    uint8_t v6;
    struct s_141d45750_33 *v7;
    uint8_t local_40[41];

    ((struct class_1463df050 *)((struct class_1463df050 *)this))->vf3();
    sub_141dc1b50(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 176)));
    sub_145d4e1b0();
    sub_1432cdb10(this);
    sub_1439b1150();
    v1 = ((char *)((void *)this)) + 224;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_141d45750_32 *)this->f0xc0_64;
    *(ptr_u *)&local_40[8] = v2;
    *(ptr_u *)&local_40[16] = ((char *)((void *)this)) + 192;
    *(uint64_u *)&local_40[24] = 0;
    *(ptr_u *)&local_40[32] = ((char *)((void *)this)) + 192;
    *(uint8_t *)&local_40[40] = 255;
    v3 = this->f0xd8_64;
    *(uint64_u *)local_40 = v3;
    this->f0xd8_64 = (uint64_t)local_40;
    if (v2 != NULL) {
        do {
            v4 = v2->f0x0_64;
            v5 = v2->f0x8_64;
            if (v4 == 0) {
                ((fn_t)v5)(v4);
            } else {
                ((fn_t)v5)(v4);
            }
            v6 = *(uint8_t *)&local_40[40];
            if ((v6 & 1) == 0) {
                *(uint8_t *)&local_40[40] = v6 | 1;
                v2 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_40[8]));
            } else {
                v7 = ((struct s_141d45750_33 *)(*(ptr_u *)&local_40[8]));
                if (v7 == NULL) {
                    v8 = *(uint64_u *)&local_40[16];
                    if (((((uint8_t)v8 & 1) == 0) | (v8 < 2)) != 0) {
                        v2 = NULL;
                        continue;
                    }
                    v9 = v8 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_40[16] = v9;
                    v2 = ((struct s_140007b80_0 *)(*(ptr_u *)v9));
                } else {
                    v2 = (struct s_141d45750_32 *)v7->f0x10_64;
                }
                *(ptr_u *)&local_40[8] = v2;
            }
        } while ((uint64_t)v2 != *(uint64_u *)&local_40[24]);
        v3 = *(uint64_u *)this->f0xd8_64;
    }
    this->f0xd8_64 = v3;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
