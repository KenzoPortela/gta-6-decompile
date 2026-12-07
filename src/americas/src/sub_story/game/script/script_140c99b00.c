#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c99b00.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/script/script_140c99d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1454afda0.h"

void sub_140c99b00(struct s_140c99b00_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    sub_1454afda0(a1);
    a1->f0xfc_32 = 0;
    v1 = a1->f0x100_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x100_64 = 0;
    a1->f0xf8_32 = 0;
    sub_140c99be0((void *)a1 + 312);
    v2 = a1->f0x140_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x140_64 = 0;
    sub_140c99be0((void *)a1 + 296);
    v3 = a1->f0x130_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x130_64 = 0;
    a1->f0xfc_32 = 0;
    v4 = a1->f0x100_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    sub_140c99d10((void *)a1 + 208); return;
}
