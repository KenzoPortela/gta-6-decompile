#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140055ae0_0 s_14002cb00_35
#define s_140055a10_1 s_1400552e0_1

struct s_140055660_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140055660_0) == 41, "");
struct s_140055660_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140055660_32) == 54, "");
struct s_140055980_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140055980_0) == 72, "");
struct s_140055980_32 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140055980_32) == 256, "");
struct s_140055ab0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140055ab0_0) == 32, "");

struct class_1461d96f0;
struct s_140055660_0;
struct s_140055980_0;
struct s_1400552e0_1;
struct s_140055ab0_0;
struct s_14002cb00_35;

int32_t sub_140055660(struct s_140055660_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_140055980(struct s_140055980_0 *a1);
__regs_t sub_140055a10(struct class_1461d96f0 *a1, struct s_140055a10_1 *a2);
uint64_t sub_140055ab0(struct s_140055ab0_0 *a1, void *a2, int16_t a3);
uint64_t sub_140055ae0(struct s_140055ae0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
