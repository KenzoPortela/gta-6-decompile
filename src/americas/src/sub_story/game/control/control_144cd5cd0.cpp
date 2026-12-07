#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144cd5cd0.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"

void class_1467236a0::sub_144cd5cd0(void *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = *(uint8_t *)a2;
    this->f0x5a0_32 = v1 == 1 ? 1 : (uint32_t)(v1 == 2) << 1;
    v2 = *(uint8_t *)(((char *)(a2)) + 1);
    this->f0x5a4_32 = v2 == 1 ? 1 : (uint32_t)(v2 == 2) << 1;
    v3 = *(uint8_t *)(((char *)(a2)) + 2);
    this->f0x5a8_32 = v3 == 1 ? 1 : (uint32_t)(v3 == 2) << 1;
    v4 = *(uint8_t *)(((char *)(a2)) + 3);
    this->f0x5ac_32 = v4 == 1 ? 1 : (uint32_t)(v4 == 2) << 1;
    v5 = *(uint8_t *)(((char *)(a2)) + 4);
    this->f0x5b0_32 = v5 == 1 ? 1 : (uint32_t)(v5 == 2) << 1;
    v6 = *(uint8_t *)(((char *)(a2)) + 5);
    this->f0x5b4_32 = v6 == 1 ? 1 : (uint32_t)(v6 == 2) << 1;
    v7 = *(uint8_t *)(((char *)(a2)) + 6);
    this->f0x5b8_32 = v7 == 1 ? 1 : (uint32_t)(v7 == 2) << 1;
    v8 = *(uint8_t *)(((char *)(a2)) + 7);
    this->f0x5bc_32 = v8 == 1 ? 1 : (uint32_t)(v8 == 2) << 1;
    v9 = *(uint8_t *)(((char *)(a2)) + 8);
    this->f0x5c0_32 = v9 == 1 ? 1 : (uint32_t)(v9 == 2) << 1;
    v10 = *(uint8_t *)(((char *)(a2)) + 9);
    this->f0x5c4_32 = v10 == 1 ? 1 : (uint32_t)(v10 == 2) << 1;
    v11 = *(uint8_t *)(((char *)(a2)) + 10);
    this->f0x5c8_32 = v11 == 1 ? 1 : (uint32_t)(v11 == 2) << 1;
    return;
}
