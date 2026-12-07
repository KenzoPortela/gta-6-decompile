#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141332950.h"
#include "americas/src/sub_story/game/script/script_140aec130.h"

void sub_141332950(struct class_1462b07f0 *a1, struct s_141332950_1 *a2)
{
    int64_t v1;
    void *v2;

    if (__builtin_expect(!!((int32_t)a2->f0x5c_32 > 0), 0)) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)((void *)a2 + ((uint32_t)*(uint16_u *)((void *)a2 + (v1 << 1) + 84) << 4) + 16);
            if (v2 != NULL) {
                if (a1->vt->vf1(a1, v2, 1)   != (uint64_t)v2) {
                    VCALL(v2, 0)(v2, 1);
                }
            }
            v1 = v1 + 1;
            if (v1 >= (int32_t)a2->f0x5c_32) break;
        }
    }
    a2->f0x5c_32 = 0;
    a2->f0x48_64 = 0x3000200010000;
    a2->f0x50_16 = 4;
    return;
}
