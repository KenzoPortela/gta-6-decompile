#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141930db0_1 s_141930bd0_32
#define s_141930bd0_33 s_140004ce0_1
#define s_141930db0_32 s_140004ce0_1
#define s_141930db0_33 s_140004ce0_1
#define s_141930db0_34 s_1402f0ce0_33
#define s_141930ec0_32 s_140001440_34
#define s_141930ec0_33 s_140001440_34
#define s_141930ec0_34 s_140001440_34

struct s_141930bd0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[36];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[1];
            uint8_t f0x2e_8;
            uint8_t _pad_0x2f[1];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141930bd0_32) == 64, "");
struct s_141930ec0_1 {
    uint8_t _pad_0x0[46];
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[9];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141930ec0_1) == 76, "");
#define s_141930bd0_0 class_1466cd9d0
#define s_141930db0_0 class_1466cd9d0
#define s_141930ec0_0 class_1466cd9d0

struct class_1466cd9d0;
struct s_141930bd0_32;
struct s_141930ec0_1;

void sub_141930bd0(struct class_1466cd9d0 *a1);
void *sub_141930d90(uint8_t a1, uint8_t a2);
int8_t sub_141930db0(struct class_1466cd9d0 *a1, struct s_141930db0_1 *a2);
int8_t sub_141930ec0(struct class_1466cd9d0 *a1, struct s_141930ec0_1 *a2);

#ifdef __cplusplus
}
#endif
