#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402180c0_0 s_14003d350_33

struct s_1402180d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402180d0_0) == 117, "");

struct s_14003d350_33;
struct s_1402180d0_0;

int32_t sub_1402180c0(struct s_1402180c0_0 *a1, uint32_t a2);
int8_t sub_1402180d0(struct s_1402180d0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
