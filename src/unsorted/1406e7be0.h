#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406e7be0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7be0_0) == 16, "");
struct s_1406e7be0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7be0_1) == 17, "");
struct s_1406e7be0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[44];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[44];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[44];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[44];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[44];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[44];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7be0_32) == 340, "");
struct s_1406e7be0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7be0_33) == 48, "");

struct s_1406e7be0_0;
struct s_1406e7be0_1;

void sub_1406e7be0(struct s_1406e7be0_0 *a1, struct s_1406e7be0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
