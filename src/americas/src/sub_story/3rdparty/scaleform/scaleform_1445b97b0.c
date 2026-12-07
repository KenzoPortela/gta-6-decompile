#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b97b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145878e20.h"

void *sub_1445b97b0(void *a1, void *a2)
{
    struct s_1445b97b0_32 *v1;
    struct s_1445b97b0_33 *v2;
    uint64_t v3, v7, v8, v11, v12, v13;
    struct s_1445b97b0_34 *v4;
    void *v5, *v9, *v10;
    uint32_t v6;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return (void *)0xffffffffffffffff;
    }
    v2 = *(ptr_u *)a2;
    v3 = v2->f0x20_64 & 0xfffffffffffffffc;
    if (*(uint64_u *)v3 << 1 == 0) {
        v4 = (struct s_1445b97b0_34 *)v2->f0x30_64;
        v5 = (void *)VCALL(v4, 1)(v4);
        v1 = *(ptr_u *)a1;
    } else {
        v5 = (void *)(v3 + 12);
    }
    v6 = v2->f0x18_32 | *(uint32_u *)(v2->f0x30_64 + 28) | v2->f0x1c_32;
    v7 = sub_1454c8ab0(v5, strlen(v5));
    v8 = ((v6 & 3) ^ v7) & v1->f0x8_64;
    v9 = (void *)v1 + (v8 << 5);
    v10 = v9 + 16;
    if (*(uint64_u *)v10 == -2 || *(uint64_u *)(v9 + 24) != v8) {
        return (void *)0xffffffffffffffff;
    }
    v11 = v8;
    v12 = v8;
    for (;;) {
        if (v11 == v8) {
            if ((uint8_t)sub_145878e20(v10 + 16, *(uint64_u *)a2) != 0) {
                return (void *)v12;
            }
        }
        v12 = *(uint64_u *)v10;
        if (v12 == -1) break;
        v13 = *(uint64_u *)a1 + (v12 << 5);
        v11 = *(uint64_u *)(v13 + 24);
        v10 = (void *)(v13 + 16);
    }
    return (void *)0xffffffffffffffff;
}
