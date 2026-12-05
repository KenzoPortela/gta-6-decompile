#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fb00b0_1 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb00b0_1) == 36, "");
#define s_140fb00b0_0 class_14653e240

#define s_140fb00b0_0 class_14653e240
struct class_14653e240;
struct s_140fb00b0_1;

int32_t sub_140fb00b0(struct s_140fb00b0_0 *a1, struct s_140fb00b0_1 *a2);

#ifdef __cplusplus
}
#endif
