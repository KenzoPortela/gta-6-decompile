#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409ae450_34 s_1400016d0_33
#define s_1409ade40_32 s_140080cb0_32
#define s_1409adea0_32 s_140001440_32
#define s_1409adea0_35 s_140050480_35
#define s_1409adfb0_32 s_140001440_32
#define s_1409ae0d0_32 s_1401ee7c0_32
#define s_1409ae0d0_34 s_1401ee7c0_32
#define s_1409ae1c0_32 s_140001440_32
#define s_1409ae1c0_35 s_140343e30_32
#define s_1409ae300_32 s_140001440_32
#define s_1409ae300_34 s_140001550_33
#define s_1409ae450_32 s_140001440_32
#define s_1409ae450_33 s_140007340_32
#define s_1409ae450_35 s_1400019e0_34

struct s_1409adea0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409adea0_33) == 80, "");
struct s_1409adea0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409adea0_34) == 24, "");
struct s_1409ae1c0_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae1c0_33) == 112, "");
struct s_1409ae1c0_34 {
    uint8_t _pad_0x0[1092];
    uint64_t f0x444_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae1c0_34) == 1100, "");
struct s_1409ae1c0_36 {
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae1c0_36) == 248, "");
#define s_1409ae0d0_33 class_14653e240
#define s_1409ae300_33 class_1465fb480

extern uint32_t g_146d322b8;
extern uint64_t g_149e26110;
extern uint32_t g_149e2cc30;
extern uint32_t g_149e2d0f4;
extern uint32_t g_149e2d0f8;
extern uint64_t g_149e2e550;
extern uint64_t g_149e2e558;
extern uint64_t g_149e2e560;
extern uint8_t g_149e2e568[];
extern uint64_t g_149e2e570;
extern uint8_t g_149e2e578[];
extern uint32_t g_149e2e5b0;
extern uint8_t g_149e2eda0[];
extern uint8_t g_149e581a0;

int8_t sub_1409addc0(void);
void sub_1409addd0(void);
void sub_1409ade00(void);
void sub_1409ade20(void);
void sub_1409ade40(void);
void sub_1409adea0(void);
void sub_1409adf80(void *a1);
void sub_1409adfb0(void);
int8_t sub_1409ae0d0(uint32_t a1, void *a2);
void sub_1409ae1c0(void);
void sub_1409ae300(void);
void sub_1409ae450(void);

#ifdef __cplusplus
}
#endif
