#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f36450.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_141abfab0.h"

int8_t sub_145f36450(struct s_145f36450_0 *a1, float a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = as_u32(a2);
    sub_141abfab0((void *)a1 + 8, local_40, &local_44);
    v1 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] != 0) {
        v2 = *(ptr_u *)local_40;
        v3 = v1 & 0xf;
        v4 = v1 >> 4;
        *(float_u *)(v2 + v4 * 144 + (v3 << 3) + 16) = a2;
    } else {
        v4 = v1 >> 4;
        v2 = *(ptr_u *)local_40;
        v3 = v1 & 0xf;
    }
    return (a1->f0x30_32 | *(uint32_u *)(v2 + v4 * 144 + (v3 << 3) + 20)) == 0;
}
