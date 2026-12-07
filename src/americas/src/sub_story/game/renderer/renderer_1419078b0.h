#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419078b0_1 s_1400016d0_33
#define s_1419078b0_32 s_1400016d0_33
#define s_1419078b0_34 s_1400016d0_33
#define s_141907cb0_32 s_1400016d0_33
#define s_141907cb0_36 s_14000af30_32
#define s_1419078b0_35 s_1412ccb70_33
#define s_141907bf0_1 s_1412ccb70_33
#define s_141907cb0_1 s_1412ccb70_33
#define s_1419078b0_33 s_1400778c0_32
#define s_141907cb0_33 s_14000b0e0_35
#define s_141907cb0_35 s_140025f40_2
#define s_141907cb0_37 s_14000b5b0_32
#define s_141907cb0_38 s_140025f40_2

struct s_1419078b0_36 {
    uint8_t _pad_0x0[412];
    uint64_t f0x19c_64;
    uint32_t f0x1a4_32;
    uint8_t f0x1a8_8;
    uint8_t _pad_0x1a9[3];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[1172];
    uint8_t f0x644_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419078b0_36) == 1605, "");
struct s_141907cb0_34 {
    uint8_t _pad_0x0[388];
    union { uint32_t f0x184_32; float f0x184_f32; };
    uint8_t _pad_0x188[1214];
    uint8_t f0x646_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907cb0_34) == 1607, "");
#define s_141907bf0_0 class_1466cd5c0
#define s_141907cb0_0 class_1466cd5c0

struct class_1466cd5c0;
struct s_1400016d0_33;
struct s_1412ccb70_33;
struct s_1412ccb70_33;

extern const uint8_t g_146159ce0[];
extern const uint8_t g_14615a6b4[];
extern const uint8_t g_14615b980[];
extern const uint8_t g_1466cd5b8[];

uint128_t sub_141907bf0(struct class_1466cd5c0 *a1, struct s_141907bf0_1 *a2, uint8_t a3);
void sub_141907cb0(struct class_1466cd5c0 *a1, struct s_141907cb0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
