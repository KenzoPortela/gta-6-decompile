#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b42b70_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint16_t f0x72_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b42b70_0) == 116, "");
struct s_142b42bf0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[19];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b42bf0_0) == 116, "");

struct s_142b42b70_0;
struct s_142b42bf0_0;

struct s_142b42bf0_0 *sub_142b42b20(void);
void sub_142b42b50(uint64_t a1, struct s_142b42bf0_0 *a2);
void sub_142b42b60(uint64_t a1, struct s_142b42b70_0 *a2);
void sub_142b42b70(struct s_142b42b70_0 *a1);
struct s_142b42bf0_0 *sub_142b42bf0(struct s_142b42bf0_0 *a1);

#ifdef __cplusplus
}
#endif
