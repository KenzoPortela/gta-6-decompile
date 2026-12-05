#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404c8a20_32 s_14002cb00_35
#define s_1404c8a20_1 s_140001550_33

struct s_1404c8a20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[20];
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[20];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[1];
    uint16_t f0x8e_16;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c8a20_0) == 145, "");

struct s_1404c8a20_0;
struct s_140001550_33;

void sub_1404c8a20(struct s_1404c8a20_0 *a1, struct s_1404c8a20_1 *a2);

#ifdef __cplusplus
}
#endif
