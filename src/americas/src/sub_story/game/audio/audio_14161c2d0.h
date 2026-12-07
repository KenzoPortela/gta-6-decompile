#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14161c2d0_0 s_140001140_32
#define s_14161c310_32 s_140001550_32
#define s_14161c310_33 s_140003a10_33

struct s_14161c310_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[68];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161c310_0) == 74, "");

struct s_140001140_32;
struct s_14161c310_0;

extern uint64_t g_14ab76ddc;

void sub_14161c2d0(struct s_14161c2d0_0 *a1);
void sub_14161c310(struct s_14161c310_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
