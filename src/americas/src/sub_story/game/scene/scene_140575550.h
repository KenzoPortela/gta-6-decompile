#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140575550_32 s_14056be40_33

struct s_140575550_0 {
    uint8_t _pad_0x0[72];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140575550_0) == 88, "");

struct s_140575550_0;

int8_t sub_140575550(struct s_140575550_0 *a1);

#ifdef __cplusplus
}
#endif
