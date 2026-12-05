#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140aa00f0.h"
#include "unsorted/1401160e0.h"
#include "unsorted/1406de5d0.h"
#include "unsorted/1409ac710.h"
#include "unsorted/1442240b0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/145710fc0.h"

int32_t class_1465b7d70::sub_140aa00f0()
{
    uint32_t v1, v4, v7, v9;
    uint64_t v2, v6, v10;
    void *v3;
    uint8_t v5, v8, v11, v12;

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
            v6 = sub_1406de5d0(this);
            sub_145710fc0(this, (uint32_t)v6, 0);
        } else {
            v7 = this->f0xac_32;
            this->f0xac_32 = v7 != 3 ? v7 : 0;
        }
        this->f0xd6_8 = 1;
    } else if (this->f0xd7_8 == 1 && this->f0xdf_8 == 0 && (this->f0x9c_32 != 2 || (this->f0xd3_8 == 0 && (this->f0xde_8 & 1) == 0))) {
        this->sub_144224860();
    }
    v8 = this->f0xd6_8;
    this->f0xd7_8 = v8;
    this->f0xa4_32 = 0xffffffff;
    v9 = this->f0xa8_32;
    v10 = sub_140aa02c0(0xffffffff, v9);
    if ((uint32_t)v10 == -1) {
        v11 = 0;
        this->f0xd6_8 = v11;
        return v10;
    }
    if ((uint32_t)v10 != 2) {
        v11 = 1;
        this->f0xd6_8 = v11;
        return v10;
    }
    if (this->f0xd3_8 == 0 && this->f0xde_8 == 0) {
        v12 = v9 != 0;
        v11 = (v8 ^ 1) | v12;
        v10 = (v10 & 0xffffffffffffff00) | v12;
        this->f0xd6_8 = v11;
        return v10;
    }
    v11 = 0;
    this->f0xd6_8 = v11;
    return v10;
}

int32_t sub_140aa02c0(uint32_t a1, uint32_t a2)
{
    return a1 != -1 ? a1 : a2;
}
