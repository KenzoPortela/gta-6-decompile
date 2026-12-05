#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fe99d0_0 s_140051d40_34
#define s_140fe99d0_33 s_140004850_16
#define s_140fe99d0_34 s_14003eee0_32
#define s_140fe9ed0_32 s_1400ff250_0
#define s_140fe9ed0_33 s_140040480_32

struct s_140fe99d0_32 {
    uint8_t _pad_0x0[45072];
    uint64_t f0xb010_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe99d0_32) == 45080, "");
struct s_140fe9c20_32 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[44];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[12];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9c20_32) == 200, "");
struct s_140fe9c20_33 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[18];
    uint8_t f0x8a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe9c20_33) == 139, "");
#define s_140fe9c20_0 class_1462e68f0
#define s_140fe9e60_0 class_1462e68f0
#define s_140fe9ed0_0 class_1462e68f0
#define s_140fe9fd0_0 class_1465a9830

struct s_140051d40_34;
#define s_140fe9c20_0 class_1462e68f0
struct class_1462e68f0;
#define s_140fe9e60_0 class_1462e68f0
struct class_1462e68f0;
#define s_140fe9ed0_0 class_1462e68f0
struct class_1462e68f0;
#define s_140fe9fd0_0 class_1465a9830
struct class_1465a9830;

extern uint8_t g_1499f78a8[];
extern uint8_t g_1499f78b4;
extern uint8_t g_1499fa1d8[];
extern uint8_t g_1499fa1e4;
extern uint8_t g_1499fa1e8[];
extern uint8_t g_1499fa1f4;
extern uint8_t g_1499fa1f8[];
extern uint8_t g_1499fa204;
extern uint8_t g_1499fa218[];
extern uint8_t g_1499fa224;
extern uint8_t g_1499fa228[];
extern uint8_t g_1499fa234;
extern uint8_t g_1499fa238[];
extern uint8_t g_1499fa244;
extern uint8_t g_149d173f8[];
extern uint64_t g_149d17418;

void sub_140fe99d0(struct s_140fe99d0_0 *a1, struct s_140fe9c20_0 *a2, struct s_140fe9c20_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_140fe9c20(struct s_140fe9c20_0 *a1);
uint64_t sub_140fe9df0(void *a1);
uint64_t sub_140fe9e20(uint32_t a1, uint32_t a2);
uint64_t sub_140fe9e40(uint32_t a1, uint32_t a2);
int8_t sub_140fe9e60(struct s_140fe9e60_0 *a1);
uint64_t sub_140fe9eb0(uint32_t a1);
int32_t sub_140fe9ed0(struct s_140fe9ed0_0 *a1, uint32_t a2);
uint64_t sub_140fe9f50(void *a1);
int8_t sub_140fe9f80(uint32_t a1);
uint64_t sub_140fe9fa0(uint32_t a1, uint32_t a2);
int8_t sub_140fe9fd0(struct s_140fe9fd0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
