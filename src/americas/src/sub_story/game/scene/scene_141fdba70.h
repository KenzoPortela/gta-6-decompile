#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fdba70_0 s_140306380_0

struct s_141fdba70_1 {
    uint8_t _pad_0x0[1052];
    union { uint32_t f0x41c_32; float f0x41c_f32; };
    union { uint32_t f0x420_32; float f0x420_f32; };
    union { uint32_t f0x424_32; float f0x424_f32; };
    uint8_t _pad_0x428[114];
    uint8_t f0x49a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdba70_1) == 1179, "");

struct s_140306380_0;
struct s_141fdba70_1;

void sub_141fdba70(struct s_141fdba70_0 *a1, struct s_141fdba70_1 *a2);

#ifdef __cplusplus
}
#endif
