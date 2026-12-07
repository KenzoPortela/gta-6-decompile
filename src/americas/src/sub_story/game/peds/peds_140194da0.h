#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140194da0_32 {
    uint8_t _pad_0x0[1888];
    uint8_t f0x760_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140194da0_32) == 1889, "");
struct s_140194da0_33 {
    uint8_t _pad_0x0[1112];
    uint64_t f0x458_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140194da0_33) == 1120, "");

int8_t sub_140194da0(uint8_t a1);

#ifdef __cplusplus
}
#endif
