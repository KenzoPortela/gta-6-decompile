#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1820.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_1401640b0.h"
#include "americas/src/sub_story/game/peds/peds_145168af0.h"

int32_t class_1465fcb70__vf8(struct class_1465fcb70 *self)
{
    uint16_t v1, v2, v6;
    uint32_t v3, v4, v5;
    struct s_1402a1820_32 *v7;
    int32_t v8, v11;
    uint64_t v9, v10;

    sub_145168af0(self);
    v1 = self->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        self->f0x8_16 = v2;
        return v3;
    }
    v4 = 0;
    v2 = 0;
    v5 = v1;
    v6 = v1;
    do {
        v7 = *(ptr_u *)(self->f0x10_64 + ((uint64_t)v4 << 3));
        if (v7 == NULL) {
            v8 = v5 - 1;
            if (v8 > (uint16_t)v4) {
                v9 = (uint16_t)v4;
                for (;;) {
                    v10 = self->f0x10_64 + (v9 << 3);
                    *(uint64_u *)v10 = *(uint64_u *)(v10 + 8);
                    v9 = v9 + 1;
                    if (v9 >= (uint32_t)v8) break;
                }
            }
            self->f0x18_16 = v8;
            v4 = v4 - 1;
            v6 = v8;
        } else {
            v2 = v2 | v7->f0x8_16;
        }
        v11 = v4 + 1;
        v4 = v11;
        v5 = v6;
    } while ((int32_t)v4 < v6);
    v3 = v11;
    self->f0x8_16 = v2;
    return v3;
}
