#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140b7b470.h"
#include "americas/src/sub_story/game/control/control_140785000.h"

int32_t sub_140b7b470(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint16_t v2, v5, v7;
    void *v3;
    uint64_t v4, v6, v8;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v2 = *(uint16_u *)&g_1499fd258;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1499fd250;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a2) {
                v1 = *(uint32_u *)(v3 + 56);
                *(uint32_u *)a1 = v1;
                return v1;
            }
            v3 = v3 + 64;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = *(uint16_u *)&g_1499fd268;
    if (v5 != 0) {
        v3 = *(ptr_u *)&g_1499fd260;
        v6 = v5;
        do {
            if (*(uint32_u *)v3 == a2) {
                v1 = *(uint32_u *)(v3 + 56);
                *(uint32_u *)a1 = v1;
                return v1;
            }
            v3 = v3 + 64;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v7 = *(uint16_u *)&g_1499fd278;
    if (v7 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v3 = *(ptr_u *)&g_1499fd270;
    v8 = v7;
    do {
        if (*(uint32_u *)v3 == a2) {
            v1 = *(uint32_u *)(v3 + 56);
            *(uint32_u *)a1 = v1;
            return v1;
        }
        v3 = v3 + 64;
        v8 = v8 - 1;
    } while (v8 != 0);
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return v1;
}
