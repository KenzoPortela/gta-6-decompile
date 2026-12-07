#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da88f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b94d30.h"

void sub_141da88f0(struct s_141da88f0_0 *a1)
{
    uint64_t v1, v2;
    struct s_141da88f0_32 *v3, *v4, *v5;
    void *v6, *v7, *v9, *v10;
    uint32_t v8;

    v1 = a1->f0x610_64;
    v2 = 0;
    v3 = (struct s_141da88f0_32 *)a1->f0x600_64;
    do {
        v4 = (void *)a1 + v2;
        if (v3 == NULL) {
            v5 = (struct s_141da88f0_32 *)a1->f0x608_64;
            if (v5 != NULL) {
                v5->f0x8_64 = (uint64_t)v4;
                *(uint64_u *)((void *)v4 + 16) = a1->f0x608_64;
                a1->f0x608_64 = (uint64_t)v4;
                v3 = (struct s_141da88f0_32 *)a1->f0x600_64;
                if (v3 != NULL) goto continue_b5;
                a1->f0x600_64 = (uint64_t)v4;
                v3 = v4;
                goto continue_b5;
            }
            v6 = (void *)a1 + 1544;
            *(ptr_u *)v6 = v4;
        } else {
            v4->f0x8_64 = (uint64_t)v3;
            v7 = (void *)v3 + 16;
            *(ptr_u *)v7 = v4;
        }
        a1->f0x600_64 = (uint64_t)v4;
        v3 = v4;
    continue_b5:
        v2 = v2 + 24;
    } while (v2 != 1536);
    a1->f0x610_64 = v1 + 64;
    sub_145b94d30((void *)a1 + 1576);
    if (a1->f0x638_32 >= 16) {
        a1->f0x63c_32 = 0;
        return;
    }
    v8 = a1->f0x63c_32;
    v9 = (void *)a1->f0x640_64;
    v10 = (void *)a1 + 1608;
    if (v8 != 0) {
        memcpy(v10, v9, (uint64_t)v8 << 2);
    }
    if (((v9 == NULL) | (v10 == v9)) == 0) {
        sub_144d9c130(v9);
    }
    a1->f0x640_64 = (uint64_t)v10;
    a1->f0x638_32 = 16;
    a1->f0x63c_32 = 0;
    return;
}
