#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420280b0_0 s_1400016d0_33

struct s_1420280b0_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[68];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420280b0_1) == 76, "");

struct s_1400016d0_33;
struct s_1420280b0_1;

void sub_1420280b0(struct s_1420280b0_0 *a1, struct s_1420280b0_1 *a2);

#ifdef __cplusplus
}
#endif
