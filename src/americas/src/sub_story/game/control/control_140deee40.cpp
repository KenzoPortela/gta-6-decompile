#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140deee40.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/renderer/renderer_140137840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_145718b30.h"

void *sub_140deee40(struct s_140deee40_0 *a1)
{
    uint8_t v1, v2;
    struct s_140deee40_32 *v3;
    uint64_t v4;

    v1 = a1->f0x1c_8;
    if (v1 > 40) {
        __trap("bp");
    }
    v2 = *(uint8_t *)(g_1466de9d2 + (uint64_t)v1 * 3);
    if (v2 > 11) {
        return NULL;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = (struct s_140deee40_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 208);
        if (v3 != NULL) {
            v4 = (uint64_t)&g_14659e6c0;
            goto L_b5;
        }
        break;
    case 1:
        v3 = (struct s_140deee40_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 208);
        if (v3 != NULL) {
            v4 = (uint64_t)&g_1465a1360;
            goto L_b5;
        }
        break;
    case 2:
        v3 = (struct s_140deee40_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 208);
        if (v3 != NULL) {
            v4 = (uint64_t)&g_1465a13f0;
            goto L_b5;
        }
        break;
    case 3:
        v3 = (struct s_140deee40_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 208);
        if (v3 != NULL) {
            v4 = (uint64_t)&g_1465a13c0;
            goto L_b5;
        }
        break;
    case 4:
        v3 = (struct s_140deee40_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(24, 208);
        if (v3 != NULL) {
            ((struct class_14659e700 *)((struct class_14659e700 *)v3))->ctor(((struct s_14005bce0_43 *)(a1)));
            return (void *)v3;
        }
        break;
    case 5:
        v3 = (struct s_140deee40_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 208);
        if (v3 != NULL) {
            v4 = (uint64_t)&g_14659e730;
            goto L_b5;
        }
        break;
    case 6:
        v3 = (struct s_140deee40_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 208);
        if (v3 != NULL) {
            v4 = (uint64_t)&g_1465a1420;
            goto L_b5;
        }
        break;
    case 7:
        v3 = (struct s_140deee40_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 208);
        if (v3 != NULL) {
            ((struct class_14659e760 *)((struct class_14659e760 *)v3))->ctor(((struct s_14004bc60_32 *)(a1)));
            return (void *)v3;
        }
        break;
    case 8:
        v3 = (struct s_140deee40_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 208);
        if (v3 != NULL) {
            v4 = (uint64_t)&g_1465a1390;
            goto L_b5;
        }
        break;
    case 9:
        v3 = (struct s_140deee40_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 208);
        if (v3 != NULL) {
            v4 = (uint64_t)&g_1465a1450;
            goto L_b5;
        }
        break;
    case 10:
        v3 = (struct s_140deee40_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(24, 208);
        if (v3 != NULL) {
            ((struct class_14659e970 *)((struct class_14659e970 *)v3))->ctor(((struct s_140d7d450_2 *)(a1)));
            return (void *)v3;
        }
        break;
    case 11:
        __trap("bp");
    default:
        __unreachable();
    }
    return NULL;
L_b5:
    v3->f0x8_64 = (uint64_t)a1;
    v3->f0x0_64 = v4;
    return (void *)v3;
}

struct class_14659e700 *class_14659e700::ctor(struct s_14005bce0_43 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->vt = ((struct class_14659e700_vtbl *)((void *)&g_14659e700));
    this->f0x10_64 = ((uint64_t)(sub_140deee40(((struct s_140077fc0_33 *)(a2->f0x30_64)))));
    return this;
}

struct class_14659e760 *class_14659e760::ctor(struct s_14004bc60_32 *a2)
{
    uint64_t v1, v2;

    this->f0x8_64 = (uint64_t)a2;
    this->vt = ((struct class_14659e760_vtbl *)((void *)&g_14659e760));
    v1 = a2->f0x34_64;
    if (v1 != 0) {
        this->f0x10_64 = ((uint64_t)(sub_140deee40(((struct s_140077fc0_33 *)(v1)))));
        a2 = (struct s_140def010_1 *)this->f0x8_64;
    }
    v2 = a2->f0x3c_64;
    if (v2 != 0) {
        this->f0x18_64 = ((uint64_t)(sub_140deee40(((struct s_140077fc0_33 *)(v2)))));
    }
    return this;
}
