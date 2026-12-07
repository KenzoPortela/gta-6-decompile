#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14183bf00_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183bf00_1) == 45, "");
struct s_14183bf00_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[88];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183bf00_32) == 144, "");
#define s_14183bf00_33 class_1462f7170

struct s_14183bf00_1;

extern const uint8_t g_1462fe9e8[];

uint64_t class_1463ce850__vf3(uint64_t a1, struct s_14183bf00_1 *a2);

#ifdef __cplusplus
}
#endif
