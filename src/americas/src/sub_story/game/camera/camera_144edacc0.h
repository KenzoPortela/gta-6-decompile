#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144edacc0_32 s_1400016d0_33
#define s_144edae80_0 s_1400016d0_33
#define s_144edacc0_34 s_140073760_0
#define s_144edaf00_0 s_144edaee0_0
#define s_144edaf00_32 s_1400b8f40_32

struct s_144edaee0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[43];
    uint8_t f0x4b_8;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144edaee0_0) == 80, "");
#define s_144edacc0_33 class_1463e5de0
#define s_144edacc0_35 class_14646f650

struct s_1400016d0_33;
struct s_144edaee0_0;
struct s_144edaee0_0;

extern const uint8_t g_1465a9350[];

int32_t sub_144edacc0(void);
void sub_144edae80(struct s_144edae80_0 *a1);
void sub_144edaee0(struct s_144edaee0_0 *a1);
void sub_144edaf00(struct s_144edaf00_0 *a1);
void *sub_144edaf70(uint32_t a1);
float sub_144edafe0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
