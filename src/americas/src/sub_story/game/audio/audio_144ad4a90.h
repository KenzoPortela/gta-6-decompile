#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ad4a90_32 s_14056f5c0_33
#define s_144ad4a90_33 s_14056f5c0_33
#define s_144ad4a90_34 s_14056f5c0_33
#define s_144ad4c40_1 s_144ad4bf0_16

struct s_144ad4a90_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint16_t f0x72_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad4a90_0) == 116, "");
struct s_144ad4bf0_16 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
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
_Static_assert(sizeof(struct s_144ad4bf0_16) == 116, "");

struct s_144ad4a90_0;
struct s_144ad4bf0_16;
struct s_144ad4bf0_16;

void sub_144ad4a90(struct s_144ad4a90_0 *a1);
struct s_144ad4bf0_16 *sub_144ad4bf0(void);
void sub_144ad4c40(uint64_t a1, struct s_144ad4c40_1 *a2);
void sub_144ad4c70(uint64_t a1, struct s_144ad4a90_0 *a2);

#ifdef __cplusplus
}
#endif
