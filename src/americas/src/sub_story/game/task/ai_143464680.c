#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143464680.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_143464680(uint32_t a1, void *a2, void *a3)
{
    struct s_143464680_32 *v1;
    uint64_t v2, v4, v5, v9, v10, v12, v13;
    int32_t v3, v8, v11;
    uint32_t v6, v7;

    v1 = (struct s_143464680_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x3c0_64;
        if ((v2 >> 36) & 1) {
            v3 = v1->f0x3b8_32;
            if (v3 >= 1) {
                v4 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v1 + (v4 << 2) + 850) << 16 != 0x640000) goto continue_1434646d4;
                    v5 = sub_144f3ea40(v1->f0x650_64, 100);
                    *(uint64_u *)a2 = v5;
                    if (v5 != 0) {
                        v6 = 100;
                        v7 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        *(uint32_u *)a3 = v6;
                        return v7;
                    }
                    goto L_b7;
                continue_1434646d4:
                    v4 = v4 + 1;
                } while ((uint64_t)v3 != v4);
            }
        }
        *(uint64_u *)a2 = 0;
    L_b7:
        if ((v2 >> 33) & 1) {
            v8 = v1->f0x3b8_32;
            if (v8 >= 1) {
                v9 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v1 + (v9 << 2) + 850) << 16 != 0x610000) goto continue_14346470e;
                    v10 = sub_144f3ea40(v1->f0x650_64, 97);
                    *(uint64_u *)a2 = v10;
                    if (v10 != 0) {
                        v6 = 97;
                        v7 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        *(uint32_u *)a3 = v6;
                        return v7;
                    }
                    goto L_b13;
                continue_14346470e:
                    v9 = v9 + 1;
                } while ((uint64_t)v8 != v9);
            }
        }
        *(uint64_u *)a2 = 0;
    L_b13:
        if ((v2 >> 34) & 1) {
            v11 = v1->f0x3b8_32;
            if (v11 >= 1) {
                v12 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v1 + (v12 << 2) + 850) << 16 == 0x620000) {
                        v13 = sub_144f3ea40(v1->f0x650_64, 98);
                        *(uint64_u *)a2 = v13;
                        if (v13 == 0) break;
                        v6 = 98;
                        v7 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        *(uint32_u *)a3 = v6;
                        return v7;
                    }
                    v12 = v12 + 1;
                } while ((uint64_t)v11 != v12);
            }
        }
    }
    *(uint64_u *)a2 = 0;
    v6 = 0xffffffff;
    v7 = 0;
    *(uint32_u *)a3 = v6;
    return v7;
}
