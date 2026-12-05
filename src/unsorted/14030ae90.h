#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14030af80_34 s_14003bf10_33

struct s_14030af80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030af80_32) == 49, "");
struct s_14030af80_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030af80_33) == 20, "");
#define s_14030aed0_0 class_1465be110
#define s_14030af80_0 class_1465be110
#define s_14030aed0_32 class_146647b80

struct class_1465be110;

void sub_14030aed0(struct class_1465be110 *a1);
void sub_14030af80(struct class_1465be110 *a1);

#ifdef __cplusplus
}
#endif
