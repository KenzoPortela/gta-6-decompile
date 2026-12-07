#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14305caa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc1c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14581da90.h"

void sub_14305caa0(struct class_1463bf710 *a1, void *a2)
{
    uint32_t v1, v3, v6, v7;
    uint64_t v2, v4, v10;
    struct s_14305caa0_32 *v5;
    void *v8;
    struct s_145224ba0_1 *v9;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    sub_144ecf9d0(a1);
    if ((a1->f0xd0_32 & 0xfe000000) != 0x4000000) {
        a1->f0x420_32 = 0;
    }
    v1 = a1->f0x158_32;
    if (v1 == 0) {
        sub_144ecf9b0(); return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 348);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 == NULL) {
                            v9 = NULL;
                            goto continue_b12;
                        }
                        v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
                        if (sub_144de6230(*(uint32_u *)((void *)v9 + 156)) == (uint64_t)a2) goto continue_b12;
                        break;
                    }
                }
            }
        }
        v9 = NULL;
    continue_b12:
        v2 = v2 + 1;
        if (v2 >= v1) {
            if (v9 != NULL) break;
            sub_144ecf9b0(); return;
        }
    }
    v10 = sub_14581dd40(a1->f0x10_64, a1->f0x130_32);
    sub_14020d670(a1, sub_142ffc2d0(a1->f0x10_64, v9, (uint8_t)v10), 0);
    sub_144ecf9b0(); return;
}
