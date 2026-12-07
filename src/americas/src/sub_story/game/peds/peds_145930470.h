#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145930470_33 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[68885];
    uint32_t f0x10d28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145930470_33) == 68908, "");
struct s_145930470_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[413];
    uint8_t f0x1c5_8;
    uint8_t _pad_0x1c6[22];
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145930470_34) == 484, "");
#define s_145930470_32 class_1462e6510
#define s_145930470_0 class_1466503a0

struct class_1466503a0;

extern const uint8_t g_1463d0f6c[];

void sub_145930470(struct class_1466503a0 *a1);

#ifdef __cplusplus
}
#endif
