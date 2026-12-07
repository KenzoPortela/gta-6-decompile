#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b55d80_0 s_140122ce0_0
#define s_140b55df0_32 s_1402da0c0_55
#define s_144f7c6c0_0 s_140013e80_0

struct s_140b55dd0_0 {
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[4];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55dd0_0) == 121, "");

struct s_140122ce0_0;
struct s_140b55dd0_0;
struct s_140013e80_0;

void sub_140b55d80(struct s_140b55d80_0 *a1);
int8_t sub_140b55dd0(struct s_140b55dd0_0 *a1, float a2);
float sub_140b55df0(uint32_t a1, struct s_144f7c6c0_0 *a2);

#ifdef __cplusplus
}
#endif
