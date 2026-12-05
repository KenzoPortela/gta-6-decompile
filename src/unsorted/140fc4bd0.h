#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc4bd0_32 s_140080cb0_32
#define s_140fc4e20_0 s_140fc4c00_0
#define s_140fc4c00_32 s_140001550_32
#define s_140fc4c00_33 s_140003a10_33
#define s_140fc4c00_34 s_140315c00_34
#define s_140fc4d30_0 s_140001440_32
#define s_140fc4d70_32 s_140007210_32
#define s_140fc4d70_33 s_140001440_32
#define s_140fc4df0_32 s_14029a420_0
#define s_140fc4e20_32 s_140341d40_32

struct s_140fc4c00_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[632];
    uint32_t f0x290_32;
    uint8_t _pad_0x294[60];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[4];
    union { uint32_t f0x2d8_32; float f0x2d8_f32; };
    uint32_t f0x2dc_32;
    uint8_t _pad_0x2e0[4];
    uint8_t f0x2e4_8;
    uint8_t f0x2e5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc4c00_0) == 742, "");

struct class_1466abff0;
struct s_140001440_32;
#define s_1451d0260_0 class_146377de0
struct class_146377de0;

extern uint8_t g_14a01b05c[];
extern uint8_t g_14a01b070[];
extern uint8_t g_14a01b088[];
extern uint8_t g_14a01b09c[];

uint64_t sub_140fc4c00(struct class_1466abff0 *a1);
int32_t sub_140fc4d30(struct s_140fc4d30_0 *a1, uint32_t a2);
int32_t sub_140fc4d70(uint32_t a1, void *a2);
int8_t sub_140fc4df0(struct s_1451d0260_0 *a1, void *a2);
int8_t sub_140fc4e20(struct class_1466abff0 *a1);

#ifdef __cplusplus
}
#endif
