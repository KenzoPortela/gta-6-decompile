#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77870.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/text/text_140343c50.h"

int8_t sub_140a77870(struct s_140a77870_0 *a1)
{
    struct s_140a77870_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_140a77870_33 *v3;
    uint64_t local_10;

    v1 = (struct s_140a77870_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_140a77870_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_140a77870_32 *)a1->f0x0_64;
            v3 = (struct s_140a77870_33 *)local_10;
        }
    }
    v6 = sub_140a77910(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_140a77910(struct s_140343c50_0 *a1, void *a2, uint8_t a3)
{
    return sub_140343c50(a1, a2, a3);
}
