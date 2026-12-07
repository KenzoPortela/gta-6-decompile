#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/TaskState.h"
#include "americas/src/sub_story/game/task/ai_1415294b0.h"
#include "americas/src/sub_story/game/peds/peds_14288d830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

int8_t class_146540c90::vf0(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t v9;
    uint8_t local_e8[44];
    uint8_t local_b8[116];

    *(uint32_u *)local_b8 = 24;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(11, "AmbientObjectiveId",   &v1);
    *(uint64_u *)&local_b8[8] = v1;
    *(uint32_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_b8[24] = 12;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(11, "_state",   &v2);
    *(uint64_u *)&local_b8[32] = v2;
    *(uint32_u *)&local_b8[40] = 0;
    *(uint32_u *)&local_b8[48] = 12;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(11, "TaskId",   &v3);
    *(uint64_u *)&local_b8[56] = v3;
    *(uint32_u *)&local_b8[64] = 0;
    *(uint32_u *)&local_b8[72] = 12;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(11, "TaskState",   &v4);
    *(uint64_u *)&local_b8[80] = v4;
    *(uint32_u *)&local_b8[88] = 0;
    *(uint32_u *)&local_b8[96] = 12;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(11, "ActivationTime",   &v5);
    *(uint64_u *)&local_b8[104] = v5;
    *(uint32_u *)&local_b8[112] = 0;
    v6 = this->sub_1457683f0(((uint64_t)(local_b8)), a2);
    *(uint32_u *)local_e8 = 24;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(11, "GiverId",   &v7);
    *(uint64_u *)&local_e8[8] = v7;
    *(uint32_u *)&local_e8[16] = 0;
    *(uint32_u *)&local_e8[24] = 12;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(11, "IsUnlocked",   &v8);
    *(uint64_u *)&local_e8[32] = v8;
    *(uint32_u *)&local_e8[40] = 0;
    v9 = (uint8_t)this->sub_145768490(((uint64_t)(local_e8)), a2) & (uint8_t)v6;
    return v9;
}

uint64_t class_146540c90::sub_1457683f0(uint64_t a2, uint64_t a3)
{
    uint32_t local_18;
    uint64_t local_10;

    local_10 = a3;
    local_18 = 5;
    return this->sub_145768420(0x1c0648e6, 0x9e392641e1b798f2, a2);
}

uint64_t class_146540c90::sub_145768420(uint32_t a2, uint64_t a3, uint64_t a4)
{
    if ((uint8_t)sub_145768470(((void *)(this->f0x18_64)), a2) != 0) {
        return 0;
    }
    return this->vt->vf1(this, a2, a3, a4);
}

int8_t sub_145768470(void *a1, uint32_t a2)
{
    bool v1;

    v1 = sub_1415294b0(a1, a2) != 0;
    return v1;
}

uint64_t class_146540c90::sub_145768490(uint64_t a2, uint64_t a3)
{
    uint32_t local_18;
    uint64_t local_10;

    local_10 = a3;
    local_18 = 2;
    return this->sub_145768420(0x7cde7fb, 0xca971db4c9c1541f, a2);
}
