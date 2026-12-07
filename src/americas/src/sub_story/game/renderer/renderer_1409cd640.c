#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd640.h"
#include "americas/src/sub_story/game/renderer/renderer_141b774b0.h"

void *sub_1409cd640(void *a1, void *a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a1 == a2) {
        return a2;
    }
    v1 = a1 + 24;
    if (v1 != a2) {
        for (;;) {
            v2 = *(uint32_u *)v1;
            if (*(uint32_u *)a1 != v2) {
                v3 = a1 + 24;
                if ((uint64_t)v1 - 24 != (uint64_t)a1) {
                    *(uint32_u *)v3 = v2;
                    sub_141b774b0(a1 + 32, v1 + 8);
                    a1 = v3;
                } else {
                    a1 = v3;
                }
            }
            v1 = v1 + 24;
            if (v1 == a2) {
                a2 = a1 + 24;
                return a2;
            }
        }
    }
    a2 = a1 + 24;
    return a2;
}
