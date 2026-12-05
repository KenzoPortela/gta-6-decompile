#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402f0790_34 s_140003340_34

struct s_1402f0790_33 {
    uint8_t _pad_0x0[4784];
    union { uint32_t f0x12b0_32; float f0x12b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402f0790_33) == 4788, "");
#define s_1402f0790_32 class_1462e6510
#define s_1402f0790_0 class_1463c1270

struct class_1466503a0;

uint128_t sub_1402f0790(struct class_1466503a0 *a1);

#ifdef __cplusplus
}
#endif
