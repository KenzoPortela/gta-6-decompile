#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408738e0_32 s_140001550_32
#define s_1408738e0_33 s_140003a10_33
#define s_1408738e0_34 s_14001a000_35
#define s_1408738e0_35 s_140003a10_33
#define s_1408738e0_36 s_1404fbb70_58
#define s_140873b10_0 s_14061c3e0_34
#define s_140873c20_32 s_140001550_32
#define s_140873c20_34 s_140003a10_33
#define s_140873c20_36 s_140003a10_33
#define s_140873c20_37 s_140003a10_33
#define s_140873c20_38 s_140075480_35
#define s_140873c20_39 s_140003a10_33
#define s_140873c20_40 s_140003a10_33
#define s_140873c20_41 s_140003a10_33

struct s_140873b80_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t f0x88_8;
    uint8_t _pad_0x89[3];
    uint64_t f0x8c_64;
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873b80_0) == 149, "");
struct s_140873c20_0 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[18];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[128];
    uint8_t f0xe0_8;
    uint8_t f0xe1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873c20_0) == 226, "");
struct s_140873c20_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873c20_33) == 88, "");
struct s_140873c20_35 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[40];
    uint32_t f0x12d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140873c20_35) == 4828, "");

struct s_14061c3e0_34;
struct s_140873b80_0;
struct s_140873c20_0;
struct s_141fb3100_1;

extern const v256_t g_146163320;
extern uint8_t g_14a94c100[];
extern uint8_t g_14a94c284[];
extern uint8_t g_14a94c2c4[];

void sub_1408738e0(void *a1, void *a2);
void sub_140873b10(struct s_140873b10_0 *a1, struct s_141fb3100_1 *a2);
struct s_140873b80_0 *sub_140873b20(struct s_140873b80_0 *a1);
int32_t sub_140873b80(struct s_140873b80_0 *a1);
uint128_t sub_140873be0(void *a1);
uint128_t sub_140873bf0(void *a1);
void sub_140873c20(struct s_140873c20_0 *a1, struct s_141fb3100_1 *a2);

#ifdef __cplusplus
}
#endif
