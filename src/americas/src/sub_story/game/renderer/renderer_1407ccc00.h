#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ccf80_0 s_14002cd70_36
#define s_1407cce70_32 s_140014c20_0
#define s_1407ccf10_1 s_140007210_32
#define s_1407ccf80_1 s_140007b80_0

struct s_1407ccc00_0 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[90];
    uint8_t f0x7e_8;
    uint8_t f0x7f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ccc00_0) == 128, "");
struct s_1407ccc00_32 {
    uint8_t _pad_0x0[153];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[190];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[276];
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ccc00_32) == 628, "");
struct s_1407cd0e0_0 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[392];
    uint64_t f0x1e8_64;
    uint16_t f0x1f0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd0e0_0) == 498, "");

struct s_1407ccc00_0;
struct s_140007210_32;
struct s_14002cd70_36;
struct s_140007b80_0;
struct s_1407cd0e0_0;

float sub_1407ccc00(struct s_1407ccc00_0 *a1, uint32_t a2);
uint64_t sub_1407cce70(uint32_t a1);
int32_t sub_1407ccec0(uint32_t a1);
void sub_1407ccf10(uint32_t a1, struct s_1407ccf10_1 *a2);
void sub_1407ccf80(struct s_1407ccf80_0 *a1, struct s_1407ccf80_1 *a2);
float sub_1407cd0e0(struct s_1407cd0e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
