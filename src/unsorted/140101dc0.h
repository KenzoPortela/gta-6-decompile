#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140101dc0_32 {
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140101dc0_32) == 81, "");
#define s_140101dc0_1 class_1464de9c0

#define s_140101dc0_1 class_1464de9c0
struct class_1464de9c0;

int32_t sub_140101dc0(void *a1, struct s_140101dc0_1 *a2, void *a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
