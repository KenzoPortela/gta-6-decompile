#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448fc570_32 s_141b4c0c0_33
#define s_1448fc570_34 s_14076dd40_38
#define s_1448fc570_35 s_14076dd40_38
#define s_1448fc570_36 s_14076dd40_38
#define s_1448fc570_37 s_14076dd40_38
#define s_1448fc570_38 s_1410fe260_38

struct s_1448fc900_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[76];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[132];
    uint32_t f0xe0_32;
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[4];
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[848];
    uint8_t f0x444_8;
    uint8_t _pad_0x445[19];
    uint64_t f0x458_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448fc900_0) == 1120, "");
#define s_1448fc570_33 class_146696f80
#define s_1448fc570_0 class_146698380
#define s_1448fc570_1 class_14669a4c0

struct class_146698380;
struct class_14669a4c0;
struct s_1448fc900_0;

extern const uint8_t g_14669df20[];

int8_t sub_1448fc570(struct class_146698380 *a1, struct class_14669a4c0 *a2);
uint128_t sub_1448fc850(void *a1, void *a2);
void sub_1448fc900(struct s_1448fc900_0 *a1, struct class_14669a4c0 *a2);

#ifdef __cplusplus
}
#endif
