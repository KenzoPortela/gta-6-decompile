#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534eac0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"

int8_t sub_14534eac0(void *a1, uint16_t a2)
{
    uint64_t rax;
    void *v1;
    uint64_t v2, v3;

    if (a2 != 0) {
        v1 = a1 + 4;
        v2 = ((uint64_t)a2 << 3) - 8;
        for (;;) {
            v3 = sub_144e7ac10(v1);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            if (v2 == 0) {
                return v3;
            }
            v1 = v1 + 8;
            v2 = v2 - 8;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}
