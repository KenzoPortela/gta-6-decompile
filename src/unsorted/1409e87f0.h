#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409e8890_0 s_140007210_32
#define s_1409e8950_0 s_1409e8920_0
#define s_1409e89b0_32 s_140061300_0
#define s_1409e89b0_33 s_140061300_0
#define s_1409e8b40_32 s_140005a50_0

struct s_1409e8820_0 {
    uint8_t _pad_0x0[1616];
    uint32_t f0x650_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e8820_0) == 1620, "");
struct s_1409e8920_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[68768];
    uint64_t f0x10cb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e8920_0) == 68792, "");
struct s_1409e89b0_0 {
    uint8_t _pad_0x0[3904];
    uint32_t f0xf40_32;
    uint8_t _pad_0xf44[60340];
    uint8_t f0xfaf8_8;
    uint8_t _pad_0xfaf9[119];
    uint32_t f0xfb70_32;
    uint32_t f0xfb74_32;
    uint8_t _pad_0xfb78[68];
    uint32_t f0xfbbc_32;
    uint8_t _pad_0xfbc0[28];
    uint32_t f0xfbdc_32;
    uint8_t _pad_0xfbe0[760];
    uint64_t f0xfed8_64;
    uint8_t _pad_0xfee0[744];
    uint8_t f0x101c8_8;
    uint8_t _pad_0x101c9[119];
    uint32_t f0x10240_32;
    uint32_t f0x10244_32;
    uint8_t _pad_0x10248[68];
    uint32_t f0x1028c_32;
    uint8_t _pad_0x10290[28];
    uint32_t f0x102ac_32;
    uint8_t _pad_0x102b0[760];
    uint64_t f0x105a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e89b0_0) == 66992, "");
struct s_1409e8b40_0 {
    uint8_t _pad_0x0[1612];
    uint32_t f0x64c_32;
    uint32_t f0x650_32;
    uint64_t f0x654_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e8b40_0) == 1628, "");

struct s_1409e8820_0;
struct s_140007210_32;
struct s_1409e8920_0;
struct s_1409e8920_0;
struct s_1409e89b0_0;
struct s_1409e8b40_0;

void sub_1409e87f0(struct s_1409e8820_0 *a1);
void sub_1409e8820(struct s_1409e8820_0 *a1);
void sub_1409e8890(struct s_1409e8890_0 *a1);
void sub_1409e8920(struct s_1409e8920_0 *a1);
void sub_1409e8950(struct s_1409e8950_0 *a1);
void sub_1409e89b0(struct s_1409e89b0_0 *a1);
uint64_t sub_1409e8b40(struct s_1409e8b40_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
