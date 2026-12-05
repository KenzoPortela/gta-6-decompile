#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d35770_32 s_1401338a0_32
#define s_140d35af0_32 s_140004330_32
#define s_140d35af0_35 s_140003c30_33
#define s_140d36010_32 s_1400763f0_34
#define s_140d360a0_0 s_1400dddc0_43

struct s_140d35ab0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35ab0_32) == 32, "");
struct s_140d35af0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[100];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35af0_0) == 160, "");
struct s_140d35af0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35af0_33) == 136, "");
struct s_140d35af0_34 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[372];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[506];
    uint8_t f0x3da_8;
    uint8_t _pad_0x3db[41];
    uint32_t f0x404_32;
    uint32_t f0x408_32;
    uint32_t f0x40c_32;
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint32_t f0x418_32;
    uint32_t f0x41c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35af0_34) == 1056, "");
struct s_140d35af0_36 {
    uint8_t _pad_0x0[1607];
    uint8_t f0x647_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d35af0_36) == 1608, "");

struct s_140d35af0_0;
struct s_1400dddc0_43;

extern uint32_t g_1492e1dbc;
extern uint64_t g_1492e1dc0;
extern uint64_t g_1492e2848;
extern uint16_t g_1492e2850;
extern uint8_t g_1492e287c[];
extern uint32_t g_1492e2880;
extern uint8_t g_1492e2884[];
extern uint32_t g_1492e2888;

int8_t sub_140d35750(uint128_t a1);
void sub_140d35760(uint128_t a1);
uint128_t sub_140d35770(uint128_t a1);
void *sub_140d35ab0(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_140d35af0(struct s_140d35af0_0 *a1, uint32_t a2, void *a3);
int8_t sub_140d36010(void *a1, uint32_t a2);
uint64_t sub_140d360a0(struct s_140d360a0_0 *a1, uint32_t a2);
void sub_140d360d0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
