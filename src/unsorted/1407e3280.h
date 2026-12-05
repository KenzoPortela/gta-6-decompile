#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407e3280_0 {
    uint8_t _pad_0x0[46900];
    uint8_t f0xb734_8;
    uint8_t _pad_0xb735[223];
    uint8_t f0xb814_8;
    uint8_t _pad_0xb815[95];
    uint8_t f0xb874_8;
    uint8_t _pad_0xb875[79];
    uint8_t f0xb8c4_8;
    uint8_t _pad_0xb8c5[15];
    uint8_t f0xb8d4_8;
    uint8_t _pad_0xb8d5[15];
    uint8_t f0xb8e4_8;
    uint8_t _pad_0xb8e5[15];
    uint8_t f0xb8f4_8;
    uint8_t _pad_0xb8f5[15];
    uint8_t f0xb904_8;
    uint8_t _pad_0xb905[383];
    uint8_t f0xba84_8;
    uint8_t _pad_0xba85[31];
    uint8_t f0xbaa4_8;
    uint8_t _pad_0xbaa5[4603];
    uint32_t f0xcca0_32;
    uint8_t _pad_0xcca4[1284];
    uint32_t f0xd1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e3280_0) == 53676, "");

struct class_1461dcdf0;

void *sub_1407e3280(struct class_1461dcdf0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
