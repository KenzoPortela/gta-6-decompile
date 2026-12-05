#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141176af0_32 s_140001440_34
#define s_141176e60_0 s_140218690_34
#define s_141176e70_0 s_140567160_44

struct s_141176af0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176af0_1) == 41, "");
#define s_141176af0_0 class_1463f1360

#define s_141176af0_0 class_1463f1360
struct class_1463f1360;
struct s_141176af0_1;
struct s_140218690_34;
struct s_140567160_44;

__regs_t sub_141176af0(struct s_141176af0_0 *a1, struct s_141176af0_1 *a2);
float sub_141176e50(float a1);
void sub_141176e60(struct s_141176e60_0 *a1);
void sub_141176e70(struct s_141176e70_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
