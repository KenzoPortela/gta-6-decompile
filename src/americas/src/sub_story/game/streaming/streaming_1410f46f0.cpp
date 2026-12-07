#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f46f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"

void class_1465b8590::vf5()
{
    uint32_t v1, v7, v8;
    void *v2, *v4, *v6;
    uint64_t v3, v5, v10;
    struct s_1410f46f0_32 *v9;

    v1 = this->f0x78_32;
    v2 = (void *)this->f0x80_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b12;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        v5 = (uint32_t)v3;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v2)) + (v5 << 4) + 8);
            VCALL(v6, 5)(v6);
            for (;;) {
                v7 = (uint32_t)v3 + 1;
                if (v7 >= v1) {
                    if (v7 == v1) goto L_b12;
                    v3 = v7;
                } else {
                    if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v7 << 4)) != 0) break;
                    v3 = v7;
                }
            }
            v5 = v7;
            v3 = v7;
        }
    }
L_b12:
    v8 = this->f0xcc_32;
    if (v8 != 0) {
        v9 = (struct s_1410f46f0_32 *)this->f0xd0_64;
        v10 = ((uint64_t)v8 << 5) + (uint64_t)v9;
        do {
            sub_144227f50(this, ((struct s_1401d85a0_41 *)(v9)));
            sub_144227f10(this, v9->f0x18_32);
            v9 = ((struct s_140003730_35 *)(((char *)((void *)v9)) + 32));
        } while ((uint64_t)v9 != v10);
    }
    this->f0xe8_64 = 0xffffffffffffffff;
    return;
}
