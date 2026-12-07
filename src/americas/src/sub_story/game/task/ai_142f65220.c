#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142f65220.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_142f65220(struct s_142f65220_0 *a1, void *a2)
{
    void *v1, *v6, *v8;
    uint16_t v2;
    uint64_t v3, v4, v5, v9;
    uint32_t v7;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v1 + v5);
            VCALL(v6, 1)(v6, &local_44);
            VCALL(a2, 1)(a2, &local_48);
            v7 = local_44;
            if (v7 == local_48) {
                return (uint64_t)v7;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v3 = a1->f0x8_16;
        v1 = (void *)a1->f0x0_64;
    }
    if ((uint16_t)v3 != a1->f0xa_16) {
        v8 = v1;
    } else {
        v8 = (void *)sub_144d9c140(8, ((uint64_t)(uint16_t)v3 << 3) + 128);
        memcpy(v8, v1, (uint32_t)(uint16_t)v3 << 3);
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        a1->f0xa_16 = (uint16_t)v3 + 16;
        a1->f0x0_64 = (uint64_t)v8;
        v3 = a1->f0x8_16;
    }
    v9 = (uint16_t)v3;
    a1->f0x8_16 = v3 + 1;
    *(ptr_u *)(v8 + (v9 << 3)) = a2;
    return v9;
}
