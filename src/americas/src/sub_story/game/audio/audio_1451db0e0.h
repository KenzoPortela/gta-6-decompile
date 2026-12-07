#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451db0e0_33 s_140212fd0_33
#define s_1451db0e0_32 s_140214df0_32
#define s_1451db2e0_1 s_140320dd0_1
#define s_1451db0e0_34 s_1402d7080_32
#define s_1451db0e0_35 s_140001440_34
#define s_1451db2e0_32 s_140014c60_34
#define s_140320dd0_1 s_140001440_32

struct s_1451db340_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451db340_0) == 48, "");
struct s_1451db340_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451db340_32) == 32, "");
#define s_1451db0e0_36 class_1465c7490
#define s_1451db2e0_0 class_1465c7490
#define s_1451db0e0_0 class_1465c8580

#define s_1451db0e0_0 class_1465c8580
struct class_1465c8580;
#define s_1451db2e0_0 class_1465c7490
struct class_1465c7490;
struct s_140001440_32;
struct s_1451db340_0;

int32_t sub_1451db0e0(struct s_1451db0e0_0 *a1);
void sub_1451db2a0(uint32_t a1, void *a2, void *a3, uint64_t a4);
uint64_t sub_1451db2e0(struct s_1451db2e0_0 *a1, struct s_1451db2e0_1 *a2);
void sub_1451db340(struct s_1451db340_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
