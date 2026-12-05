#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14036d750_32 s_14002cd70_0
#define s_14036d750_35 s_1400095a0_32
#define s_14036d750_36 s_1400095a0_32
#define s_14036d750_37 s_1400095a0_32

struct s_14036d750_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036d750_0) == 9, "");
struct s_14036d750_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[36];
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[35];
            uint16_t f0x70_16;
            uint8_t _pad_0x72[25];
            uint8_t f0x8b_8;
            uint32_t f0x8c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[12];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036d750_34) == 144, "");
#define s_14036d750_33 class_14667ad00

struct s_14036d750_0;

void sub_14036d750(struct s_14036d750_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
