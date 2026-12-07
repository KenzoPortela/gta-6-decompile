#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a1aca0_32 s_141a1ac00_16
#define s_141a1aca0_33 s_141a1ac00_32
#define s_141a1aca0_34 s_140014c20_0

struct s_141a1ac00_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1ac00_16) == 32, "");
struct s_141a1ac00_32 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint64_t f0x5c_64;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1ac00_32) == 116, "");
#define s_141a1ac60_0 class_1465aac30
#define s_141a1aca0_0 class_1465aac30
#define s_141a1ac60_32 class_1465fb480

struct class_1465aac30;
struct s_141a1ac00_16;

void sub_141a1ac60(struct class_1465aac30 *a1);
void sub_141a1aca0(struct class_1465aac30 *a1);

#ifdef __cplusplus
}
#endif
