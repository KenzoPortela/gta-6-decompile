#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d13720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"

int8_t sub_143d13720(struct s_143d13720_0 *a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 != a1->f0x30_32), 1)) {
        if (v1 == 0) {
            return 1;
        }
        v2 = ((uint64_t)v1 << 3) - 8;
        v3 = 0;
        for (;;) {
            v4 = *(uint64_u *)((void *)a1 + v3 + 56);
            rax = (rax & 0xffffffffffffff00) | (uint8_t)(v4 != (uint64_t)a2);
            if (v4 == (uint64_t)a2) {
                return rax;
            }
            if (v2 != v3) {
                v3 = v3 + 8;
            } else {
                break;
            }
        }
    } else {
        rax = 0;
    }
    return rax;
}
