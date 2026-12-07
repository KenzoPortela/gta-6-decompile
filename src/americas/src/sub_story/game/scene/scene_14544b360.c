#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14544b360.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"

int8_t sub_14544b360(struct s_14544b360_0 *a1)
{
    uint64_t v1, v2, v4, v6;
    int8_t v3, v5, v9;
    struct s_14544b360_32 *v7, *v8, *v11;
    uint32_t v10, v12;

    v1 = a1->f0x40_64;
    a1->f0x18_64 = 0xffffffffffffffff;
    v2 = a1->f0xc_16;
    if (__builtin_expect(!!(v1 <= v2), 0)) {
        v3 = 0;
    } else {
        v4 = a1->f0x48_64;
        v5 = a1->f0x9_8;
        v6 = (v2 << 3) + (v2 << 4);
        v7 = (struct s_14544b360_32 *)(v4 + v6 - 384);
        v8 = (void *)a1 + v6 + 96;
        v9 = 1;
        v10 = v2;
        v3 = 1;
        do {
            v11 = v2 < 16 ? v8 : v7;
            if (v11->f0x0_32 != 1) {
                if ((v9 & 1) != 0) {
                    v12 = v10 + 1;
                    a1->f0xc_16 = v12;
                    v10 = v12;
                }
            } else {
                if (v11->f0x11_8 == v5) {
                    if ((v9 & 1) != 0) {
                        a1->f0xc_16 = v10 + 1;
                    }
                    a1->f0x18_64 = v2;
                    return v3 & 1;
                }
                v3 = (v9 & 1) != 0 ? 0 : (uint32_t)v9;
                v9 = v3;
            }
            v2 = v2 + 1;
            v3 = v2 < v1;
            v7 = (void *)v7 + 24;
            v8 = (void *)v8 + 24;
        } while (v1 != v2);
    }
    return v3 & 1;
}
