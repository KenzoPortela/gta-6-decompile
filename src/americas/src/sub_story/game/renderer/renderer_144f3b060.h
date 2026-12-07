#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f3b060_0 s_14048e070_33
#define s_144f3c590_1 s_14336e5d0_33
#define s_144f3c8c0_1 s_14336e5d0_33

struct s_144f3b730_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3b730_1) == 20, "");

struct s_14048e070_33;
struct s_144f3b730_1;
struct s_14336e5d0_33;
struct s_14336e5d0_33;

extern const v256_t g_146180c20;
extern const uint8_t g_14667a150[];
extern const uint8_t g_14667a1e0[];

void sub_144f3b060(struct s_144f3b060_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6);
int32_t sub_144f3b4c0(uint32_t a1, uint16_t a2);
void sub_144f3b4d0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_144f3b580(uint32_t a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void sub_144f3b650(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_144f3b730(uint32_t a1, struct s_144f3b730_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void sub_144f3b840(uint32_t a1, void *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_144f3b990(uint32_t a1, void *a2, void *a3, void *a4);
void sub_144f3bb30(uint32_t a1, void *a2, void *a3, void *a4);
void sub_144f3bc60(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_144f3bec0(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_144f3c090(uint32_t a1, void *a2, void *a3, void *a4);
void sub_144f3c3c0(uint32_t a1, void *a2, void *a3, void *a4);
void sub_144f3c590(uint64_t a1, struct s_144f3c590_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9);
void sub_144f3c8c0(uint64_t a1, struct s_144f3c8c0_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
