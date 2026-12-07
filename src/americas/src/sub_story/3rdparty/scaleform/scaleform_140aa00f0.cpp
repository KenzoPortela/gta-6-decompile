#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa00f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de5d0.h"
#include "americas/src/sub_story/game/task/ai_1409ac710.h"
#include "americas/src/sub_story/game/stats/stats_1442240b0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145710fc0.h"

void class_1465b7d70::sub_140aa00f0()
{
    uint32_t v1, v4, v7, v9, v10;
    uint64_t v2, v6;
    void *v3;
    uint8_t v5, v8, v11;

    v1 = this->f0xa8_32;
    v2 = sub_140aa02c0(this->f0xa4_32, v1);
    if ((uint8_t)sub_1409ac740(this, 1) != 0) {
        v3 = (void *)sub_144e76200();
        VCALL(v3, 8)(v3, 1);
    } else if (this->f0xd6_8 == 1) {
        v4 = this->f0x98_32;
        v5 = this->f0xd7_8;
        if ((v5 & ((uint32_t)v2 == v4)) == 0) {
            if ((uint32_t)v2 != 2 || (this->f0xd3_8 == 0 && ((v1 == 0) | this->f0xde_8) == 0)) {
                if (v5 == 0) {
                    this->f0x9c_32 = v4;
                }
                this->f0x98_32 = v2;
            } else {
                this->f0xd6_8 = 0;
            }
        }
    } else if ((this->f0x98_32 == 2 || this->f0xd4_8 == 1) && (this->f0xd3_8 != 0 || this->f0xde_8 == 1)) {
        if (this->f0xe8_8 == 1) {
            v6 = ((int32_t (*)(FD_ANYARGS))sub_1406de5d0)(this, 1);
            sub_145710fc0(this, (uint32_t)v6, 0);
        } else {
            v7 = this->f0xac_32;
            this->f0xac_32 = v7 != 3 ? v7 : 0;
        }
        this->f0xd6_8 = 1;
    } else if (this->f0xd7_8 == 1 && this->f0xdf_8 == 0 && (this->f0x9c_32 != 2 || (this->f0xd3_8 == 0 && (this->f0xde_8 & 1) == 0))) {
        this->sub_144224860((uint64_t)(1));
    }
    v8 = this->f0xd6_8;
    this->f0xd7_8 = v8;
    this->f0xa4_32 = 0xffffffff;
    v9 = this->f0xa8_32;
    v10 = (uint32_t)sub_140aa02c0(0xffffffff, v9);
    if (v10 == -1) {
        v11 = 0;
        this->f0xd6_8 = v11;
        return;
    }
    if (v10 != 2) {
        v11 = 1;
        this->f0xd6_8 = v11;
        return;
    }
    if (this->f0xd3_8 == 0 && this->f0xde_8 == 0) {
        v11 = (v8 ^ 1) | (v9 != 0);
        this->f0xd6_8 = v11;
        return;
    }
    v11 = 0;
    this->f0xd6_8 = v11;
    return;
}

int32_t sub_140aa02c0(uint32_t a1, uint32_t a2)
{
    return a1 != -1 ? a1 : a2;
}
