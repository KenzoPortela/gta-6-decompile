#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140470880.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"

int8_t sub_140470880(struct s_140470880_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = a1->f0x2ff0_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 * 184;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + v3 + 0x2bb0);
        if (v4 == NULL) goto continue_b4;
        v5 = VCALL(v4, 1)(v4, 0xa47eab50);
        if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
            return 1;
        }
    continue_b4:
        v3 = v3 + 184;
    } while (v2 != v3);
    return 0;
}
