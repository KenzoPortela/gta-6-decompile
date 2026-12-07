#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141964eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ab20.h"

void *sub_141964eb0(struct s_141964eb0_0 *a1, float a2, void *a3)
{
    struct s_141964eb0_0 *v1, *v4;
    float v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = NULL;
        a1 = NULL;
    } else {
        v1 = NULL;
        for (;;) {
            v2 = a1->f0x4_f32;
            if (v2 > a2) {
                v3 = 16;
            } else {
                if (!(a2 > v2)) break;
                v3 = 24;
            }
            v4 = *(ptr_u *)((void *)a1 + v3);
            if (v4 == NULL) {
                v1 = a1;
                a1 = NULL;
                break;
            }
            v1 = a1;
            a1 = v4;
        }
    }
    if (a3 != NULL) {
        *(ptr_u *)a3 = v1;
    }
    return (void *)a1;
}
