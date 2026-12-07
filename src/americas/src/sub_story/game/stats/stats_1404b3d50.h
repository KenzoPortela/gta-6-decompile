#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b3d50_0 s_140163360_0
#define s_1404b3d50_34 s_14003bf10_33
#define s_1404b3d50_35 s_14003bf10_33
#define s_1404b3d50_36 s_14003bf10_33
#define s_1404b3d50_37 s_14003bf10_33
#define s_1404b3d50_38 s_14003bf10_33
#define s_1404b3d50_39 s_14003bf10_33
#define s_1404b3d50_40 s_14003bf10_33
#define s_1404b3d50_41 s_14003bf10_33

struct s_1404b3d50_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[144];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3d50_32) == 176, "");
struct s_1404b3d50_33 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[16];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b3d50_33) == 232, "");

struct s_140163360_0;

extern const uint8_t g_1463a1f78[];

void sub_1404b3d50(struct s_1404b3d50_0 *a1);

#ifdef __cplusplus
}
#endif
