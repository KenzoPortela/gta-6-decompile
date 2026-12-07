#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb5ea0_1 s_140004430_0
#define s_141fb5ea0_33 s_140032520_39
#define s_141fb5ea0_35 s_140032520_39
#define s_141fb5ea0_32 s_1401218b0_32
#define s_141fb5ea0_34 s_1401218b0_32

struct s_141fb5ea0_0 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb5ea0_0) == 272, "");

struct s_141fb5ea0_0;
struct s_140004430_0;

void sub_141fb5ea0(struct s_141fb5ea0_0 *a1, struct s_141fb5ea0_1 *a2);

#ifdef __cplusplus
}
#endif
