#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140eda6b0_1 s_1400016d0_33
#define s_140eda6b0_33 s_14002cd70_0

struct s_140eda6b0_34 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda6b0_34) == 104, "");
#define s_140eda6b0_32 class_14653e240

struct s_1400016d0_33;

float sub_140eda6b0(void *a1, struct s_140eda6b0_1 *a2);

#ifdef __cplusplus
}
#endif
