#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145054a60_32 s_1450548d0_32
#define s_145054ba0_0 s_1450548d0_32
#define s_1450548d0_33 s_1407645f0_33
#define s_1450548d0_34 s_1407645f0_33
#define s_1450548d0_35 s_1407645f0_33
#define s_145054ba0_32 s_1407645f0_33

struct s_1450548d0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450548d0_32) == 104, "");
struct s_145054a60_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145054a60_33) == 24, "");
#define s_145054a60_0 class_14655e498

struct class_14655e498;
struct s_1450548d0_32;

void sub_145054ba0(struct s_145054ba0_0 *a1);

#ifdef __cplusplus
}
#endif
