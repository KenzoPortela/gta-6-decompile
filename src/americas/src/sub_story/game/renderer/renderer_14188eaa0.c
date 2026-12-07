#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14188eaa0.h"
#include "americas/src/sub_story/game/task/ai_14188ec10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"

void sub_14188eaa0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t v1, v4, v6;
    uint8_t v2;
    void *v3, *v5;
    uint8_t local_128[256];

    v1 = *(uint64_u *)a2;
    if (v1 == -1) {
        if (a3 == NULL) {
            return;
        }
        sub_14188ec10(local_128, a3, a7);
        v1 = VCALL(a1, 4)(a1, local_128, 1);
        *(uint64_u *)a2 = v1;
        if (v1 == -1) {
            sub_144e4cc20(local_128, "%s.bk2", local_128);
            v1 = VCALL(a1, 4)(a1, local_128, 1);
            *(uint64_u *)a2 = v1;
            if (v1 == -1) {
                sub_144e4cc20(local_128, "%s.bik", local_128);
                v1 = VCALL(a1, 4)(a1, local_128, 1);
                *(uint64_u *)a2 = v1;
                if (v1 == -1) {
                    return;
                }
            }
        }
    }
    v2 = a8;
    v3 = (void *)a5;
    v4 = VCALL(a1, 20)(a1, v1);
    *(uint64_u *)a4 = v4;
    *(uint32_u *)v3 = v4;
    if (v2 == 0) {
        v5 = (void *)a6;
        v6 = VCALL(a1, 10)(a1, *(uint64_u *)a2, *(uint64_u *)v5, (uint32_t)v4);
        while ((uint32_t)v6 == 0) {
            Sleep(10);
            v6 = VCALL(a1, 10)(a1, *(uint64_u *)a2, *(uint64_u *)v5, *(uint32_u *)v3);
        }
    }
    VCALL(a1, 17)(a1, *(uint64_u *)a2);
    return;
}
