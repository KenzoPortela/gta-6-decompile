#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140947ff0_0 s_14003eee0_32
#define s_140947ff0_32 s_1400b0050_34
#define s_140948150_32 s_1402adf50_33
#define s_140948210_0 s_14004cb50_0
#define s_140948260_1 s_140050480_35
#define s_140948260_2 s_140004ce0_1
#define s_1409483a0_32 s_1401338a0_32
#define s_144f85f50_0 s_14002dec0_2

struct s_140947ff0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[61];
    uint8_t f0x45_8;
    uint8_t _pad_0x46[2];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140947ff0_1) == 80, "");
struct s_140948260_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948260_0) == 132, "");
struct s_140948260_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104924];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948260_32) == 104936, "");
#define s_1409482e0_0 class_1461f5e90

struct s_14003eee0_32;
struct s_140947ff0_1;
struct s_14004cb50_0;
struct s_140948260_0;
struct s_140050480_35;
struct s_140004ce0_1;
#define s_1409482e0_0 class_1461f5e90
struct class_1461f5e90;
struct s_14002dec0_2;

uint64_t sub_140947ff0(struct s_140947ff0_0 *a1, struct s_140947ff0_1 *a2);
int8_t class_14652a450__vf3(uint64_t a1, uint32_t a2);
int8_t sub_140948150(uint32_t a1, void *a2);
int32_t sub_1409481e0(struct s_144f85f50_0 *a1, void *a2);
void sub_140948210(struct s_140948210_0 *a1, uint64_t a2);
uint64_t sub_140948260(struct s_140948260_0 *a1, struct s_140948260_1 *a2, struct s_140948260_2 *a3);
int8_t class_14632bae0__vf3(uint64_t a1, uint32_t a2);
int32_t sub_1409482e0(struct s_1409482e0_0 *a1, uint32_t a2);
void *sub_1409483a0(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
