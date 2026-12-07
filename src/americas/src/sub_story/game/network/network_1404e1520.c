#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404e1520.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_1452d64e0.h"

uint64_t sub_1404e1520(int32_t a1)
{
    struct s_1404e1520_32 *v1;

    v1 = (struct s_1404e1520_32 *)sub_1452d69b0((uint32_t)a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1404e15f0(v1->f0x8_32);
}

void *sub_1404e1550(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint16_u *)&g_1499a3a78;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499a3a70;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (*(uint32_u *)v4 == a1) {
                return v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return NULL;
}

void *sub_1404e1580(uint32_t a1)
{
    uint16_t v1;
    struct s_1404e1580_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499a3b00;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a3af8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1404e1580_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

void *sub_1404e15f0(uint32_t a1)
{
    uint16_t v1;
    struct s_1404e15f0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499a3b30;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a3b28;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1404e15f0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}
