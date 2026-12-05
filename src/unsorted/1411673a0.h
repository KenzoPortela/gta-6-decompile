#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411673a0_0 s_140040480_32
#define s_1411673a0_32 s_140001440_32
#define s_1411673a0_33 s_140002320_36
#define s_144e6e530_1 s_1400704c0_1

struct s_1411673a0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[15];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[4];
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411673a0_1) == 64, "");

struct class_146600350;
struct s_140040480_32;
struct s_1411673a0_1;
struct s_1400704c0_1;

uint64_t sub_1411673a0(struct s_1411673a0_0 *a1, struct s_1411673a0_1 *a2);
uint64_t sub_141167520(struct class_146600350 *a1, struct s_144e6e530_1 *a2);

#ifdef __cplusplus
}
#endif
