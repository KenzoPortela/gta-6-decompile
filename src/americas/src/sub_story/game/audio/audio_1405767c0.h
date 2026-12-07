#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140576b00_0 s_140576920_0
#define s_140576b50_0 s_140576920_0
#define s_140576aa0_0 s_140088f00_0
#define s_140576aa0_1 s_140198950_1

struct s_140576920_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[276];
            uint16_t f0x144_16;
            uint8_t f0x146_8;
            uint8_t _pad_0x147[1];
            uint16_t f0x148_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[324];
            uint32_t f0x144_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140576920_0) == 330, "");
struct s_140576b50_1 {
    uint8_t f0x0_8;
    uint32_t f0x1_32;
    uint32_t f0x5_32;
    uint32_t f0x9_32;
    uint32_t f0xd_32;
    uint32_t f0x11_32;
    uint32_t f0x15_32;
    uint32_t f0x19_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140576b50_1) == 29, "");
#define s_140576920_1 class_1465f9a30

struct class_1465f9a30;
struct s_140140740_2;
struct s_140140740_3;
struct s_140576920_0;
struct s_140088f00_0;
struct s_140198950_1;
struct s_140576920_0;
struct s_140576920_0;
struct s_140576b50_1;

void sub_140576920(struct s_140576920_0 *a1, struct class_1465f9a30 *a2, struct s_140576aa0_0 *a3);
void sub_140576aa0(struct s_140576aa0_0 *a1, struct s_140576aa0_1 *a2);
void sub_140576b00(struct s_140576b00_0 *a1, uint32_t a2, float a3);
void sub_140576b50(struct s_140576b50_0 *a1, struct s_140576b50_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
