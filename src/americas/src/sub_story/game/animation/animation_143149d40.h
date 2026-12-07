#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143149d40_32 s_142224790_0
#define s_143149d40_33 s_142224790_32

struct s_143149d40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[56];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[108];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[884];
            uint32_t f0x43c_32;
            uint8_t _pad_0x440[86];
            uint8_t f0x496_8;
            uint8_t f0x497_8;
            uint8_t _pad_0x498[2444];
            uint8_t f0xe24_8;
            uint8_t _pad_0xe25[35];
            uint32_t f0xe48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[73];
            uint8_t f0x49_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143149d40_0) == 3660, "");

struct s_143149d40_0;

void sub_143149d40(struct s_143149d40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
