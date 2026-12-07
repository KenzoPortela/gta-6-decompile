#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140427c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"

int8_t sub_140427c60(int32_t a1)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1 < -1066529936), 0)) {
        if (a1 == -1500162604) {
            return 4;
        }
        if (a1 == -1191593232) {
            return 0;
        }
    } else {
        if (a1 == -1066529936) {
            return 2;
        }
        if (a1 == -556794296) {
            return 3;
        }
        if (a1 == 227584209) {
            return 1;
        }
    }
    ((void (*)(FD_ANYARGS))sub_1406e9ba0)(  &rax);
    return 4;
}
