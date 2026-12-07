#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429ed110_32 s_140001550_32
#define s_1429ed110_34 s_140004390_34
#define s_1429ed110_35 s_140003a10_33
#define s_1429ed110_36 s_1429ecff0_36
#define s_1429ed330_32 s_1429ed110_33
#define s_1429ed340_32 s_1429ecec0_32
#define s_1429ed4e0_32 s_140001550_33
#define s_1429ed500_32 s_140001550_32
#define s_1429ed500_34 s_140003a10_33
#define s_1429ed500_35 s_140003a10_33
#define s_1429ed500_36 s_140ddfb10_0
#define s_1429ed500_37 s_140003a10_33
#define s_1429ed500_38 s_140003a10_33

struct s_1429ed110_33 {
    uint8_t _pad_0x0[1156];
    uint32_t f0x484_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ed110_33) == 1160, "");
struct s_1429ed500_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ed500_0) == 10, "");
struct s_1429ed500_33 {
    uint8_t _pad_0x0[1776];
    uint32_t f0x6f0_32;
    uint8_t _pad_0x6f4[8];
    uint32_t f0x6fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ed500_33) == 1792, "");
struct s_1429ed620_0 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[1655];
    uint32_t f0x6e8_32;
    uint8_t _pad_0x6ec[4];
    uint32_t f0x6f0_32;
    uint8_t _pad_0x6f4[8];
    uint32_t f0x6fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ed620_0) == 1792, "");
struct s_1429ed620_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2];
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ed620_32) == 7, "");

struct s_1402b5780_2;
struct s_1429ed500_0;
struct s_1429ed620_0;

int8_t sub_1429ed110(void *a1, struct s_1402b5780_2 *a2);
int8_t sub_1429ed300(void *a1, struct s_1402b5780_2 *a2);
int8_t sub_1429ed330(void *a1);
int8_t sub_1429ed340(void);
int8_t sub_1429ed390(void);
int8_t sub_1429ed3d0(void);
int8_t sub_1429ed410(void);
int8_t sub_1429ed420(void);
int8_t sub_1429ed460(void);
int8_t sub_1429ed4a0(void);
int8_t sub_1429ed4b0(void);
int8_t sub_1429ed4c0(uint64_t a1, uint32_t a2);
int8_t sub_1429ed4e0(void);
int8_t sub_1429ed4f0(void);
int8_t sub_1429ed500(struct s_1429ed500_0 *a1, struct s_1402b5780_2 *a2);
void sub_1429ed620(struct s_1429ed620_0 *a1, struct s_1402b5780_2 *a2);

#ifdef __cplusplus
}
#endif
