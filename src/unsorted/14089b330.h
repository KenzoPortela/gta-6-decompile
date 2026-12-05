#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14089b330_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089b330_0) == 17, "");
struct s_14089b380_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089b380_0) == 16, "");
struct s_14089b3b0_0 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[43];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089b3b0_0) == 88, "");
struct s_14089b3b0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[120];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089b3b0_32) == 200, "");

struct s_14089b330_0;
struct s_14089b380_0;
struct s_14089b3b0_0;

int32_t sub_14089b330(struct s_14089b330_0 *a1, uint32_t a2);
int8_t sub_14089b380(struct s_14089b380_0 *a1, uint8_t a2);
void *sub_14089b3b0(struct s_14089b3b0_0 *a1);

#ifdef __cplusplus
}
#endif
