#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14067e5b0_0 s_1400016d0_33
#define s_14067e5b0_37 s_1400016d0_33
#define s_14067e5b0_33 s_14006bc20_32
#define s_14067e5b0_34 s_140188910_0
#define s_14067e5b0_38 s_140003c30_33

struct s_14067e5b0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[20];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067e5b0_2) == 52, "");
struct s_14067e5b0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[14];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067e5b0_32) == 32, "");
#define s_14067e5b0_36 class_146208640
#define s_14067e5b0_35 class_1463e5de0

struct s_1400016d0_33;
struct s_14067e5b0_2;

int32_t sub_14067e5b0(struct s_14067e5b0_0 *a1, uint32_t a2, struct s_14067e5b0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
