#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1650.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_141ff1650(struct class_1463c0050 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(a1);
    v1 = a1->f0x530_64;
    if (__builtin_expect(!!((v1 >> 35) & 1), 0)) {
        a1->f0x530_64 = v1 & 0xfffffff7ffffffff;
    }
    sub_144ecf9b0(); return;
}
