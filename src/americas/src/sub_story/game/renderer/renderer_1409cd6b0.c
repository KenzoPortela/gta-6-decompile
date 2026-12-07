#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140136120.h"

void *sub_1409cd6b0(struct s_1409cd6b0_0 *a1, void *a2)
{
    struct s_1409cd6b0_32 *v1;
    struct s_1409cd6b0_0 *v2;

    if (a1 == a2) {
        return a2;
    }
    v1 = (void *)a1 + 224;
    if (v1 != a2) {
        for (;;) {
            if (a1->f0x4_32 != v1->f0x4_32) {
                v2 = (void *)a1 + 224;
                if ((uint64_t)v1 - 224 != (uint64_t)a1) {
                    sub_140136670(v2, v1);
                    a1 = v2;
                } else {
                    a1 = v2;
                }
            }
            v1 = (void *)v1 + 224;
            if (v1 == a2) {
                a2 = (void *)a1 + 224;
                return a2;
            }
        }
    }
    a2 = (void *)a1 + 224;
    return a2;
}
