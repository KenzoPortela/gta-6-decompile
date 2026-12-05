#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14052c640_0 s_1400d0610_32
#define s_14052c910_0 s_1400d0610_32
#define s_14052c910_32 s_14000b830_32
#define s_14052e890_32 s_1400095a0_32
#define s_14052e890_35 s_14012c1f0_35
#define s_1452f2040_0 s_1400d0610_32

struct s_14052bfa0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[128];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[24];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[110];
    uint8_t f0x142_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052bfa0_2) == 323, "");
struct s_14052e890_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e890_33) == 16, "");
struct s_14052e890_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052e890_34) == 40, "");

struct class_14667b290;
struct s_14052bfa0_2;
struct s_1400d0610_32;
struct s_1400d0610_32;
struct s_1400d0610_32;

extern const uint8_t g_14667b290[];

int32_t sub_14052bfa0(struct s_1452f2040_0 *a1, void *a2, struct s_14052bfa0_2 *a3, void *a4);
float sub_14052c640(struct s_14052c640_0 *a1);
void sub_14052c680(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
int32_t sub_14052c910(struct s_14052c910_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_14052dc00(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
int8_t sub_14052e890(uint64_t a1);
void sub_14052e920(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
