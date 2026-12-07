#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e19c20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"

void sub_141e19c20(struct s_141e19c20_0 *a1, struct s_141e19c20_1 *a2)
{
    struct s_141e19c20_32 *v1, *v4, *v5, *v6;
    uint64_t v2, v3;

    v1 = (struct s_141e19c20_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = a1->f0x10_64;
        if (((((uint8_t)v2 & 1) == 0) | (v2 < 2)) != 0) goto L_141e19c44;
        v3 = v2 & 0xfffffffffffffffe;
        a1->f0x10_64 = v3;
        v4 = *(ptr_u *)v3;
        for (;;) {
            v5 = (struct s_141e19c20_32 *)v4->f0x50_64;
            if (v5 != NULL) {
                v4 = v5;
            } else {
                break;
            }
        }
    } else {
        v4 = (struct s_141e19c20_32 *)(v1->f0x48_64 & 0xfffffffffffffffe);
        if (v4 != NULL) {
            for (;;) {
                v6 = (struct s_141e19c20_32 *)v4->f0x50_64;
                if (v6 != NULL) {
                    v4 = v6;
                } else {
                    break;
                }
            }
        } else {
            for (;;) {
                v4 = (struct s_141e19c20_32 *)v1->f0x58_64;
                if (v4 == NULL) {
                    a1->f0x8_64 = 0;
                    goto L_141e19c44;
                }
                if ((uint64_t)v1 == (v4->f0x48_64 & 0xfffffffffffffffe)) {
                    v1 = v4;
                } else {
                    break;
                }
            }
        }
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_64 = v4->f0x60_64;
L_141e19c44:
    a2->f0x10_64 = a1->f0x10_64;
    a2->f0x0_64 = a1->f0x0_64;
    a2->f0x8_64 = a1->f0x8_64;
    return;
}
