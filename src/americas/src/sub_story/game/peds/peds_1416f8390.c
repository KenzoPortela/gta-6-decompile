#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416f8390.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/script/script_14074bd00.h"

void sub_1416f8390(struct class_1463f1b30 *a1, void *a2)
{
    uint64_t v1, v7;
    void *v2, *v4;
    int32_t v3;
    uint32_t v5;
    struct s_14074bd00_2 *v6;

    v1 = VCALL(a2, 10)(a2);
    v2 = *(ptr_u *)a2;
    if ((uint8_t)v1 != 0) {
        v2 = v2 + 88;
    }
    v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v2))(a2, v2);
    if (v3 != 0 && v3 <= 240) {
        v4 = (void *)a1 + ((uint64_t)(uint32_t)v3 << 4);
        v5 = *(uint32_u *)(v4 + 1268);
        if (v5 != 0) {
            v6 = *(ptr_u *)(v4 + 1272);
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
            do {
                sub_14074bd00(a2, (uint32_t)v3, v6);
                v6 = (void *)v6 + 40;
                v7 = v7 - 40;
            } while (v7 != 0);
        }
    }
    return;
}
