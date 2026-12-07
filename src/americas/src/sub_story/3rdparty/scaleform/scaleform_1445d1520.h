#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445d1520_32 s_140595370_32
#define s_1445d1520_1 s_1445b2010_2
#define s_1445b2010_2 s_140089a50_32

struct s_1445d1520_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            union { uint64_t f0x18_64; double f0x18_f64; };
            union { uint64_t f0x20_64; double f0x20_f64; };
            union { uint64_t f0x28_64; double f0x28_f64; };
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            union { uint64_t f0x48_64; double f0x48_f64; };
            uint64_t f0x50_64;
            uint8_t _pad_0x58[120];
            uint32_t f0xd0_32;
            uint8_t f0xd4_8;
            uint8_t f0xd5_8;
            uint8_t f0xd6_8;
            uint8_t _pad_0xd7[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[212];
            uint16_t f0xd4_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[212];
            uint32_t f0xd4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d1520_2) == 216, "");
#define s_1445d1520_0 class_14663d2d0

#define s_1445d1520_0 class_14663d2d0
struct class_14663d2d0;
struct s_140089a50_32;
struct s_1445d1520_2;

void sub_1445d1520(struct s_1445d1520_0 *a1, struct s_1445d1520_1 *a2, struct s_1445d1520_2 *a3);

#ifdef __cplusplus
}
#endif
