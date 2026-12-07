#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de460.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de5d0.h"
#include "americas/src/sub_story/game/stats/stats_140ae2820.h"
#include "americas/src/sub_story/game/network/network_1441f9900.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/stats/stats_144fc2390.h"

uint64_t class_1465b7d70::sub_1406de460()
{
    struct s_1406de460_32 *v1;
    uint64_t v2, v3, v5, v7, v8, v10, v12;
    uint8_t v4, v6, v11, v13;
    void *v9;

    v1 = (struct s_1406de460_32 *)sub_144ea4d00();
    v2 = this->sub_1406de550();
    v3 = this->sub_1406de570();
    v4 = (uint8_t)sub_144fc2390(this);
    if (__builtin_expect(!!((uint8_t)(v4 == 0 ? (uint32_t)(uint8_t)v2 : (uint32_t)(uint8_t)v3) == 0), 1)) {
        v5 = sub_1406de590(((struct s_1406de590_0 *)(v1)));
        if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
            return v5;
        }
    }
    v6 = v1->f0x131_8;
    v7 = sub_1406de5d0(this);
    v8 = this->f0x50_64;
    v9 = (void *)this->f0x58_64;
    v10 = sub_140ae2820(v8, v9);
    v11 = 1;
    v5 = (v10 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v10 != 0 && (uint32_t)v7 == 1), 0)) {
        v12 = sub_1441f9d70(v8, v9);
        v11 = 1;
        v5 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
    }
    if (__builtin_expect(!!((v6 & 2) != 0), 1)) {
        v13 = (int32_t)v1->f0x98_32 > -1;
        if (__builtin_expect(!!(((uint8_t)v2 | ((v6 & 4) >> 2) | v13) != 0), 1)) {
            v11 = v13;
        } else {
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (v4 ^ 1));
            v11 = v5;
        }
    }
    this->f0xd9_8 = ((uint8_t)v3 | v11) ^ 1;
    return v5;
}

int8_t class_1465b7d70::sub_1406de550()
{
    if (this->f0xdc_8 != 1 || (this->f0xdb_8 & 1) == 0) {
        return this->f0xe6_8;
    }
    return 1;
}

int8_t class_1465b7d70::sub_1406de570()
{
    if (this->f0xdc_8 != 1 || (this->f0xdb_8 & 1) != 0) {
        return this->f0xe7_8;
    }
    return 1;
}

uint64_t sub_1406de590(struct s_1406de590_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t v4;

    v1 = a1->f0x104_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 != a1->f0xa8_32), 1)) {
        v3 = 1;
    } else if ((a1->f0x132_8 & 0x40) != 0) {
        v3 = a1->f0xb8_32 != v1;
    } else {
        v3 = 0;
    }
    v4 = a1->f0x130_8;
    if ((v4 & 0x40) == 0) {
        v2 = (rax & 0xffffffffffffff00) | ((v4 < 0) | v3);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
