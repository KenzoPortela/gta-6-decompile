#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14578ff20_33 s_1400016d0_33

struct s_14578ff20_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[764];
            uint8_t f0x2fc_8;
            uint8_t f0x2fd_8;
            uint8_t _pad_0x2fe[194];
            uint64_t f0x3c0_64;
            uint16_t f0x3c8_16;
            uint8_t _pad_0x3ca[6];
            uint64_t f0x3d0_64;
            uint8_t _pad_0x3d8[88];
            uint64_t f0x430_64;
            uint64_t f0x438_64;
            uint64_t f0x440_64;
            uint8_t _pad_0x448[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1093];
            uint64_t f0x445_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14578ff20_32) == 1101, "");
#define s_14578ff20_0 class_146413570

struct class_14640dfd0;

void sub_14578ff20(struct class_14640dfd0 *a1);

#ifdef __cplusplus
}
#endif
