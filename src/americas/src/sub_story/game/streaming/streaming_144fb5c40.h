#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb5f30_1 s_14002cd70_0
#define s_144fb5f50_32 s_140094f60_0
#define s_144fb5fa0_32 s_140094f60_0
#define s_144fb5c40_0 s_14010e990_0
#define s_144fb5f50_1 s_14010e990_1
#define s_144fb5fa0_1 s_14010e990_1
#define s_144fb5c40_32 s_14010e990_38
#define s_144fb6890_0 s_144769ff0_0
#define s_144fb5fa0_33 s_14476adb0_36
#define s_144fb5fa0_34 s_14010f240_34
#define s_144fb5fa0_36 s_140168500_36
#define s_144fb6890_1 s_14001b020_1
#define s_144e43940_1 s_14002cd70_0
#define s_144769ff0_0 s_1400056a0_0

struct s_144fb6560_1 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint64_t f0x44_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb6560_1) == 76, "");
struct s_144fb6560_32 {
    uint16_t f0x0_16;
    uint32_t f0x2_32;
    uint16_t f0x6_16;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb6560_32) == 12, "");
#define s_144fb5fa0_35 class_14667b160

struct class_14638d570;
struct s_14010e990_0;
struct s_14002cd70_0;
struct s_14010e990_0;
struct s_14002cd70_0;
struct s_14010e990_1;
struct s_14010e990_1;
struct s_144fb6560_1;
struct s_1400056a0_0;
struct s_14001b020_1;

void sub_144fb5c40(struct s_144fb5c40_0 *a1, struct s_144e43940_1 *a2, uint64_t a3, void *a4, uint64_t a5);
float class_14638d570__vf15(struct class_14638d570 *self, struct s_144fb5f30_1 *a2);
void sub_144fb5f50(struct s_14010e990_0 *a1, struct s_144fb5f50_1 *a2, uint8_t a3);
void sub_144fb5fa0(void *a1, struct s_144fb5fa0_1 *a2);
void sub_144fb6560(struct s_144fb6890_0 *a1, struct s_144fb6560_1 *a2, void *a3, void *a4, uint64_t a5);
void sub_144fb6890(struct s_144fb6890_0 *a1, struct s_144fb6890_1 *a2);

#ifdef __cplusplus
}
#endif
