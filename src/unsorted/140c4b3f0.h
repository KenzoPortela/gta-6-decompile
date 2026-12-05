#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c4b4e0_0 s_14005d3e0_0
#define s_140c4b4e0_1 s_14001b8c0_0

struct s_140c4b3f0_0 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4b3f0_0) == 420, "");

struct s_140c4b3f0_0;
struct s_14005d3e0_0;
struct s_14001b8c0_0;

int8_t sub_140c4b3f0(struct s_140c4b3f0_0 *a1, uint32_t a2, uint32_t a3);
float sub_140c4b4e0(struct s_140c4b4e0_0 *a1, struct s_140c4b4e0_1 *a2);

#ifdef __cplusplus
}
#endif
