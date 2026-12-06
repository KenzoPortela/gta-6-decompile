#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140539470_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[190];
            uint64_t f0xbe_64;
            uint8_t _pad_0xc6[152];
            uint64_t f0x15e_64;
            uint8_t _pad_0x166[152];
            uint64_t f0x1fe_64;
            uint8_t _pad_0x206[152];
            uint64_t f0x29e_64;
            uint8_t _pad_0x2a6[152];
            uint64_t f0x33e_64;
            uint8_t _pad_0x346[152];
            uint64_t f0x3de_64;
            uint8_t _pad_0x3e6[152];
            uint64_t f0x47e_64;
            uint8_t _pad_0x486[152];
            uint64_t f0x51e_64;
            uint8_t _pad_0x526[162];
            uint32_t f0x5c8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[196];
            uint8_t f0xc4_8;
            uint8_t f0xc5_8;
            uint8_t _pad1_0xc6[158];
            uint8_t f0x164_8;
            uint8_t f0x165_8;
            uint8_t _pad1_0x166[158];
            uint8_t f0x204_8;
            uint8_t f0x205_8;
            uint8_t _pad1_0x206[158];
            uint8_t f0x2a4_8;
            uint8_t f0x2a5_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539470_0) == 1484, "");

struct s_140539470_0;

uint64_t sub_140539470(struct s_140539470_0 *a1);

#ifdef __cplusplus
}
#endif
