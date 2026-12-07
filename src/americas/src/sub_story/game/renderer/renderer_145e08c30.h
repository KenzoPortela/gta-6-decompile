#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e08c30_35 s_1400016d0_33
#define s_145e08c30_34 s_14008e810_0
#define s_145e08c30_1 s_14002dec0_36
#define s_145e08c30_32 s_14584c290_32
#define s_145e08c30_33 s_14143a340_33
#define s_145e08c30_37 s_140082570_33
#define s_145e08c30_38 s_14001cf20_0
#define s_145e08c30_39 s_140001440_32

struct s_145e08c30_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[1188];
            uint32_t f0x4e4_32;
            uint8_t _pad_0x4e8[88];
            uint64_t f0x540_64;
            uint32_t f0x548_32;
            uint8_t _pad_0x54c[844];
            uint64_t f0x898_64;
            uint8_t _pad_0x8a0[72];
            uint64_t f0x8e8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1348];
            uint32_t f0x544_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e08c30_36) == 2288, "");

struct s_14002dec0_36;

uint64_t class_1465d4f60__vf1(uint64_t a1, struct s_145e08c30_1 *a2);

#ifdef __cplusplus
}
#endif
