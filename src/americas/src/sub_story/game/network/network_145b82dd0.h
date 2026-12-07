#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b82f80_32 s_140001550_32
#define s_145b82f80_33 s_140054df0_33
#define s_141d957b0_0 s_1402339d0_0

struct s_145b83070_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[3];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b83070_0) == 101, "");
struct s_145b83070_1 {
    uint8_t _pad_0x0[412];
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[12];
    uint64_t f0x1b4_64;
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b83070_1) == 448, "");

#define s_1407b4e10_0 class_14655b9b0
struct class_14655b9b0;
struct s_141d95620_0;
struct s_1402339d0_0;
struct s_145b83070_0;
struct s_145b83070_1;

extern uint8_t g_1476af538[];
extern v128_t g_1476af588;
extern uint8_t g_1476b2270[];
extern v128_t g_1476b22c0;
extern uint8_t g_1476b3d90[];
extern uint8_t g_1476b3e70[];
extern uint32_t g_147b99494;
extern uint32_t g_147b994ac;
extern uint32_t g_147b994b4;
extern uint32_t g_147b9951c;
extern uint16_t g_147b99520;
extern uint8_t g_147b99522;

void sub_145b82dd0(void);
void sub_145b82e50(void);
void sub_145b82e60(uint32_t a1, uint128_t a2);
void sub_145b82e70(struct s_141d95620_0 *a1);
void sub_145b82e80(struct s_141d95620_0 *a1);
void sub_145b82e90(struct s_1407b4e10_0 *a1);
void sub_145b82eb0(struct s_141d957b0_0 *a1);
void sub_145b82ed0(int32_t a1);
void sub_145b82f10(void);
void sub_145b82f80(struct s_1407b4e10_0 *a1);
void sub_145b82ff0(uint32_t a1, float a2);
struct s_145b83070_0 *sub_145b83070(struct s_145b83070_0 *a1, struct s_145b83070_1 *a2);
void sub_145b83200(void);
void sub_145b832b0(void);
void sub_145b833d0(struct s_1407b4e10_0 *a1);

#ifdef __cplusplus
}
#endif
