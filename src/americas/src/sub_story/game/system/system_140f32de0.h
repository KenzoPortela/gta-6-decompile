#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f337d0_32 s_14001b020_1
#define s_140f337d0_33 s_14001b020_1
#define s_140f337d0_34 s_14001b020_1
#define s_140f337d0_35 s_14001b020_1
#define s_140f33db0_32 s_140f2ce00_32

struct s_140f32df0_32 {
    uint8_t _pad_0x0[2816];
    uint8_t f0xb00_8;
    uint8_t f0xb01_8;
    uint8_t _pad_0xb02[66];
    uint32_t f0xb44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32df0_32) == 2888, "");
struct s_140f32df0_33 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32df0_33) == 144, "");
struct s_140f32df0_34 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[8];
    uint8_t f0x110_8;
    uint8_t f0x111_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32df0_34) == 274, "");
struct s_140f32df0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32df0_35) == 60, "");
struct s_140f32df0_36 {
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[7];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32df0_36) == 148, "");
struct s_140f33db0_0 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f33db0_0) == 252, "");

struct s_140f33db0_0;

extern uint32_t g_146b4d728;
extern uint64_t g_1484db8f0;
extern uint8_t g_1484db8f8[];
extern uint8_t g_148551664[];
extern uint32_t g_148552360;
extern uint8_t g_148552364[];
extern uint8_t g_14855236c[];
extern uint8_t g_148552370[];
extern uint32_t g_1485524a0;
extern uint8_t g_1485524a4[];
extern uint8_t g_1485524b0[];
extern uint32_t g_1485525e0;
extern uint8_t g_1485525e4[];
extern uint8_t g_1485525f0[];
extern uint32_t g_148552720;
extern uint8_t g_148552724[];
extern uint8_t g_148552730[];
extern uint32_t g_148552860;
extern uint8_t g_148552864[];
extern uint8_t g_148552870[];
extern uint32_t g_1485529a0;
extern uint8_t g_1485529a4[];
extern uint8_t g_1485529b0[];
extern uint32_t g_148552ae0;
extern uint8_t g_148552ae4[];
extern uint8_t g_148552af0[];
extern uint32_t g_148552c20;
extern uint8_t g_148552c24[];
extern uint8_t g_148552c30[];
extern uint32_t g_148552d60;
extern uint8_t g_148552d64[];
extern uint8_t g_148552d70[];
extern uint32_t g_148552ea0;
extern uint8_t g_148552ea4[];
extern uint8_t g_148552eb0[];
extern uint32_t g_148552fe0;
extern uint8_t g_148552fe4[];
extern uint8_t g_148552ff0[];
extern uint32_t g_148553120;
extern uint8_t g_148553124[];
extern uint8_t g_148553130[];
extern uint32_t g_148553260;
extern uint8_t g_148553264[];
extern uint8_t g_148553270[];
extern uint32_t g_1485533a0;
extern uint8_t g_1485533a4[];
extern uint8_t g_1485533b0[];
extern uint32_t g_1485534e0;
extern uint32_t g_148553620;
extern uint8_t g_148553660[];
extern uint8_t g_14855a240[];
extern uint32_t g_14ab4a1e4;

int8_t sub_140f32de0(void);
void sub_140f32df0(void);
int8_t sub_140f33750(void *a1, uint32_t a2);
int8_t sub_140f337c0(void);
int32_t sub_140f337d0(struct s_140f33db0_0 *a1, uint128_t a2, void *a3, int32_t a4);
void sub_140f33da0(struct s_140f33db0_0 *a1, uint128_t a2, uint64_t a3, void *a4);
void sub_140f33db0(struct s_140f33db0_0 *a1, float a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
