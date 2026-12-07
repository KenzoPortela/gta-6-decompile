#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142bc55a0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"

void sub_142bc55a0(struct s_142bc55a0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v11, v15;
    uint64_t v2, v7, v8, v12;
    struct s_144de8220_0 *v3, *v6;
    void *v9, *v10, *v13, *v14;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_144de8220_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct s_144de8220_0 *)sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct s_144de8220_0 *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 4;
            v8 = 0;
            do {
                v9 = (void *)v3 + v8;
                if (v9 == NULL) goto continue_b7;
                *(uint64_u *)v9 = 0;
                *(uint8_t *)(v9 + 8) = 0;
                v10 = *(ptr_u *)((void *)v6 + v8);
                if (v10 == NULL) goto continue_b7;
                v11 = *(uint32_u *)(v10 - 4);
                if (v11 != 0) {
                    sub_1400f7a40(v9, v11, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
                }
            continue_b7:
                v8 = v8 + 16;
            } while (v7 != v8);
            do {
                sub_144de8220(v6);
                v6 = (void *)v6 + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
        a3 = __clobbered_r8;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v13 = (void *)v3 + ((uint64_t)(uint32_t)v2 << 4);
        *(uint64_u *)v13 = 0;
        *(uint8_t *)(v13 + 8) = 0;
        v14 = *(ptr_u *)a2;
        if (v14 != NULL) {
            v15 = *(uint32_u *)(v14 - 4);
            if (v15 != 0) {
                sub_1400f7a40(v13, v15, (a3 & 0xffffffffffff0000) | 0xffff); return;
            }
        }
    }
    return;
}
