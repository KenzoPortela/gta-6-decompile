#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143146ad0_2 s_1400262f0_0
#define s_143146ad0_32 s_140284c70_34
#define s_143146ad0_33 s_140001830_35
#define s_143146ad0_34 s_1400189b0_35
#define s_143146ad0_35 s_140003340_34
#define s_143146ad0_36 s_1400189b0_35
#define s_143146eb0_0 s_140014c20_0

struct s_143146ad0_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143146ad0_37) == 16, "");

struct s_1400262f0_0;
struct s_140014c20_0;

void sub_143146ad0(uint64_t a1, uint64_t a2, struct s_143146ad0_2 *a3);
void *sub_143146eb0(struct s_143146eb0_0 *a1);

#ifdef __cplusplus
}
#endif
