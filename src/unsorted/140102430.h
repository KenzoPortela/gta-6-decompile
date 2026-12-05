#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140102430_32 {
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140102430_32) == 80, "");
#define s_140102430_1 class_1464de9c0

#define s_140102430_1 class_1464de9c0
struct class_1464de9c0;

int8_t sub_140102430(void *a1, struct s_140102430_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
