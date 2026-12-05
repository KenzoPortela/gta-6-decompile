#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140468ff0_32 s_14003aff0_32
#define s_140468ff0_33 s_140049890_33
#define s_140468ff0_34 s_140049890_34

struct s_140468ff0_0 {
    uint8_t _pad_0x0[960];
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
    uint64_t f0x3c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140468ff0_0) == 976, "");

struct s_140468ff0_0;

void sub_140468ff0(struct s_140468ff0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
