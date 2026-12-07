#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0f80.h"
#include "americas/src/sub_story/game/system/system_14165e610.h"

void sub_1419b0f80(struct s_1419b0f80_0 *a1, struct s_1419b0fd0_1 *a2)
{
    int32_t v1;
    void *v2, *v3, *v5;
    uint64_t v4;
    uint32_t v6;

    v1 = a1->f0x2c_32;
    if (v1 < 1) {
        v2 = (void *)a1->f0x2ab8_64;
        if (v2 != NULL) {
            sub_1419b0fd0(v2, a2); return;
        }
        return;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = 0;
    for (;;) {
        v5 = v3 + (v4 << 3);
        if (*(uint64_u *)v5 == (uint64_t)a2) break;
        v4 = v4 + 1;
        if (__builtin_expect(!!((uint64_t)v1 == v4), 1)) {
            v2 = (void *)a1->f0x2ab8_64;
            if (v2 != NULL) {
                sub_1419b0fd0(v2, a2); return;
            }
            return;
        }
    }
    v6 = v1 - 1;
    if (v6 != (uint32_t)v4) {
        *(uint64_u *)v5 = *(uint64_u *)(v3 + ((uint64_t)v6 << 3));
        v4 = a1->f0x2c_32 - 1;
    }
    a1->f0x2c_32 = v4;
    v2 = (void *)a1->f0x2ab8_64;
    if (v2 != NULL) {
        sub_1419b0fd0(v2, a2); return;
    }
    return;
}

void sub_1419b0fd0(void *a1, struct s_1419b0fd0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    void *v3, *v4, *v5;

    v1 = sub_14165e650(a1, a2->f0x1c_32, a2->f0x18_32);
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x32_8;
    v3 = (void *)(v1 + 56);
    *(uint8_t *)v3 = *(uint8_t *)v3 - 1;
    if ((v2 & 1) != 0) {
        v4 = (void *)(v1 + 64);
        *(uint8_t *)v4 = *(uint8_t *)v4 + 1;
        return;
    }
    v5 = (void *)(v1 + 62);
    *(uint8_t *)v5 = *(uint8_t *)v5 + 1;
    return;
}
