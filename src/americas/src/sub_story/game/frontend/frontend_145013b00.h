#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145013b60_0 s_14023cbc0_0
#define s_145013b00_32 s_1402618a0_32
#define s_145013b60_32 s_1400095e0_32

struct s_145013b60_33 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[68];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145013b60_33) == 144, "");

struct s_14023cbc0_0;

void sub_145013b00(void);
void sub_145013b50(struct s_145013b60_0 *a1);
void sub_145013b60(struct s_145013b60_0 *a1);
void sub_145013f10(void *a1, uint32_t a2);
void sub_145013f40(void *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
