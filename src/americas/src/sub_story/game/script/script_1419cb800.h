#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419cb800_32 s_1400016d0_33
#define s_1419cb800_34 s_140001440_34

struct s_1419cb800_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[1196];
            uint32_t f0x4e4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419cb800_33) == 1256, "");
#define s_1419cb800_0 class_1463ca1c0

struct class_146663950;

uint64_t sub_1419cb800(struct class_146663950 *a1);

#ifdef __cplusplus
}
#endif
