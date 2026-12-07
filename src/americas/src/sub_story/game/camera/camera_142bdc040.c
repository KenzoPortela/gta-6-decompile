#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bdc040.h"

int8_t sub_142bdc040(struct s_142bdc040_0 *a1, struct class_146727630 *a2)
{
    uint16_t v1, v4, v7, v10, v13;
    void *v2, *v5, *v8, *v11, *v14;
    uint64_t v3, v6, v9, v12, v15;

    v1 = a1->f0x20_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = 0;
        do {
            if (*(uint64_u *)(v2 + (v3 << 3)) == (uint64_t)a2) {
                return 0;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v4 = a1->f0x30_16;
    if (v4 != 0) {
        v5 = (void *)a1->f0x28_64;
        v6 = 0;
        do {
            if (*(uint64_u *)(v5 + (v6 << 3)) == (uint64_t)a2) {
                return 1;
            }
            v6 = v6 + 1;
        } while (v4 != v6);
    }
    v7 = a1->f0x40_16;
    if (v7 != 0) {
        v8 = (void *)a1->f0x38_64;
        v9 = 0;
        do {
            if (*(uint64_u *)(v8 + (v9 << 3)) == (uint64_t)a2) {
                return 2;
            }
            v9 = v9 + 1;
        } while (v7 != v9);
    }
    v10 = a1->f0x50_16;
    if (v10 != 0) {
        v11 = (void *)a1->f0x48_64;
        v12 = 0;
        do {
            if (*(uint64_u *)(v11 + (v12 << 3)) == (uint64_t)a2) {
                return 3;
            }
            v12 = v12 + 1;
        } while (v10 != v12);
    }
    v13 = a1->f0x60_16;
    if (v13 == 0) {
        return 254;
    }
    v14 = (void *)a1->f0x58_64;
    v15 = 0;
    while (*(uint64_u *)(v14 + (v15 << 3)) != (uint64_t)a2) {
        v15 = v15 + 1;
        if (v13 == v15) {
            return 254;
        }
    }
    return 4;
}
