#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d8f3e0_32 s_14023e6f0_38
#define s_140d8f3e0_33 s_140049890_33
#define s_140d8f3e0_35 s_140050480_35

struct s_140d8f3e0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8f3e0_34) == 36, "");

uint64_t sub_140d8f3e0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
