#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14478a620.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/animation/animation_14478a530.h"
#include "americas/src/sub_story/game/system/system_144e372a0.h"

int8_t class_1466770e0::vf3(struct s_1402b8c50_32 *a2, void *a3)
{
    return this->sub_14478a640(a2->f0x8_32, a2->f0xf_8, a3);
}

int8_t class_1466770e0::sub_14478a640(uint32_t a2, uint8_t a3, void *a4)
{
    uint32_t v1, v2, v4, v6, v10, v11, v13, v15, v18;
    uint64_t v3, v5, v12, v14, v19;
    uint8_t v7, v8, v16;
    void *v9, *v17;
    uint64_t local_20;

    v1 = this->f0x20_32;
    if (v1 == 0) {
        if (this->f0x24_32 == 0) goto L_14478a73d;
        v2 = this->f0x10_32;
        if (__builtin_expect(!!(((a2 == 0) | (v2 == 0)) != 0), 0)) {
            return 0;
        }
        v3 = this->f0x18_64;
        v4 = v2 - 1;
        v5 = v4 & a2;
        v6 = *(uint32_u *)(v3 + (v5 << 2));
        v7 = v6 != 0;
        v8 = v7;
        if (__builtin_expect(!!(((v6 != a2) & v7) == 1), 1)) {
            v9 = (void *)(v3 + 4);
            do {
                v5 = (uint32_t)(((uint64_t)v9 + (v5 << 2) - v3) >> 2) & v4;
                v10 = *(uint32_u *)(v3 + (v5 << 2));
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != a2);
        }
    } else {
        if (v1 != a3) {
            return 0;
        }
        if (this->f0x24_32 == 0) goto L_14478a73d;
        v11 = this->f0x10_32;
        if (__builtin_expect(!!(((a2 == 0) | (v11 == 0)) != 0), 0)) {
            return 0;
        }
        v12 = this->f0x18_64;
        v13 = v11 - 1;
        v14 = v13 & a2;
        v15 = *(uint32_u *)(v12 + (v14 << 2));
        v16 = v15 != 0;
        v8 = v16;
        if (((v15 != a2) & v16) == 1) {
            v17 = (void *)(v12 + 4);
            for (;;) {
                v14 = (uint32_t)(((uint64_t)v17 + (v14 << 2) - v12) >> 2) & v13;
                v18 = *(uint32_u *)(v12 + (v14 << 2));
                v8 = v18 != 0;
                if (v18 == 0) break;
                if (v18 == a2) break;
            }
        }
    }
    if (v8 == 0) {
        return 0;
    }
L_14478a73d:
    sub_144e37860(this->f0x8_32, this->f0xc_8, ((struct s_1400feec0_32 *)(&local_20)));
    v19 = local_20;
    *(uint64_u *)a4 = v19;
    return 1;
}
