#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445851c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

int8_t sub_1445851c0(void *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1, *v2;
    struct class_14656a460 *v3;

    v1 = a2 - 8;
    do {
        v2 = *(ptr_u *)a2;
        if (v1 == v2) break;
        v3 = *(ptr_u *)a1;
    } while (v3->vt->vf8__purecall(v3, v2, a3, 0)   < a4);
    return v1 != v2;
}
