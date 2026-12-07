#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14184df20_32 s_1400016d0_33

struct s_14184df20_33 {
    uint8_t _pad_0x0[212];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184df20_33) == 216, "");
#define s_14184df20_0 class_1463b5c60

struct class_1463b57f0;

int32_t sub_14184df20(struct class_1463b57f0 *a1);
int8_t sub_14184dfc0(uint8_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
