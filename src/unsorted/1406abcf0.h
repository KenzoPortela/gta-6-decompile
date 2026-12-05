#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406abfb0_1 s_1404a5170_0
#define s_1406abcf0_0 s_1406ab8d0_32

struct s_1406abcf0_32 {
    uint8_t _pad_0x0[5];
    uint8_t f0x5_8;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406abcf0_32) == 7, "");
struct s_1406abfb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406abfb0_0) == 25, "");
struct s_1406abfb0_32 {
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
    uint32_t f0x9_32;
    uint8_t f0xd_8;
    uint32_t f0xe_32;
    uint32_t f0x12_32;
    uint32_t f0x16_32;
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406abfb0_32) == 28, "");

struct class_1465f9120;
struct s_1406ab8d0_32;
struct s_1406abfb0_0;

uint64_t sub_1406abcf0(struct s_1406abcf0_0 *a1, struct class_1465f9120 *a2, uint32_t a3, uint64_t a4);
uint64_t sub_1406abfb0(struct s_1406abfb0_0 *a1, struct class_1465f9120 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
