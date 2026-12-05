#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14062b510_32 s_1400019e0_34
#define s_14062b510_33 s_1401ccf30_0

struct s_14062b510_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[64];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint16_t f0x74_16;
            uint8_t f0x76_8;
            uint8_t f0x77_8;
            uint8_t f0x78_8;
            uint8_t _pad_0x79[5];
            uint8_t f0x7e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[118];
            uint64_t f0x76_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062b510_0) == 127, "");
struct s_14062b510_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[101];
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062b510_1) == 151, "");

struct s_14062b510_0;
struct s_14062b510_1;

struct s_14062b510_0 *sub_14062b510(struct s_14062b510_0 *a1, struct s_14062b510_1 *a2, uint16_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
