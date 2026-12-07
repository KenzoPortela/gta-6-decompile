#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150ba40.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/system/system_140f2e680.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/weapons/weapons_14150baa0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bae0.h"
#include "americas/src/sub_story/game/weapons/weapons_141927470.h"

void sub_14150ba40(struct s_14150ba40_0 *a1)
{
    struct s_141927470_0 *v1;

    if (sub_140f2eb10(a1->f0x50_64, a1->f0x58_32, 1) != 0) {
        if (a1->f0x40_64 != 0) {
            v1 = (struct s_141927470_0 *)sub_140f2eb10(a1->f0x50_64, a1->f0x58_32, 1);
            sub_141927470(v1, a1->f0x40_64);
        }
    }
    sub_14150bae0(((struct s_14150bae0_0 *)(a1)));
    a1->f0x58_32 = 0x1ffff;
    ((struct class_1466836d0 *)((struct class_1466836d0 *)((uint64_t)a1 + 16)))->dtor(); return;
}
