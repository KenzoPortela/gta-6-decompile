#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140461c60_32 s_140049ac0_32
#define s_140461c60_33 s_14004a9e0_33

struct s_140461c60_34 {
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461c60_34) == 92, "");
#define s_140461c60_0 class_1463e5de0

#define s_140461c60_0 class_1463e5de0
struct class_1463e5de0;

float sub_140461c60(struct s_140461c60_0 *a1, uint32_t a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
