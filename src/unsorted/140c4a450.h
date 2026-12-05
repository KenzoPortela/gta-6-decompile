#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c4a450_32 s_1400016d0_33
#define s_140c4a4b0_32 s_1400016d0_33
#define s_140c4a560_0 s_1400016d0_33
#define s_140c4a560_33 s_1400016d0_33
#define s_140c4a7f0_32 s_1400016d0_33
#define s_140c4a560_32 s_1402ee3f0_37
#define s_140c4a4b0_0 s_140c4a450_0
#define s_140c4a7f0_0 s_140c4a450_0
#define s_140c4a560_34 s_1400e7bc0_33
#define s_140c4a560_35 s_14003bf10_33
#define s_140c4a560_36 s_140003ab0_36
#define s_140c4a560_37 s_1400e7bc0_34
#define s_140c4aa60_35 s_140c4aa60_33
#define s_14504fd40_0 s_1400016d0_33

struct s_140c4a450_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[12];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[7];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4a450_0) == 128, "");
struct s_140c4a790_0 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[60];
    uint32_t f0x274_32;
    uint64_t f0x278_64;
    uint8_t _pad_0x280[112];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4a790_0) == 756, "");
struct s_140c4a7f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[68];
    uint8_t f0xac_8;
    uint8_t f0xad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4a7f0_33) == 174, "");
struct s_140c4aa60_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4aa60_32) == 120, "");
struct s_140c4aa60_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[161];
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[54];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4aa60_33) == 232, "");
struct s_140c4aa60_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4aa60_34) == 128, "");

struct s_140c4a450_0;
struct s_140c4a450_0;
struct s_1400016d0_33;
struct s_140c4a790_0;
struct s_140c4a450_0;
struct s_1400016d0_33;

extern uint8_t g_1487669bd;

void sub_140c4a450(struct s_140c4a450_0 *a1);
void sub_140c4a4b0(struct s_140c4a4b0_0 *a1);
void sub_140c4a560(struct s_140c4a560_0 *a1);
int8_t sub_140c4a790(struct s_140c4a790_0 *a1);
void sub_140c4a7f0(struct s_140c4a7f0_0 *a1);
void *sub_140c4aa60(struct s_14504fd40_0 *a1);

#ifdef __cplusplus
}
#endif
