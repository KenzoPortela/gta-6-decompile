#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141985900.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f0e0.h"
#include "americas/src/sub_story/game/script/script_141977120.h"
#include "americas/src/sub_story/game/script/script_141977150.h"

void sub_141985900(int32_t a1)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1 != 0 && a1 <= 96), 1)) {
        v1 = sub_141977150(0);
        v2 = (void *)sub_141977120((uint32_t)v1);
        if (v2 != NULL) {
            sub_141985940(v2, (uint32_t)a1); return;
        }
    }
    return;
}

void sub_141985940(void *a1, uint32_t a2)
{
    sub_141985950(a1 + 408, a2); return;
}

void sub_141985950(struct s_141985950_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    v4 = 0;
    while (*(uint32_u *)(v2 + v3) != a2) {
        v4 = v4 + 1;
        v3 = v3 + 16;
        if (__builtin_expect(!!(v1 == v4), 1)) {
            return;
        }
    }
    sub_140a8f0e0(a1, (uint32_t)v4); return;
}
