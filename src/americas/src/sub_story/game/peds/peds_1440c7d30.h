#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440c7d30_1 s_1400016d0_33
#define s_1440c7d30_33 s_1409956d0_32
#define s_1440c7d30_35 s_14012e780_1
#define s_1440c7d30_36 s_14001cf20_0

struct s_1440c7d30_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4804];
            uint32_t f0x12d4_32;
            uint8_t _pad_0x12d8[4];
            uint32_t f0x12dc_32;
            uint32_t f0x12e0_32;
            uint8_t _pad_0x12e4[4];
            uint32_t f0x12e8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4820];
            uint64_t f0x12d4_64;
            uint8_t _pad1_0x12dc[4];
            uint64_t f0x12e0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c7d30_0) == 4844, "");
struct s_1440c7d30_32 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[1];
    uint8_t f0x1b_8;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[152];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[424];
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c7d30_32) == 624, "");
#define s_1440c7d30_34 class_1463e5de0

struct s_1440c7d30_0;
struct s_1400016d0_33;

void sub_1440c7d30(struct s_1440c7d30_0 *a1, struct s_1440c7d30_1 *a2);

#ifdef __cplusplus
}
#endif
