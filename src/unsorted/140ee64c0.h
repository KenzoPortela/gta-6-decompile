#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee64c0_33 s_140247610_32
#define s_140ee64c0_32 s_140001440_32
#define s_140ee64c0_34 s_1400019e0_34
#define s_140ee6610_0 s_140303700_1
#define s_140ee6640_32 s_140001440_32

struct s_140ee6640_33 {
    uint8_t _pad_0x0[964];
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee6640_33) == 968, "");
#define s_140ee64c0_0 class_1466854c0

struct class_1466854c0;
struct s_140303700_1;

int8_t sub_140ee6610(struct s_140ee6610_0 *a1, float a2, void *a3);
int8_t sub_140ee6640(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
