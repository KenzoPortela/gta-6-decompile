#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf0c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030c4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf1f0.h"

void class_146677d50__vf2(struct class_146677d50 *self, struct s_1451cf0c0_1 *a2)
{
    int32_t v1, v4;
    struct s_1451cf0c0_32 *v2;
    void *v3, *v8;
    uint64_t v5, v6, v7;
    float v9;

    v1 = a2->f0x8_32;
    if (v1 > 786456) {
        if (v1 > 851992) {
            if (v1 != 851993) {
                if (v1 == 16777216) {
                    self->f0x28_8 = 1;
                    return;
                }
                if (v1 != 2883605) {
                    return;
                }
            }
        } else if (v1 != 786457) {
            return;
        }
        v2 = (struct s_1451cf0c0_32 *)a2->f0x0_64;
        v3 = (void *)v2->f0x0_64;
        v4 = v2->f0x8_32;
        v5 = sub_1451cf1f0(*(uint64_u *)&g_149e482a0, *(uint64_u *)(*(uint64_u *)(self->f0x8_64 + 56) + 152));
        if (v4 != 0) {
            v6 = (int64_t)v4 << 5;
            v7 = 0;
            do {
                v8 = v3 + v7;
                v9 = *(float_u *)(v8 + 16);
                sub_14030c4c0(self, *(uint64_u *)(v8 + 24), *(uint64_u *)v8, *(uint32_u *)(v8 + 8), as_u32(v9) & 0x7fffffff, *(uint32_u *)(v8 + 20), 0.0f > v9, v5);
                v7 = v7 + 32;
            } while (v6 != v7);
        }
    } else if (v1 == 65539) {
        self->f0x2c_32 = 0x7f7fffff;
        self->f0x34_32 = 0x7f7fffff;
        self->f0x3c_32 = 0x7f7fffff;
    }
    return;
}
