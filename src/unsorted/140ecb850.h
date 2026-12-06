#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ecba40_0 s_1405322e0_0
#define s_140ecb850_0 s_140151590_0

struct s_140ecb850_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[312];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[8];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ecb850_2) == 416, "");
#define s_140ecb850_32 class_146628a10

struct s_140151590_0;
struct s_140ecb850_2;
struct s_1405322e0_0;

uint64_t sub_140ecb850(struct s_140ecb850_0 *a1, uint32_t a2, struct s_140ecb850_2 *a3);
void sub_140ecba40(struct s_140ecba40_0 *a1);

#ifdef __cplusplus
}
#endif
