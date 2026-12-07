#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412f5ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_142cf91f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"

int32_t sub_1412f5ec0(struct s_1412f5ec0_0 *a1, void *a2)
{
    uint64_t rsi;
    uint64_t rbp;
    struct s_1412f5ec0_32 *v1;
    uint64_t v2, v4;
    struct s_1412f5ec0_34 *v3;
    uint8_t local_2a[2];

    v1 = (struct s_1412f5ec0_32 *)a1->f0x58_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return (v2 & 0xffffffffffffff00) | (((uint8_t)v2 | (uint8_t)rbp) & 1);
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return (v2 & 0xffffffffffffff00) | (((uint8_t)v2 | (uint8_t)rbp) & 1);
    }
    sub_140133280(local_2a, 1, 1);
    v3 = (struct s_1412f5ec0_34 *)sub_144f01450(a1);
    if (v3 == NULL) {
        sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
        return (v2 & 0xffffffffffffff00) | (((uint8_t)v2 | (uint8_t)rbp) & 1);
    }
    v4 = sub_144f3add0(v3, 37);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 == 0 && v3->f0x1250_32 == 2) {
        if (sub_144f200a0(v3->f0x68_32) != (uint64_t)a2) {
            sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
            return (v2 & 0xffffffffffffff00) | (((uint8_t)v2 | (uint8_t)rbp) & 1);
        }
        rbp = (uint32_t)sub_142cf91f0(a1);
    }
    v2 = 0;
    sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
    return (v2 & 0xffffffffffffff00) | (((uint8_t)v2 | (uint8_t)rbp) & 1);
}
