#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141436af0_1 s_140032130_34
#define s_141436af0_33 s_140019720_34

struct s_141436af0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141436af0_0) == 16, "");
#define s_141436af0_32 class_146628a10
#define s_141436af0_34 class_146628a10

struct s_141436af0_0;
struct s_140032130_34;

void sub_141436af0(struct s_141436af0_0 *a1, struct s_141436af0_1 *a2);

#ifdef __cplusplus
}
#endif
