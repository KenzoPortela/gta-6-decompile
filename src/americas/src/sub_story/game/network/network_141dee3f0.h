#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dee3f0_0 s_140004ce0_1
#define s_141dee3f0_1 s_140003fc0_0

struct s_141dee3f0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[255];
    uint32_t f0x100_32;
    uint8_t f0x104_8;
    uint8_t _pad_0x105[255];
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dee3f0_32) == 520, "");

struct s_140004ce0_1;
struct s_140003fc0_0;

void sub_141dee3f0(struct s_141dee3f0_0 *a1, struct s_141dee3f0_1 *a2);

#ifdef __cplusplus
}
#endif
