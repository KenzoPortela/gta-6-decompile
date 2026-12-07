#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cdaf0.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee19f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1454cdaf0(struct s_1454cdaf0_0 *a1)
{
    int32_t v1, v3, v6;
    int64_t v2;
    struct s_1454cdaf0_32 *v4;
    void *v5, *v10;
    uint64_t v7, v8, v9, v11;

    v1 = a1->f0x14_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (struct s_1454cdaf0_32 *)a1->f0x30_64;
            if (v4 == NULL) {
                v5 = (void *)a1->f0x18_64;
            } else {
                v6 = v4->f0x14_32;
                v5 = (void *)a1->f0x18_64;
                if (v6 >= 1) {
                    v4 = (struct s_1454cdaf0_32 *)v4->f0x18_64;
                    v7 = *(uint64_u *)(v5 + (v2 << 3));
                    v8 = 0;
                    do {
                        if (*(uint64_u *)((void *)v4 + (v8 << 3)) == v7) goto continue_b8;
                        v8 = v8 + 1;
                    } while ((uint64_t)v6 != v8);
                }
            }
            v9 = v2 << 3;
            v10 = *(ptr_u *)(v5 + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1, v4);
                *(uint64_u *)(a1->f0x18_64 + v9) = 0;
                v3 = a1->f0x14_32;
            }
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x14_32 = 0;
    v11 = a1->f0x18_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    sub_14087d730((void *)a1 + 32); return;
}
