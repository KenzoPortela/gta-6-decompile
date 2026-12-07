#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ff3e40_0 s_144770ea0_34
#define s_144ff3e40_33 s_140005a50_0

struct s_144ff3e40_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[8];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[8];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[8];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[8];
            uint32_t f0x54_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff3e40_32) == 88, "");
#define s_144ff3e40_1 class_146677980

struct s_144770ea0_34;
#define s_144ff3e40_1 class_146677980
struct class_146677980;

void sub_144ff3e40(struct s_144ff3e40_0 *a1, struct s_144ff3e40_1 *a2);

#ifdef __cplusplus
}
#endif
