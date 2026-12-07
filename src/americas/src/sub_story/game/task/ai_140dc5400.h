#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140dc5500_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc5500_32) == 24, "");
struct s_140dc5500_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc5500_33) == 24, "");

int32_t sub_140dc5400(void *a1);
int8_t sub_140dc5500(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
