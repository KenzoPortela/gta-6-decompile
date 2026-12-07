#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141601cf0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e30.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_141601cf0(struct class_1461b6df0 *a1)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v9, *v12;
    uint64_t v6, v7, v8, v10;

    v1 = a1->f0x70_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x78_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 656;
    v7 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v2 + 8;
        v10 = v7 + 16;
        do {
            sub_141601e20(v9 + v10);
            if (v4 == v3) {
                v11 = v3;
                goto continue_b15;
            }
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (__builtin_expect(!!(v11 == v3), 1)) {
                        v11 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 656 + (v11 & 0xf)))) break;
                v11 = v11 + 1;
            }
        continue_b15:
            v10 = (uint64_t)(v11 >> 4) * 656 + (v11 & 0xf) * 40 + 16;
            v4 = v11;
        } while (v10 != v8);
    }
    if (__builtin_expect(!!(a1->f0x3d_8 != 0), 0)) {
        sub_144ec8b40();
        v12 = (void *)sub_141601b80();
        sub_14059b720(v12, a1->f0x68_32);
        sub_1411cf300(a1); return;
    }
    return;
}

void sub_141601e20(void *a1)
{
    sub_141601e30(a1 + 8); return;
}
