#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e08150_34 s_14016b620_0
#define s_143e08380_34 s_14016b620_0

struct s_143e08150_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e08150_0) == 16, "");
struct s_143e08150_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e08150_32) == 16, "");
struct s_143e08150_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e08150_33) == 48, "");
struct s_143e08240_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e08240_16) == 52, "");
struct s_143e08380_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e08380_0) == 16, "");
struct s_143e08380_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e08380_32) == 24, "");
struct s_143e08380_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e08380_33) == 48, "");

struct s_143e08150_0;
struct s_143e08240_16;
struct s_143e08380_0;

uint64_t sub_143e08140(uint32_t a1, uint32_t a2, uint64_t a3);
uint64_t sub_143e08150(struct s_143e08150_0 *a1);
struct s_143e08240_16 *sub_143e08240(uint64_t a1, uint32_t a2, uint32_t a3, uint64_t a4);
struct s_143e08240_16 *sub_143e08380(struct s_143e08380_0 *a1);

#ifdef __cplusplus
}
#endif
