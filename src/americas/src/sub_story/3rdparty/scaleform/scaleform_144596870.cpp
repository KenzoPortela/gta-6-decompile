#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596870.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459fce0.h"

void sub_144596870(struct s_144596870_0 *a1, void *a2)
{
    struct s_144596870_32 *v1, *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5, *v8;
    uint8_t v6, v7;
    struct class_1466375f0 *v9;
    struct s_144596870_33 *v10;
    uint32_t local_2c;

    v1 = (struct s_144596870_32 *)a1->f0x418_64;
    v2 = (struct s_144596870_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v2->f0x29_8 = 0;
    v3 = v2->f0x4c_32;
    if ((int32_t)(v2->f0x50_32 - v3) > 1) {
        v4 = v3;
    } else {
        sub_1407d6ce0(v2, 2);
        v4 = v2->f0x4c_32;
    }
    v5 = (void *)v2->f0x60_64;
    v6 = *(uint8_t *)(((char *)(v5)) + (uint32_t)v4);
    v7 = *(uint8_t *)(((char *)(v5)) + (uint32_t)(v4 + 1));
    v2->f0x4c_32 = (uint32_t)v4 + 2;
    v8 = *(ptr_u *)(a1->f0x38_64 + 56);
    v9 = (struct class_1466375f0 *)VCALL(v8, 10)(v8, 112, 0);
    ((struct class_1466375f0 *)(v9))->ctor();
    sub_14459fd50(v9, a1, *(uint32_u *)a2);
    if (a1->f0x3b8_32 == 0) {
        v10 = (struct s_144596870_33 *)a1->f0x38_64;
        local_2c = ((uint32_t)v7 << 8) | v6;
        sub_1407d4e40(((struct class_146636690 *)(v10)), &local_2c, ((struct class_146568df0 *)(v9)));
    }
    sub_140d07710(((struct class_146568df0 *)(v9)));
    return;
}
