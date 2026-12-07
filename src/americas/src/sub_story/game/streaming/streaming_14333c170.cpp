#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333c170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333c120.h"
#include "americas/src/sub_story/game/streaming/streaming_14333c350.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t class_1463f95a0::vf9(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7;
    struct s_140b1ee10_0 *v6;
    uint64_t local_28;
    uint32_t local_14;

    if (a2 == NULL) {
        if (a3 == NULL) {
            return 0;
        }
        v1 = this->f0x10_32;
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | this->f0x24_8;
        local_28 = (uint64_t)a3;
        v3 = (uint64_t)&local_14;
        a2 = NULL;
    } else {
        if (a3 == NULL) {
            return 0;
        }
        v4 = a2->f0xec_32 & 0x10000;
        if (v4 != 0) {
            return 0;
        }
        v1 = this->f0x10_32;
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | this->f0x24_8;
        local_28 = (uint64_t)a3;
        v3 = (uint64_t)&local_14;
    }
    sub_14333c350(v1, v2, ((void *)(v3)), a2, local_28);
    v5 = local_14;
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_140b1ee10_0 *)sub_1450ab0d0(a3->f0x9c_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = sub_142ecb740(v6, v5, 0xe4df46d5);
    return (uint8_t)v7 ^ 1;
}
