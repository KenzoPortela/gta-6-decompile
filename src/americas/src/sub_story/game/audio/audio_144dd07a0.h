#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd07a0_0 s_1400016d0_33
#define s_144dd07a0_33 s_1400f3720_50
#define s_144dd07a0_34 s_140fa3a70_37
#define s_144dd07a0_35 s_14018d860_34
#define s_144dd07a0_36 s_140003340_34
#define s_144dd07a0_37 s_140001440_32
#define s_144dd07a0_38 s_140003340_34

struct s_144dd07a0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[462];
            uint8_t f0x1e0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[17];
            uint8_t f0x11_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd07a0_32) == 481, "");

struct s_1400016d0_33;

int8_t sub_144dd07a0(struct s_144dd07a0_0 *a1);

#ifdef __cplusplus
}
#endif
