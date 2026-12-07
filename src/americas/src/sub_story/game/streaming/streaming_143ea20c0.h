#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea20c0_32 s_14003d350_38
#define s_143ea20c0_33 s_1400019e0_34
#define s_143ea20c0_34 s_14020a340_34

struct s_143ea20c0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea20c0_0) == 40, "");
struct s_143ea20c0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea20c0_1) == 48, "");

struct s_143ea20c0_0;
struct s_143ea20c0_1;

uint64_t sub_143ea20c0(struct s_143ea20c0_0 *a1, struct s_143ea20c0_1 *a2);

#ifdef __cplusplus
}
#endif
