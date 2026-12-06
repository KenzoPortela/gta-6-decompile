#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e7bba0_33 s_1400016d0_33
#define s_140e7bba0_34 s_14044cb70_0
#define s_140e7b890_0 s_14048dba0_0
#define s_140e7b920_0 s_14048dba0_0
#define s_140e7b990_0 s_14048dba0_0
#define s_140e7bd20_1 s_14048dba0_0
#define s_140e7b930_0 s_1404dfaa0_0
#define s_140e7b980_0 s_1404dfaa0_0
#define s_140e7bba0_32 s_1404f1710_32
#define s_140e7b640_0 s_140151590_0
#define s_140e7b7a0_0 s_1401516f0_0
#define s_140e7b7f0_32 s_14025f410_33
#define s_140e7b9a0_0 s_14055fa30_33
#define s_140e7ba10_34 s_1400065c0_32
#define s_140e7ba10_35 s_14001b020_1
#define s_140e7bd20_32 s_1402720a0_2

struct s_140e7b7f0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[268];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7b7f0_33) == 273, "");
struct s_140e7ba10_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7ba10_0) == 16, "");
struct s_140e7ba10_32 {
    uint8_t _pad_0x0[1680];
    uint64_t f0x690_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7ba10_32) == 1688, "");
struct s_140e7ba10_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7ba10_33) == 24, "");
struct s_140e7bd20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint64_t f0x4_64;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7bd20_0) == 16, "");
#define s_140e7b7a0_1 class_1465450a0
#define s_140e7bad0_0 class_1465450a0
#define s_140e7bba0_0 class_1465450a0
#define s_140e7b640_32 class_146628a10
#define s_140e7bba0_35 class_146628a10

struct class_1465450a0;
struct s_140151590_0;
struct s_1401516f0_0;
#define s_140e7b7a0_1 class_1465450a0
struct class_1465450a0;
struct s_14048dba0_0;
struct s_14048dba0_0;
struct s_1404dfaa0_0;
struct s_1404dfaa0_0;
struct s_14048dba0_0;
struct s_14055fa30_33;
struct s_140e7ba10_0;
#define s_140e7bad0_0 class_1465450a0
struct class_1465450a0;
struct s_140e7bd20_0;
struct s_14048dba0_0;

extern const uint8_t g_146546310[];
extern const uint8_t g_146546320[];

uint64_t sub_140e7b640(struct s_140e7b640_0 *a1, uint32_t a2, struct s_140e7bad0_0 *a3);
void sub_140e7b7a0(struct s_140e7b7a0_0 *a1, struct s_140e7b7a0_1 *a2);
void *sub_140e7b870(uint32_t a1);
uint64_t sub_140e7b890(struct s_140e7b890_0 *a1);
void *sub_140e7b900(int32_t a1, void *a2, uint32_t a3);
void sub_140e7b920(struct s_140e7b920_0 *a1, uint8_t a2);
void sub_140e7b930(struct s_140e7b930_0 *a1);
void sub_140e7b980(struct s_140e7b980_0 *a1, uint32_t a2);
uint64_t sub_140e7b990(struct s_140e7b990_0 *a1);
void sub_140e7b9a0(struct s_140e7b9a0_0 *a1);
void sub_140e7ba10(struct s_140e7ba10_0 *a1, uint64_t a2);
void sub_140e7bad0(struct s_140e7bad0_0 *a1);
void sub_140e7bd20(struct s_140e7bd20_0 *a1, struct s_140e7bd20_1 *a2);

#ifdef __cplusplus
}
#endif
