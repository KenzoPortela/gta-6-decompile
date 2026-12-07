#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145168ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401640b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a17f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1820.h"
#include "americas/src/sub_story/game/peds/peds_145168af0.h"

void sub_145168ab0(struct class_1465fcc30 *a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1->vt->vf8;
    if (v1 == (uint64_t)sub_145168af0) {
        sub_145168af0(a1); return;
    }
    if (v1 == (uint64_t)class_1465fcb70__vf8) {
        class_1465fcb70__vf8((struct class_1465fcb70 *)a1); return;
    }
    if (v1 == (uint64_t)class_1465fcc30__vf8) {
        class_1465fcc30__vf8(a1); return;
    }
    ((fn_t)v1)(a1); return;
}
