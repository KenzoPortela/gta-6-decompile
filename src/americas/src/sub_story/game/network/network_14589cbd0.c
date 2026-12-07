#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589cbd0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_141bae560.h"
#include "americas/src/sub_story/game/peds/peds_141bae5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_14589cbd0(struct class_14652df90 *a1)
{
    void *v1;

    a1->f0x6158_32 = (uint32_t)sub_144fd53c0();
    v1 = (void *)a1->f0x6120_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14589cc10(v1) == 0) {
            return;
        }
    }
    sub_141bae5f0(a1); return;
}

int8_t sub_14589cc10(void *a1)
{
    void *v1;

    v1 = a1 + 16;
    if (__builtin_expect(!!((uint8_t)sub_141bae560(v1, 0xb1091b1d) != 0), 0)) {
        return 1;
    }
    return sub_141bae560(v1, 0xeddf6250);
}
