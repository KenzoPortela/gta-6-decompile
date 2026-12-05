#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bfadd0_0 s_140095400_0

struct s_140bfadd0_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfadd0_1) == 56, "");
struct s_140bfae10_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfae10_1) == 74, "");

struct s_140095400_0;
struct s_140bfadd0_1;
struct s_140bfae10_1;

int32_t sub_140bfadd0(struct s_140bfadd0_0 *a1, struct s_140bfadd0_1 *a2);
void sub_140bfae10(void *a1, struct s_140bfae10_1 *a2);

#ifdef __cplusplus
}
#endif
