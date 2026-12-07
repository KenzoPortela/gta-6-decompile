#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd6330_32 s_140001440_32
#define s_140fd6330_34 s_1401aa7f0_35
#define s_144efd1d0_0 s_1400016d0_33

struct s_140fd6330_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6330_33) == 24, "");
struct s_140fd6380_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6380_0) == 96, "");

struct s_140fd6380_0;
struct s_1400016d0_33;

extern uint32_t g_147658b70;
extern uint32_t g_147658b90;
extern uint32_t g_147658b94;
extern uint64_t g_147658ba0;

void sub_140fd6250(struct s_144efd1d0_0 *a1);
int32_t sub_140fd6330(struct s_144efd1d0_0 *a1);
void sub_140fd6380(struct s_140fd6380_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
