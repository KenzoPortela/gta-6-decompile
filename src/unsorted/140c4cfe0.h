#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c4cfe0_1 s_1400016d0_33
#define s_140c4d3f0_32 s_1400016d0_33
#define s_140c4d2c0_0 s_1400854e0_0
#define s_140c4d430_0 s_1400854e0_0
#define s_140c4d4e0_0 s_1400854e0_0
#define s_140c4d540_1 s_1400854e0_0
#define s_140c4d710_2 s_1400854e0_0
#define s_140c4d880_2 s_1400854e0_0
#define s_140c4db50_0 s_1400854e0_0
#define s_140c4d2c0_32 s_1400854e0_32
#define s_140c4d320_0 s_1400854e0_32
#define s_140c4d390_0 s_1400854e0_32
#define s_140c4d4e0_32 s_1400854e0_32
#define s_140c4d540_32 s_1400854e0_32
#define s_140c4d710_32 s_1400854e0_32
#define s_140c4d880_32 s_1400854e0_32
#define s_140c4daa0_1 s_1400854e0_32
#define s_140c4db50_32 s_1400854e0_32
#define s_140c4e090_3 s_140302130_0
#define s_140c4e5f0_0 s_140302130_0
#define s_140c4e650_0 s_140302130_0
#define s_140c4e730_0 s_140302130_0
#define s_140c4d880_34 s_1405d0520_2
#define s_140c4cfe0_34 s_140256fd0_35
#define s_140c4cfe0_35 s_140406af0_33
#define s_140c4d430_32 s_14000b5b0_33
#define s_140c4d540_33 s_14000b5b0_33
#define s_140c4d640_0 s_140005030_32
#define s_140c4d710_33 s_140a25a10_32
#define s_140c4d880_33 s_14003d350_38
#define s_140c4e090_35 s_1400019e0_34
#define s_140c4e620_32 s_1401a7e00_35
#define s_1400854e0_1 s_1400854e0_0

struct s_140c4cfe0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[224];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4cfe0_32) == 250, "");
struct s_140c4cfe0_33 {
    uint8_t _pad_0x0[268];
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint8_t _pad_0x110[32];
    uint16_t f0x130_16;
    uint8_t _pad_0x132[18];
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4cfe0_33) == 328, "");
struct s_140c4d710_0 {
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[28];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[44];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[12];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4d710_0) == 508, "");
struct s_140c4daa0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[87];
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4daa0_0) == 141, "");
struct s_140c4e090_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[32];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4e090_2) == 141, "");
struct s_140c4e090_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[111];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4e090_32) == 168, "");
struct s_140c4e090_33 {
    uint8_t _pad_0x0[500];
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4e090_33) == 512, "");
struct s_140c4e090_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[12];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[8];
            uint64_t f0x6c_64;
            uint8_t _pad_0x74[4];
            uint8_t f0x78_8;
            uint32_t f0x79_32;
            uint8_t _pad_0x7d[4];
            uint8_t f0x81_8;
            uint8_t f0x82_8;
            uint8_t f0x83_8;
            uint8_t f0x84_8;
            uint8_t f0x85_8;
            uint8_t f0x86_8;
            uint8_t f0x87_8;
            uint8_t f0x88_8;
            uint32_t f0x89_32;
            uint8_t _pad_0x8d[6];
            uint8_t f0x93_8;
            uint8_t f0x94_8;
            uint8_t f0x95_8;
            uint8_t f0x96_8;
            uint8_t f0x97_8;
            uint8_t f0x98_8;
            uint8_t f0x99_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
            uint8_t _pad1_0x58[35];
            uint8_t f0x7b_8;
            uint32_t f0x7c_32;
            uint8_t _pad1_0x80[11];
            uint8_t f0x8b_8;
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4e090_34) == 154, "");
struct s_140c4e6e0_2 {
    uint8_t _pad_0x0[154];
    uint16_t f0x9a_16;
    uint16_t f0x9c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4e6e0_2) == 158, "");

struct s_1400854e0_0;
struct s_1400016d0_33;
struct s_1400854e0_0;
struct s_1400854e0_32;
struct s_1400854e0_32;
struct s_1400854e0_0;
struct s_1400854e0_0;
struct s_1400854e0_0;
struct s_140005030_32;
struct s_140c4d710_0;
struct s_1400854e0_0;
struct s_1400854e0_0;
struct s_140c4daa0_0;
struct s_1400854e0_32;
struct s_1400854e0_0;
struct s_140c4e090_2;
struct s_140302130_0;
struct s_140302130_0;
struct s_140302130_0;
struct s_140c4e6e0_2;
struct s_140302130_0;

extern const uint8_t g_1461fce30[];
extern const uint8_t g_1461fce34[];
extern uint32_t g_146bfcc88;

uint64_t sub_140c4cfe0(uint64_t a1, struct s_140c4cfe0_1 *a2);
int32_t sub_140c4d2c0(struct s_140c4d2c0_0 *a1);
int32_t sub_140c4d320(struct s_140c4d320_0 *a1);
int8_t sub_140c4d390(struct s_140c4d390_0 *a1, uint8_t a2);
int8_t sub_140c4d3f0(uint32_t a1, uint32_t a2);
void *sub_140c4d430(struct s_140c4d430_0 *a1);
int32_t sub_140c4d4e0(struct s_140c4d4e0_0 *a1);
uint64_t sub_140c4d540(void *a1, struct s_140c4d540_1 *a2);
uint64_t sub_140c4d640(struct s_140c4d640_0 *a1, struct s_140c4d710_2 *a2, uint32_t a3, void *a4);
void sub_140c4d710(struct s_140c4d710_0 *a1, uint64_t a2, struct s_140c4d710_2 *a3, uint32_t a4);
void sub_140c4d880(void *a1, uint16_t a2, struct s_140c4d880_2 *a3);
struct s_140c4daa0_0 *sub_140c4daa0(struct s_140c4daa0_0 *a1, struct s_140c4daa0_1 *a2, uint32_t a3);
int32_t sub_140c4db50(struct s_140c4db50_0 *a1);
uint64_t sub_140c4e090(struct s_1400854e0_1 *a1, uint16_t a2, struct s_140c4e090_2 *a3, struct s_140c4e090_3 *a4);
void sub_140c4e5b0(void *a1);
int8_t sub_140c4e5c0(uint8_t a1, uint8_t a2);
void *sub_140c4e5d0(void *a1);
void sub_140c4e5f0(struct s_140c4e5f0_0 *a1, struct s_1400854e0_1 *a2, uint16_t a3);
void sub_140c4e620(void *a1);
void sub_140c4e650(struct s_140c4e650_0 *a1);
uint32_t sub_140c4e680(void);
int32_t sub_140c4e6a0(int32_t a1, void *a2, void *a3);
void sub_140c4e6e0(float a1, uint128_t a2, struct s_140c4e6e0_2 *a3);
uint64_t sub_140c4e730(struct s_140c4e730_0 *a1);
void sub_140c4e820(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
