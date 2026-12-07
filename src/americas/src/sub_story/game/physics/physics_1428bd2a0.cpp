#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1428bd2a0.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/network/network_1416e9b30.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/network/network_144f8dcf0.h"
#include "americas/src/sub_story/game/script/script_145a635d0.h"

int32_t class_146194e60::vf1()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x140_32;
    if (v1 > 5) {
        this->f0x8_32 = 2;
        v2 = v1;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            return this->sub_1428bd2e0((uint64_t)(204));
        case 1:
            return this->sub_1428bd320((uint64_t)(204));
        case 2:
            return this->sub_1428bd3a0((uint64_t)(204));
        case 3:
            return this->sub_1428bd410((uint64_t)(204));
        case 4:
            return this->sub_1428bd480((uint64_t)(204));
        case 5:
            v2 = *(int32_u *)(g_1467514cc + ((uint64_t)v1 << 2)) + (uint64_t)g_1467514cc;
            break;
        default:
            __unreachable();
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int8_t class_146194e60::sub_1428bd2e0(uint64_t x1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1428d4ad0(this->f0x38_32, ((char *)((void *)this)) + 62);
    if ((uint8_t)v1 == 0) {
        this->f0x8_32 = 2;
        v2 = 1;
    } else {
        this->f0x140_32 = 1;
        v2 = this->f0x8_32 == 2;
    }
    return v2;
}

int8_t class_146194e60::sub_1428bd320(uint64_t x1)
{
    uint8_t local_9;

    local_9 = 0;
    if ((uint8_t)sub_1428d4af0(this->f0x38_32, &local_9) == 0) {
        return this->f0x8_32 == 2;
    }
    sub_1428d4b10(this->f0x38_32);
    if ((uint8_t)sub_142894140() != 0) {
        this->f0x8_32 = 2;
        return this->f0x8_32 == 2;
    }
    if ((uint32_t)sub_145a635d0(this->f0x38_32) == 1) {
        this->f0x8_32 = 2;
        sub_1428bd4f0(this->f0x13e_8);
        return this->f0x8_32 == 2;
    }
    if (local_9 == 1) {
        this->f0x140_32 = 2;
        return this->f0x8_32 == 2;
    }
    this->f0x8_32 = 2;
    return this->f0x8_32 == 2;
}

int8_t class_146194e60::sub_1428bd3a0(uint64_t x1)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_10;

    local_10 = 0;
    v1 = (uint32_t)sub_14289dbb0(this->f0x38_32, ((char *)((void *)this)) + 62, 0, &local_10);
    if (v1 != 2) {
        if (v1 != 0) {
            return this->f0x8_32 == 2;
        }
        v2 = local_10;
        if (v2 != 0) {
            this->sub_1428bd500(v2);
            this->f0x140_32 = 3;
            return this->f0x8_32 == 2;
        }
    }
    this->f0x8_32 = 2;
    sub_1428bd4f0(this->f0x13e_8);
    return this->f0x8_32 == 2;
}

int8_t class_146194e60::sub_1428bd410(uint64_t x1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = this->f0x2c_32;
    v2 = ((uint64_t)(sub_140c01760(this->f0x10_64, v1)));
    v3 = sub_1428d4950(this->f0x38_32, ((char *)((void *)this)) + 62, v2, v1);
    if ((uint8_t)v3 == 0) {
        sub_1428d4990(this->f0x38_32);
        this->f0x8_32 = 2;
        sub_1428bd4f0(this->f0x13e_8);
        v3 = (uint32_t)v3;
    } else {
        this->f0x140_32 = 4;
    }
    return (uint8_t)v3 ^ 1;
}

int32_t class_146194e60::sub_1428bd480(uint64_t x1)
{
    uint64_t v1;
    uint8_t local_15;
    uint8_t local_14[4];

    local_15 = 0;
    v1 = sub_1428d4970(this->f0x38_32, &local_15, local_14);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_1428d4990(this->f0x38_32);
    if (local_15 != 1) {
        this->f0x8_32 = 2;
        sub_1428bd4f0(this->f0x13e_8);
    } else {
        this->f0x8_32 = 0;
        this->f0x140_32 = 5;
    }
    return (uint64_t)(uint32_t)v1;
}

void sub_1428bd4f0(uint8_t a1)
{
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        return;
    }
    sub_1428bb350(1); return;
}

void class_146194e60::sub_1428bd500(uint32_t a2)
{
    uint32_t v1;

    sub_144f8dcf0(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 16)), a2);
    sub_1416e9b30(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 16)), a2);
    v1 = this->f0x2c_32;
    memset(sub_140c01760(this->f0x10_64, v1), 0, v1); return;
}
