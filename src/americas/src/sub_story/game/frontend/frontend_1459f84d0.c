#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f84d0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"

void sub_1459f84d0(struct s_1459f84d0_0 *a1, uint8_t a2, struct s_1409f6670_1 *a3)
{
    if (__builtin_expect(!!(a1->f0x12c_8 == a2), 0)) {
        return;
    }
    a1->f0x12c_8 = a2;
    if (a2 == 3) {
        sub_1459f8490(a1, 0);
    }
    sub_1409f63c0(a1, a3); return;
}
