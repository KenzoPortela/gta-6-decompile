#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537e440.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"

int32_t sub_14537e440(struct s_14537e440_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    if (__builtin_expect(!!(a1->f0x34_8 == 1), 0)) {
        v1 = a1->f0x6c_32;
    } else {
        v2 = a1->f0x58_32;
        if (__builtin_expect(!!(a1->f0x35_8 != 0), 0)) {
            v1 = v2;
        } else {
            if (v2 == 0) {
                return 0;
            }
            v3 = a1->f0x5c_32;
            if (v3 == 0) {
                return 0;
            }
            v4 = a1->f0x60_32;
            if (v4 == 0) {
                return 0;
            }
            v5 = a1->f0x64_32;
            if (v5 == 0) {
                return 0;
            }
            v6 = a1->f0x68_32;
            if (v6 == 0) {
                return 0;
            }
            v7 = a1->f0x70_32;
            if (((v6 != -1) & ((v5 != -1) & (v4 != -1) & ((v3 != -1) & (v2 != -1)))) == 1) {
                if (v7 - 1 <= 0xfffffffd) {
                    return 1;
                }
            }
            if (__builtin_expect(!!(v7 == 0), 1)) {
                v1 = 0;
            } else {
                v1 = -(uint32_t)((v7 == -1) | (v6 == -1) | ((v5 == -1) | (v4 == -1) | ((v3 == -1) | (v2 == -1)))) | 1;
            }
        }
    }
    return v1;
}
