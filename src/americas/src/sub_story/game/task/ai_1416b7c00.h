#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b83d0_0 s_1400016d0_33
#define s_1416b7ea0_0 s_1405bb790_0
#define s_1416b8120_0 s_1405bb790_0
#define s_1416b8200_0 s_1405bb790_0
#define s_1416b85f0_0 s_1405f8a70_0
#define s_1416b8890_0 s_1405f8a70_0
#define s_1416b8200_32 s_1408609c0_32
#define s_1416b82f0_0 s_1408609c0_32
#define s_1416b8330_0 s_1408609c0_32
#define s_1416b8370_0 s_1408609c0_32
#define s_1416b80c0_0 s_140b87830_0
#define s_1416b7c00_0 s_140151590_0
#define s_1416b7e50_0 s_1401516f0_0
#define s_1416b7f40_34 s_1400065c0_32
#define s_1416b7f40_35 s_14001b020_1
#define s_1416b8120_32 s_140002320_36
#define s_1416b83d0_32 s_1400019e0_34

struct s_1416b7c00_2 {
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[48];
    uint64_t f0x300_64;
    uint8_t _pad_0x308[48];
    uint64_t f0x338_64;
    uint8_t _pad_0x340[128];
    uint64_t f0x3c0_64;
    uint8_t _pad_0x3c8[48];
    uint64_t f0x3f8_64;
    uint8_t _pad_0x400[128];
    uint64_t f0x480_64;
    uint8_t _pad_0x488[48];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b7c00_2) == 1216, "");
struct s_1416b7f40_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b7f40_0) == 16, "");
struct s_1416b7f40_32 {
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b7f40_32) == 952, "");
struct s_1416b7f40_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b7f40_33) == 24, "");
#define s_1416b7e50_1 class_14651f080
#define s_1416b7c00_32 class_146628a10

struct class_14651f080;
struct s_140151590_0;
struct s_1416b7c00_2;
struct s_1401516f0_0;
#define s_1416b7e50_1 class_14651f080
struct class_14651f080;
struct s_1405bb790_0;
struct s_1416b7f40_0;
struct s_140b87830_0;
struct s_1405bb790_0;
struct s_1405bb790_0;
struct s_1408609c0_32;
struct s_1408609c0_32;
struct s_1408609c0_32;
struct s_1400016d0_33;
struct s_1405f8a70_0;
struct s_1405f8a70_0;

uint64_t sub_1416b7c00(struct s_1416b7c00_0 *a1, uint32_t a2, struct s_1416b7c00_2 *a3);
void sub_1416b7e50(struct s_1416b7e50_0 *a1, struct s_1416b7e50_1 *a2);
void sub_1416b7ea0(struct s_1416b7ea0_0 *a1);
void sub_1416b7f40(struct s_1416b7f40_0 *a1, uint64_t a2);
void sub_1416b80c0(struct s_1416b80c0_0 *a1);
void sub_1416b8120(struct s_1416b8120_0 *a1);
void sub_1416b8200(struct s_1416b8200_0 *a1);
void sub_1416b82f0(struct s_1416b82f0_0 *a1);
void sub_1416b8330(struct s_1416b8330_0 *a1);
void sub_1416b8370(struct s_1416b8370_0 *a1);
void sub_1416b83d0(struct s_1416b83d0_0 *a1, uint64_t a2);
void sub_1416b85f0(struct s_1416b85f0_0 *a1);
void sub_1416b8890(struct s_1416b8890_0 *a1);

#ifdef __cplusplus
}
#endif
