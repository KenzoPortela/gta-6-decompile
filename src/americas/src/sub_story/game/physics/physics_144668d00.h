#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141795410_0 s_14005d3e0_1

struct s_144668d00_1 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint8_t _pad_0x58[952];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144668d00_1) == 1048, "");

struct s_14005d3e0_1;
struct s_144668d00_1;

void sub_144668d00(uint64_t a1, struct s_144668d00_1 *a2, struct s_141795410_0 *a3);

#ifdef __cplusplus
}
#endif
