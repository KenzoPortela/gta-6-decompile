#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143530010_1 s_140001440_32
#define s_143530010_34 s_140cbfbf0_16

struct s_143530010_0 {
    uint8_t _pad_0x0[6032];
    uint64_t f0x1790_64;
    uint32_t f0x1798_32;
    uint8_t _pad_0x179c[4];
    uint32_t f0x17a0_32;
    uint8_t _pad_0x17a4[3];
    uint8_t f0x17a7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143530010_0) == 6056, "");
struct s_143530010_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143530010_32) == 16, "");
struct s_143530010_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143530010_33) == 16, "");

struct s_143530010_0;
struct s_140001440_32;

void sub_143530010(struct s_143530010_0 *a1, struct s_143530010_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
