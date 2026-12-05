#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406c4920_32 s_140309e30_32
#define s_1406c4920_33 s_140309c90_33
#define s_1406c4a30_33 s_140014c20_0
#define s_1406c4a60_32 s_1401279b0_32
#define s_1406c4a60_33 s_1401279b0_32
#define s_1406c4d50_32 s_1406c4a60_34
#define s_1406c4de0_32 s_1400b1370_33
#define s_14513ccb0_0 s_1409d8bb0_32

struct s_1406c4a30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c4a30_32) == 24, "");
struct s_1406c4a60_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c4a60_34) == 60, "");
struct s_1406c4d50_33 {
    uint8_t _pad_0x0[21];
    union { uint32_t f0x15_32; float f0x15_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c4d50_33) == 25, "");
struct s_1406c4de0_33 {
    uint8_t _pad_0x0[17];
    uint32_t f0x11_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c4de0_33) == 21, "");
#define s_1406c4a00_0 class_1465f4550
#define s_1406c4a60_0 class_1465fb030
#define s_1406c4c60_0 class_1465fb030
#define s_1406c4f60_0 class_1465fb030
#define s_1406c48a0_32 class_146627820
#define s_1406c4de0_0 class_146627820

struct class_1465fb030;
#define s_1406c4a00_0 class_1465f4550
struct class_1465f4550;
#define s_1406c4a60_0 class_1465fb030
struct class_1465fb030;
#define s_1406c4c60_0 class_1465fb030
struct class_1465fb030;
#define s_1406c4de0_0 class_146627820
struct class_146627820;
#define s_14149e750_0 class_146627820
struct class_146627820;
struct s_1409d8bb0_32;

extern uint8_t g_1475919c8[];
extern uint8_t g_1475919cc[];
extern uint8_t g_1475919d0[];
extern uint8_t g_147593388[];
extern uint32_t g_147593588;
extern uint64_t g_147593590;
extern uint32_t g_147593e84;
extern uint8_t g_149ce26f0[];
extern uint8_t g_149ce26fc;

int8_t sub_1406c4850(void);
void sub_1406c4860(void);
void sub_1406c48a0(void);
void sub_1406c4920(void);
int32_t sub_1406c4a00(struct s_1406c4a00_0 *a1);
void *sub_1406c4a30(int32_t a1, void *a2, uint32_t a3);
void sub_1406c4a60(struct s_1406c4a60_0 *a1);
void sub_1406c4c60(struct s_1406c4c60_0 *a1, uint8_t a2);
void sub_1406c4de0(struct s_1406c4de0_0 *a1);
void sub_1406c4eb0(struct s_14149e750_0 *a1, uint64_t a2, struct s_14513ccb0_0 *a3, uint64_t a4);
__regs_t sub_1406c4f60(struct class_1465fb030 *a1);

#ifdef __cplusplus
}
#endif
