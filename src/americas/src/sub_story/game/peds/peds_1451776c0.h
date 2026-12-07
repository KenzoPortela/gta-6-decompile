#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451776c0_32 s_1401338a0_32

struct s_145177730_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[328];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[404];
    uint8_t f0x2ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145177730_0) == 749, "");
struct s_145177730_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[160];
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[678];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145177730_32) == 900, "");
#define s_145177730_33 class_14633a4f0

struct s_145177730_0;

void sub_1451776c0(void);
void sub_145177730(struct s_145177730_0 *a1);

#ifdef __cplusplus
}
#endif
