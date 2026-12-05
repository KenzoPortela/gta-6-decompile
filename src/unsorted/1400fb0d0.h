#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400fb0d0_32 s_140001550_32
#define s_1400fb0d0_33 s_140003a10_33
#define s_1400fb0d0_35 s_140003a10_33

struct s_1400fb0d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint64_t f0x94_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fb0d0_0) == 156, "");
struct s_1400fb0d0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[80];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[16];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
            uint32_t f0x80_32;
            uint8_t f0x84_8;
            uint8_t _pad_0x85[3];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint32_t f0x7c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fb0d0_1) == 156, "");
struct s_1400fb0d0_34 {
    uint8_t _pad_0x0[948];
    uint32_t f0x3b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fb0d0_34) == 952, "");

struct s_1400fb0d0_0;
struct s_1400fb0d0_1;

void sub_1400fb0d0(struct s_1400fb0d0_0 *a1, struct s_1400fb0d0_1 *a2);

#ifdef __cplusplus
}
#endif
