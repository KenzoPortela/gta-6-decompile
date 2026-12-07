#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457fae00.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

uint32_t sub_1457fae00(struct s_1457fae00_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x434_32;
    if (v1 != a1->f0x430_32) {
        v2 = v1;
    } else {
        sub_145761eb0((void *)a1 + 1072, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x434_32;
    }
    v3 = (void *)a1->f0x438_64;
    a1->f0x434_32 = v2 + 1;
    *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return v1;
}
