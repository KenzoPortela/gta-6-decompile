#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff25e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/network/network_145118560.h"

void sub_141ff25e0(struct class_1463c0050 *a1)
{
    uint64_t v1;

    sub_145118560((void *)a1 + 1952);
    v1 = a1->f0x530_64;
    if (__builtin_expect(!!((v1 >> 25) & 1), 0)) {
        a1->f0x530_64 = v1 & 0xfffffffffdffffff;
    }
    return;
}
