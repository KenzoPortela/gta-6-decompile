#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438bc200.h"
#include "americas/src/sub_story/game/task/ai_14415a510.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"

int32_t sub_1438bc200(int32_t a1, uint8_t a2)
{
    uint64_t v1, v3, v5;
    void *v2;
    uint32_t v4;

    if ((uint8_t)sub_1438bc3b0((uint32_t)a1, a2) == 0) {
        return 0;
    }
    v1 = sub_144f02e60((uint32_t)a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 32);
    v3 = sub_14415a510(v2, 0);
    v4 = ((uint64_t)(uint32_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 1) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 2) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 3) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 4) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 5) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 6) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 7) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 8) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 9) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 10) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 11) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 12) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 13) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 14) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 15) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 16) == 0) {
        return v4;
    }
    if ((uint8_t)sub_14415a510(v2, 17) == 0) {
        return v4;
    }
    v5 = sub_14415a510(v2, 18);
    return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
}

int8_t sub_1438bc3b0(int32_t a1, uint8_t a2)
{
    return (a1 > -1) & a2;
}
