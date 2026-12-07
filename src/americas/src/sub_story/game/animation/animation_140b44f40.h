#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b44f40_0 s_1400016d0_33
#define s_140b44f40_32 s_140001550_32
#define s_140b44f40_33 s_140003a10_33
#define s_140b44f40_34 s_140038eb0_34
#define s_140b44f40_36 s_1401416f0_33

struct s_140b44f40_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[43];
            uint8_t f0x2b_8;
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint16_t f0x2c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b44f40_35) == 46, "");
#define s_140b44f40_37 class_1463e5de0

struct s_1400016d0_33;

void *sub_140b44f40(struct s_140b44f40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
