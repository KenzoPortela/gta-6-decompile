#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14575b1c0_32 s_140007210_32
#define s_14575b1c0_33 s_140049ac0_32
#define s_14575b1c0_34 s_14004a9e0_33

struct s_14575b1c0_35 {
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[12];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14575b1c0_35) == 80, "");
#define s_14575b1c0_0 class_1462e6510

#define s_14575b1c0_0 class_1462e6510
struct class_1462e6510;

void sub_14575b1c0(struct s_14575b1c0_0 *a1, float a2, void *a3);

#ifdef __cplusplus
}
#endif
