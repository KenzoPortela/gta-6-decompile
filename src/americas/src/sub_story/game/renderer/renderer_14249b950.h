#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14249bd70_0 s_140006410_0
#define s_14249be60_0 s_140006410_0
#define s_14249bb40_32 s_14249bb40_16
#define s_14249bbf0_16 s_14007f130_32
#define s_14249bcc0_0 s_14249bc00_0
#define s_14249bcc0_32 s_14249bc00_32
#define s_14249bef0_32 s_140004850_16
#define s_14249c220_32 s_140668bc0_1
#define s_14249c710_32 s_140668bc0_1
#define s_14249ca20_32 s_140004850_16
#define s_14249d050_32 s_14249d050_16
#define s_140048b50_0 s_140006410_0

struct s_14249b950_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[80];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[364];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249b950_0) == 528, "");
struct s_14249bb40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249bb40_0) == 48, "");
struct s_14249bb40_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249bb40_16) == 88, "");
struct s_14249bbf0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249bbf0_0) == 48, "");
struct s_14249bc00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249bc00_0) == 48, "");
struct s_14249bc00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249bc00_32) == 89, "");
struct s_14249c220_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[5];
            uint8_t f0xf_8;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249c220_0) == 32, "");
struct s_14249c710_0 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249c710_0) == 32, "");
struct s_14249d050_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249d050_0) == 48, "");
struct s_14249d050_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14249d050_16) == 88, "");

struct s_140006410_0;
struct s_14249b950_0;
struct s_14249bb40_0;
struct s_14249bbf0_0;
struct s_14007f130_32;
struct s_14249bc00_0;
struct s_14249bc00_0;
struct s_140006410_0;
struct s_140006410_0;
struct s_14249c220_0;
struct s_14249c710_0;
struct s_14249d050_0;
struct s_144981920_1;

void sub_14249b950(struct s_14249b950_0 *a1, void *a2, uint64_t a3, uint32_t a4);
int32_t sub_14249ba40(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5);
void sub_14249bb10(void *a1);
void sub_14249bb40(struct s_14249bb40_0 *a1, uint64_t a2, uint64_t a3);
struct s_14249bbf0_16 *sub_14249bbf0(struct s_14249bbf0_0 *a1);
int8_t sub_14249bc00(struct s_14249bc00_0 *a1);
void sub_14249bcc0(struct s_14249bcc0_0 *a1, int32_t a2);
int32_t sub_14249bd10(void *a1, void *a2, void *a3, uint64_t a4);
int32_t sub_14249bd70(struct s_14249bd70_0 *a1, void *a2, void *a3, uint64_t a4);
uint64_t sub_14249be00(void *a1, void *a2, uint32_t a3, uint32_t a4);
uint64_t sub_14249be60(struct s_14249be60_0 *a1, void *a2, uint32_t a3, uint32_t a4);
uint64_t sub_14249bef0(void *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5);
void sub_14249c110(uint32_t a1, struct s_144981920_1 *a2);
int32_t sub_14249c120(uint32_t a1, uint32_t a2, void *a3, void *a4);
uint32_t sub_14249c1b0(uint32_t a1);
int32_t sub_14249c1c0(struct s_14249c220_0 *a1, uint64_t a2);
uint64_t sub_14249c220(struct s_14249c220_0 *a1, void *a2, uint64_t a3);
uint64_t sub_14249c710(struct s_14249c710_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
uint64_t sub_14249c9c0(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
uint64_t sub_14249ca20(struct s_140048b50_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9);
void sub_14249d050(struct s_14249d050_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
