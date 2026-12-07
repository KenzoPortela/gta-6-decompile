#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1451d3cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"

int8_t sub_1451d3cb0(void *a1, void *a2)
{
    struct s_1451d3cb0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    bool v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1451d3cb0_32 *)sub_1451d3d00(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = v1->f0x8_64;
        v4 = ((uint64_t)v2 << 6) - 64;
        for (;;) {
            v5 = v3 == (uint64_t)a1;
            v1 = (struct s_1451d3cb0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v5);
            if (__builtin_expect(!!(v5), 1)) {
                return (uint64_t)v1;
            }
            if (v4 == 0) {
                return (uint64_t)v1;
            }
            v3 = v3 + 64;
            v4 = v4 - 64;
        }
    }
    return 0;
}

void *sub_1451d3d00(uint64_t a1)
{
    int32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14aa56d20;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)&g_14aa56660;
    v3 = ((int64_t)v1 << 4) + ((int64_t)v1 << 5);
    for (;;) {
        if (*(uint64_u *)(v2 + 8) == a1) {
            v4 = v2 + 16;
            break;
        }
        if (v3 == 48) {
            v4 = NULL;
            break;
        }
        v2 = v2 + 48;
        v3 = v3 - 48;
    }
    return v4;
}
