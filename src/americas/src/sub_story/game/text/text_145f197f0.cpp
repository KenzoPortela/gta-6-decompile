#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f197f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

int8_t sub_145f197f0(uint64_t a1, uint8_t a2, uint64_t a3, struct s_145f197f0_3 *a4, uint64_t a5)
{
    uint64_t v1;
    struct class_14663bde0 *v2;
    struct class_146631fc0 *v3, *v4, *v5, *v6;
    void *v7;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (a4->f0x28_64 != 0) {
        return 1;
    }
    v1 = a5;
    sub_140182fa0(((struct s_140095400_0 *)(local_38)), ((void *)(a3)), 0);
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_3c = 67;
    v3 = (struct class_146631fc0 *)v2->vt->vf14__purecall(v2, v1, 152, &local_3c);
    ((struct class_146631fc0 *)(v3))->ctor(a2, v1, ((struct s_1401822e0_3 *)(local_38)));
    v4 = (struct class_146631fc0 *)a4->f0x28_64;
    if (((v4 == v3) | (v4 == NULL)) == 0) {
        sub_14503e5b0(((struct class_146568df0 *)(v4)));
        v5 = (struct class_146631fc0 *)a4->f0x28_64;
        sub_140181f60(((struct class_146568df0 *)(v5)), a4);
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    sub_14503e5b0(((struct class_146568df0 *)(v3)));
    v6 = (struct class_146631fc0 *)a4->f0x28_64;
    if (v6 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v6)));
    }
    a4->f0x28_64 = (uint64_t)v3;
    a4->f0x12_16 = 0;
    sub_14503e5c0(((struct class_146568df0 *)(v3)));
    v7 = *(ptr_u *)local_38;
    VCALL(v7, 2)(v7, *(uint64_u *)&local_38[8]);
    return a4->f0x28_64 != 0;
}
