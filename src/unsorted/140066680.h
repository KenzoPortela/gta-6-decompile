#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140066680_2 s_140066290_1

struct s_140066680_0 {
    uint8_t _pad_0x0[1160];
    uint32_t f0x488_32;
    uint32_t f0x48c_32;
    uint64_t f0x490_64;
    uint8_t f0x498_8;
    uint8_t _pad_0x499[11];
    uint8_t f0x4a4_8;
    uint8_t f0x4a5_8;
    uint16_t f0x4a6_16;
    uint8_t _pad_0x4a8[16];
    uint64_t f0x4b8_64;
    uint32_t f0x4c0_32;
    uint8_t _pad_0x4c4[24];
    uint8_t f0x4dc_8;
    uint8_t _pad_0x4dd[1];
    uint8_t f0x4de_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140066680_0) == 1247, "");

struct class_14646e7e0;
struct s_140066680_0;
struct s_140066290_1;

uint64_t sub_140066680(struct s_140066680_0 *a1, struct class_14646e7e0 *a2, struct s_140066680_2 *a3);

#ifdef __cplusplus
}
#endif
