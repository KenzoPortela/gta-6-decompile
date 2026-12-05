#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14077b0f0_1 s_1400016d0_33

struct s_1405f37d0_2 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t _pad_0x72[178];
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[356];
    uint8_t f0x28c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f37d0_2) == 653, "");

struct s_1405f37d0_2;
struct s_14077b0f0_0;
struct s_1400016d0_33;

uint64_t sub_1405f37d0(struct s_14077b0f0_0 *a1, struct s_14077b0f0_1 *a2, struct s_1405f37d0_2 *a3);

#ifdef __cplusplus
}
#endif
