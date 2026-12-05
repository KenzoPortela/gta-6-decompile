#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140accc80_32 s_1400016d0_33
#define s_140accd50_32 s_1400016d0_33
#define s_140accf60_32 s_1400016d0_33
#define s_140acd1a0_33 s_1400016d0_33
#define s_140accc80_0 s_1409e66c0_0
#define s_140accd50_0 s_1409e66c0_0
#define s_140accf60_0 s_1409e66c0_0
#define s_140acd1a0_0 s_1409e66c0_0
#define s_140accd50_33 s_1405858b0_33
#define s_140accd50_34 s_1400095a0_32
#define s_140accd50_35 s_1405858b0_33
#define s_140accd50_36 s_1405858b0_33
#define s_140accd50_37 s_1405858b0_33
#define s_140acd1a0_32 s_14000bb80_34
#define s_140acd1a0_34 s_1400065c0_32
#define s_140acd1a0_35 s_1400dd220_37

struct s_140accd10_32 {
    uint8_t _pad_0x0[1608];
    union { uint32_t f0x648_32; float f0x648_f32; };
    uint8_t _pad_0x64c[55];
    uint32_t f0x683_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140accd10_32) == 1671, "");

struct s_1409e66c0_0;
struct s_1409e66c0_0;
struct s_1409e66c0_0;
struct s_1409e66c0_0;

void sub_140accc80(struct s_140accc80_0 *a1);
int8_t sub_140accd10(uint32_t a1);
int8_t sub_140accd50(struct s_140accd50_0 *a1);
void sub_140accf60(struct s_140accf60_0 *a1);
void sub_140acd1a0(struct s_140acd1a0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
