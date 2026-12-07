#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed2120_33 s_140040120_33

struct s_144ed2120_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed2120_32) == 80, "");

float sub_144ed2120(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
