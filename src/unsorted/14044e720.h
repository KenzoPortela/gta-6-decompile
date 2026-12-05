#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14044e720_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[3];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044e720_0) == 229, "");
struct s_14044e780_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044e780_0) == 12, "");
struct s_14044e780_1 {
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044e780_1) == 32, "");
#define s_14044e720_1 class_14663e700

struct s_14044e720_0;
#define s_14044e720_1 class_14663e700
struct class_14663e700;
struct s_14044e780_0;
struct s_14044e780_1;

int32_t sub_14044e720(struct s_14044e720_0 *a1, struct s_14044e720_1 *a2, uint8_t a3);
void sub_14044e770(struct s_14044e780_0 *a1, struct s_14044e780_1 *a2);
void sub_14044e780(struct s_14044e780_0 *a1, struct s_14044e780_1 *a2);

#ifdef __cplusplus
}
#endif
