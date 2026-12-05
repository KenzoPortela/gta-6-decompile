#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b9b490_32 s_1400535c0_34
#define s_140b9b560_1 s_140032130_34
#define s_140b9b560_33 s_140019720_34
#define s_140b9b700_0 s_1400016d0_33

struct s_140b9b560_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9b560_0) == 16, "");
#define s_140b9b490_0 class_1465b7d20
#define s_140b9b560_32 class_146628a10

struct class_1465b7d20;
struct s_140b9b560_0;
struct s_140032130_34;
struct s_1400016d0_33;

void sub_140b9b560(struct s_140b9b560_0 *a1, struct s_140b9b560_1 *a2);

#ifdef __cplusplus
}
#endif
