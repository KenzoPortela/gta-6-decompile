#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c7670_32 s_1400016d0_33
#define s_1407c7670_36 s_1400016d0_33
#define s_1407c7670_33 s_140068c00_35
#define s_1407c7670_34 s_140014250_35
#define s_1407c7670_35 s_1400019e0_34
#define s_1407c7670_37 s_1400019e0_34

struct s_1407c7670_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[32];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint8_t _pad_0x44[4];
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint32_t f0x4c_32;
            uint8_t f0x50_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7670_0) == 81, "");

struct s_1407c7670_0;

extern uint32_t g_14ab54e58;
extern uint8_t g_14ab54e80[];
extern uint64_t g_14ab54e88;
extern uint32_t g_14ab55190;
extern uint32_t g_14ab55194;

uint64_t sub_1407c7600(void);
void sub_1407c7670(struct s_1407c7670_0 *a1);

#ifdef __cplusplus
}
#endif
