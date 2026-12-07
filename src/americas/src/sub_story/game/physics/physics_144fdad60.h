#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fdae50_1 s_1400016d0_33
#define s_144fdadb0_0 s_14006d010_1
#define s_144fdae50_0 s_140129c60_0
#define s_144fdaf10_0 s_140129c60_0
#define s_144fdad60_0 s_140007210_32
#define s_144fdadb0_32 s_140003340_34
#define s_144fdae50_2 s_1401fc5c0_39
#define s_144fdae50_32 s_140001440_32
#define s_144fdaf50_0 s_1403cfa30_32

struct s_144fdaf80_0 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdaf80_0) == 29, "");

struct s_140007210_32;
struct s_14006d010_1;
struct s_140129c60_0;
struct s_1400016d0_33;
struct s_1401fc5c0_39;
struct s_140129c60_0;
struct s_1403cfa30_32;
struct s_144fdaf80_0;

void sub_144fdad60(struct s_144fdad60_0 *a1);
void sub_144fdadb0(struct s_144fdadb0_0 *a1, uint64_t a2, uint8_t a3);
int8_t sub_144fdae50(struct s_144fdae50_0 *a1, struct s_144fdae50_1 *a2, struct s_144fdae50_2 *a3, uint128_t a4);
int8_t sub_144fdaf10(struct s_144fdaf10_0 *a1);
int8_t sub_144fdaf50(struct s_144fdaf50_0 *a1);
int8_t sub_144fdaf80(struct s_144fdaf80_0 *a1);

#ifdef __cplusplus
}
#endif
