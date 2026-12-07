#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400317f0.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032b490.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff03c0.h"

struct s_144ff03c0_16 *sub_144ff02e0(struct class_1463dd760 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1;

    if (__builtin_expect(!!(a5 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = sub_144ff0330(a1);
    }
    return (struct s_144ff03c0_16 *)sub_144ff03c0(*(uint64_u *)&g_149c3b740, a2, a3, a1, v1, a4);
}

uint64_t sub_144ff0330(struct class_1463dd760 *a1)
{
    struct class_1463ddb40 *v1;
    void *v2;
    struct s_144ff0330_32 *v3;
    uint64_t v4;

    v1 = (struct class_1463ddb40 *)a1->f0x778_64;
    if (v1 != NULL) {
        if (v1->f0x770_64 == 0) {
            return 0;
        }
        if (v1->f0x751_8 != 0 || v1->f0x753_8 != 1) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf12)(v1)   == 0) {
            return 0;
        }
        v2 = (void *)v1 + 1904;
    } else {
        v2 = (void *)a1 + 1904;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (int64_t)(int32_t)v3->f0x184_32 << 4;
    if (*(uint32_u *)(g_148563b8c + v4) == 0 && *(uint32_u *)(g_148563f0c + v4) == 0) {
        return 0;
    }
    return (uint64_t)v3 + 32;
}
