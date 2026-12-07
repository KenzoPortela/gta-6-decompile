#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14230a6e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"

void *sub_14230a6e0(struct s_14230a6e0_0 *a1, void *a2)
{
    uint32_t v1, v3, v6;
    void *v2, *v4, *v5;
    uint32_t local_34;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = v1;
    do {
        if (__builtin_expect(!!((uint64_t)v2 == ((uint32_t)a1->f0x8_16 << 3) + a1->f0x0_64), 1)) {
            return NULL;
        }
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            VCALL(v4, 4)(v4, &local_34);
            v6 = *(uint32_u *)a2;
            v5 = local_34 != v6 ? NULL : v4;
            v3 = v6;
        }
        if (v5 != NULL) {
            return v5;
        }
        v2 = v2 + 8;
    } while (v3 != 0);
    return v5;
}
