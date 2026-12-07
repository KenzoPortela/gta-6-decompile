#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14521d090_33 s_140005030_32
#define s_14521d090_35 s_140005030_32

struct s_14521d090_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14521d090_32) == 52, "");
struct s_14521d090_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14521d090_34) == 52, "");

struct class_14655f2f0;

void sub_14521cff0(void *a1, struct class_14655f2f0 *a2, float a3, float a4);
void sub_14521d090(void *a1, struct class_14655f2f0 *a2, uint128_t a3, float a4);

#ifdef __cplusplus
}
#endif
