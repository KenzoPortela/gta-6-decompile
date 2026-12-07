#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a6bed0_32 s_140385c50_32
#define s_140a6b9d0_0 s_140a6b940_0
#define s_140a6bbc0_0 s_140a6b940_0
#define s_140a6ba10_32 s_1401a1ca0_33
#define s_140a6ba10_33 s_1403c84d0_38
#define s_140a6ba10_34 s_14019bd50_35
#define s_140a6ba10_35 s_14005b270_35
#define s_140a6ba10_36 s_1400ce820_33
#define s_140a6ba10_37 s_1401004e0_37
#define s_140a6bae0_32 s_14005b270_35
#define s_140a6bae0_33 s_1400ce820_33
#define s_140a6bae0_34 s_140566190_32
#define s_140a6bb60_32 s_1401a1ca0_32
#define s_140a6bb60_33 s_14019bd50_35
#define s_140a6bb60_34 s_14019bd50_35
#define s_140a6bb60_35 s_140250010_38
#define s_140a6bbc0_32 s_1401d85a0_45
#define s_140a6bbc0_33 s_140566190_32
#define s_140a6bc70_32 s_14005b270_35
#define s_140a6bc70_33 s_1400ce820_33
#define s_140a6bd30_32 s_140392610_0
#define s_140a6bd30_33 s_140001440_34
#define s_140a6bed0_34 s_140007210_32

struct s_140a6b940_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4280];
    uint64_t f0x10c8_64;
    uint8_t _pad_0x10d0[609];
    uint8_t f0x1331_8;
    uint8_t f0x1332_8;
    uint8_t f0x1333_8;
    uint8_t f0x1334_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6b940_0) == 4917, "");
struct s_140a6bc70_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6bc70_34) == 24, "");
struct s_140a6bc70_35 {
    uint8_t _pad_0x0[859];
    uint8_t f0x35b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6bc70_35) == 860, "");
struct s_140a6bed0_33 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[16];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[16];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6bed0_33) == 428, "");
#define s_140a6bd30_34 class_1462e6510
#define s_140a6bd30_0 class_146419660

struct s_140a6b940_0;
struct s_140a6b940_0;
struct s_140a6b940_0;
#define s_140a6bd30_0 class_146419660
struct class_146419660;

void sub_140a6b940(struct s_140a6b940_0 *a1);
int32_t sub_140a6b9d0(struct s_140a6b9d0_0 *a1);
int32_t sub_140a6ba10(uint64_t a1);
int8_t sub_140a6bae0(uint64_t a1);
int8_t sub_140a6bb60(void);
int32_t sub_140a6bbc0(struct s_140a6bbc0_0 *a1);
int32_t sub_140a6bc70(uint64_t a1);
void sub_140a6bd30(struct s_140a6bd30_0 *a1);
void sub_140a6bed0(uint64_t a1);

#ifdef __cplusplus
}
#endif
