#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df3500_32 s_140001550_32
#define s_143df3500_34 s_140050480_35
#define s_143df3500_35 s_140b5db40_16
#define s_143df3780_0 s_140095400_0
#define s_143df3800_0 s_1401a3360_32
#define s_143df3800_32 s_140001550_32
#define s_143df3800_34 s_140050480_35
#define s_143df3840_0 s_140095400_0

struct s_143df3500_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[120];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df3500_0) == 156, "");
struct s_143df3500_33 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df3500_33) == 5248, "");
struct s_143df3800_33 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df3800_33) == 5248, "");

struct s_143df3500_0;
struct s_140095400_0;
struct s_1401a3360_32;
struct s_140095400_0;

uint64_t sub_143df3500(struct s_143df3500_0 *a1, uint32_t a2);
uint64_t sub_143df3780(struct s_143df3780_0 *a1);
int32_t sub_143df3800(struct s_143df3800_0 *a1, uint64_t a2);
int8_t sub_143df3840(struct s_143df3840_0 *a1);

#ifdef __cplusplus
}
#endif
