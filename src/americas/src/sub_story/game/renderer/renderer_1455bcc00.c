#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bcc00.h"
#include "americas/src/sub_story/game/renderer/renderer_143296140.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bc2c0.h"

void sub_1455bcc00(uint8_t a1)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1 != 69), 0)) {
        if (a1 != 205) {
            if (a1 != 197) {
                if (__builtin_expect(!!(a1 != 77), 1)) {
                    return;
                }
                v1 = 1;
            } else {
                v1 = 2;
            }
        } else {
            v1 = 3;
        }
    } else {
        v1 = 0;
    }
    v2 = (void *)g_148564338 + v1;
    if (*(uint8_t *)v2 == 0) {
        *(uint8_t *)&g_1485644a8 = *(uint8_t *)&g_1485644a8 + 1;
        *(uint8_t *)v2 = *(uint8_t *)(g_1463deedc + v1);
    }
    return;
}
