#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f19500.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

int8_t sub_145f19500(uint64_t a1, uint8_t a2, void *a3, struct s_145f19500_3 *a4, uint64_t a5)
{
    struct class_14663bde0 *v1;
    uint64_t v2;
    struct class_146632080 *v3, *v4, *v5, *v6;
    uint32_t local_24;

    if (a4->f0x28_64 != 0) {
        return 1;
    }
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = a5;
    local_24 = 67;
    v3 = (struct class_146632080 *)v1->vt->vf14__purecall(v1, v2, 176, &local_24);
    ((struct class_146632080 *)(v3))->ctor_2(a2, a3);
    v4 = (struct class_146632080 *)a4->f0x28_64;
    if (((v4 == v3) | (v4 == NULL)) == 0) {
        sub_14503e5b0(((struct class_146568df0 *)(v4)));
        v5 = (struct class_146632080 *)a4->f0x28_64;
        sub_140181f60(((struct class_146568df0 *)(v5)), a4);
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    sub_14503e5b0(((struct class_146568df0 *)(v3)));
    v6 = (struct class_146632080 *)a4->f0x28_64;
    if (v6 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v6)));
    }
    a4->f0x28_64 = (uint64_t)v3;
    a4->f0x12_16 = 0;
    sub_14503e5c0(((struct class_146568df0 *)(v3)));
    return a4->f0x28_64 != 0;
}
