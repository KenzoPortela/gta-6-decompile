#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b3cf00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecac0.h"

uint64_t class_1463b4f30::vf94(uint8_t a2)
{
    int32_t v1;
    void *v2;
    int64_t v3, v8;
    struct s_141b3cf00_32 *v4;
    struct s_141b3cf00_33 *v5;
    uint64_t v6, v7;

    v1 = this->f0x2540_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return this->vt->vf33(this);
    }
    v2 = (void *)this->f0x2538_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_141b3cf00_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 1)) {
            return this->vt->vf33(this);
        }
    }
    for (;;) {
        v5 = (struct s_141b3cf00_33 *)v4->f0x18_64;
        if (v5 != NULL) {
            v6 = v5->f0x138_64;
            if (a2 == 0) {
                if (!((v6 >> 50) & 1)) goto L_141b3cf33;
            } else if (!((v6 >> 49) & 1)) goto L_141b3cf33;
            v7 = v4->f0x8_64;
            if (v7 != 0) {
                return v7;
            }
        }
    L_141b3cf33:
        v4 = (struct s_141b3cf00_32 *)v4->f0x70_64;
        if (v4 != NULL) continue;
        v8 = (int32_t)v3;
        do {
            v3 = v8 + 1;
            if (v3 >= v1) {
                return this->vt->vf33(this);
            }
            v4 = ((struct s_141b3cf00_32 *)(*(ptr_u *)(((char *)(v2)) + (v8 << 3) + 8)));
            v8 = v3;
        } while (v4 == NULL);
    }
}
