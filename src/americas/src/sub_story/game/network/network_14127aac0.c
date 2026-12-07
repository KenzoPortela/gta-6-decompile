#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14127aac0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/network/network_14553d070.h"

uint64_t sub_14127aac0(struct s_14127aaf0_0 *a1, uint64_t a2, struct s_14127aac0_2 *a3, uint64_t a4)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a3->f0x5_8;
    if (a3->f0x4_8 != 1) {
        v2 = 0;
    } else {
        v2 = a3->f0x0_32;
    }
    return sub_14127aaf0(a1, a2, v2, v1, a4);
}

void *sub_14127aaf0(struct s_14127aaf0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v2, *v8;
    uint64_t v3, v6, v7, v9, v10;
    int8_t v4;
    bool v5;

    v1 = (void *)a5;
    if (((a2 == 0) | (a1 == NULL)) != 0) {
        a1 = NULL;
        return (void *)a1;
    }
    if (a3 > 15) {
        a1 = NULL;
        return (void *)a1;
    }
    switch ((uint64_t)a3) {
    case 0: case 4:
        *(uint64_u *)v1 = a2;
        return (void *)a1;
    case 1: case 2:
        v2 = (void *)a1->f0x0_64;
        if (v2 == NULL) {
            a1 = NULL;
            a2 = 0;
            *(uint64_u *)v1 = a2;
            return (void *)a1;
        }
        a1 = (struct s_14127aaf0_0 *)v2;
        a2 = strlen(v2);
        *(uint64_u *)v1 = a2;
        return (void *)a1;
    case 3:
        v3 = a1->f0x0_64;
        v4 = a1->f0xf_8;
        v5 = v4 < 0;
        a2 = v5 ? (uint64_t)((uint32_t)(uint8_t)v4 & 0x7f) : (uint64_t)a1->f0x8_16;
        a1 = (struct s_14127aaf0_0 *)(v5 ? (uint64_t)a1 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb));
        *(uint64_u *)v1 = a2;
        return (void *)a1;
    case 5:
        a1 = (struct s_14127aaf0_0 *)a1->f0x0_64;
        if (a1 == NULL) {
            a2 = 0;
            *(uint64_u *)v1 = a2;
            return (void *)a1;
        }
        a2 = wcslen(a1) << 1;
        *(uint64_u *)v1 = a2;
        return (void *)a1;
    case 6: case 9: case 10: case 13:
        a1 = NULL;
        return (void *)a1;
    case 7:
        a1 = NULL;
        a2 = 0;
        *(uint64_u *)v1 = a2;
        return (void *)a1;
    case 8:
        v6 = 1;
        v7 = a1->f0x0_32;
        v8 = (void *)sub_144da8040(v6, v7);
        break;
    case 11: case 12:
        *(uint64_u *)v1 = 0;
        if (a4 == 255) {
            a1 = NULL;
            return (void *)a1;
        }
        v9 = a4;
        v10 = a1->f0x0_32;
        v8 = (void *)sub_144da8040(v9, v10);
        break;
    case 14: case 15:
        *(uint64_u *)v1 = 0;
        if (a4 == 255) {
            a1 = NULL;
            return (void *)a1;
        }
        v8 = (void *)sub_14553d070(a4, a1->f0x0_64);
        break;
    default:
        __unreachable();
    }
    if (v8 == NULL) {
        a1 = NULL;
        a2 = 0;
        *(uint64_u *)v1 = a2;
        return (void *)a1;
    }
    a1 = (struct s_14127aaf0_0 *)v8;
    a2 = strlen(v8);
    *(uint64_u *)v1 = a2;
    return (void *)a1;
}
