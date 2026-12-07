#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14140be00_34 s_1400b2010_0
#define s_14140be00_32 s_14018e5b0_0
#define s_14140c1e0_0 s_14018e5b0_0
#define s_14140be00_35 s_140194750_34
#define s_14140c4d0_34 s_140221bf0_33
#define s_14140c4d0_1 s_1402232b0_2
#define s_14140cb20_1 s_1402232b0_2
#define s_14140cc00_1 s_1402232b0_2
#define s_14140be00_0 s_140447ab0_1
#define s_14140c4d0_0 s_140447ab0_1
#define s_14140cd60_0 s_140447ab0_1
#define s_14140c1e0_32 s_1404a7310_32
#define s_14140be00_1 s_140094bc0_1
#define s_14140c1e0_2 s_14140be00_1
#define s_14140be00_33 s_14006e6b0_32
#define s_14140be00_36 s_140003c30_33
#define s_14140c190_0 s_1403ac1a0_36
#define s_14140c1e0_1 s_140001830_35
#define s_14140c1e0_33 s_140094bc0_1
#define s_14140c420_1 s_140001830_35
#define s_14140c470_1 s_140001830_35
#define s_14140c4d0_32 s_1413c16f0_32
#define s_14140c4d0_33 s_140001440_32
#define s_14140c4d0_35 s_140a77bd0_32
#define s_14140c4d0_37 s_140d83380_32
#define s_14140c4d0_38 s_14003d350_38
#define s_14140c4d0_39 s_14001b020_1
#define s_14140cb70_32 s_140051d40_34
#define s_14140cb70_33 s_1402254e0_35
#define s_14140cc00_32 s_140051d40_34
#define s_14140cc00_33 s_140295a80_34
#define s_14140cc00_34 s_14040e420_33
#define s_14140cd20_32 s_14018d860_45
#define s_14140cd20_33 s_140001830_35
#define s_14140cd60_32 s_14006e6b0_32
#define s_14513ccb0_0 s_1409d8bb0_32

struct s_14140c4d0_36 {
    uint8_t _pad_0x0[916];
    uint32_t f0x394_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140c4d0_36) == 920, "");
struct s_14140cb20_32 {
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140cb20_32) == 112, "");
struct s_14140cb70_0 {
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[212];
    uint8_t f0x36c_8;
    uint8_t _pad_0x36d[91];
    uint64_t f0x3c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140cb70_0) == 976, "");

#define s_1404a7680_0 class_1465fb480
struct class_1465fb480;
struct s_140447ab0_1;
struct s_140094bc0_1;
struct s_1403ac1a0_36;
struct s_14018e5b0_0;
struct s_140001830_35;
struct s_140094bc0_1;
struct s_140001830_35;
struct s_140001830_35;
struct s_140447ab0_1;
struct s_1402232b0_2;
struct s_1402232b0_2;
struct s_14140cb70_0;
struct s_1402232b0_2;
struct s_140447ab0_1;
struct s_1409d8bb0_32;

extern uint8_t g_1475963f8;
extern uint32_t g_1475a1d28;
extern uint8_t g_1475a4670[];
extern uint32_t g_1475a4674;
extern uint32_t g_1475a4678;
extern uint32_t g_1475a467c;
extern uint64_t g_1475a46a0;
extern uint64_t g_1475a46a8;
extern uint32_t g_1475a46b4;
extern uint8_t g_1475a46c0[];
extern uint8_t g_1475a46f8[];
extern uint8_t g_149dbe2d8[];
extern uint8_t g_149dbe2e4;
extern uint32_t g_149dbe564;
extern uint8_t g_149dbe568[];
extern uint8_t g_149dbe584[];
extern uint8_t g_149e6d6e0[];
extern uint8_t g_149e711b0[];

void sub_14140be00(struct s_14140be00_0 *a1, struct s_14140be00_1 *a2);
void sub_14140c190(struct s_14140c190_0 *a1, uint64_t a2);
void sub_14140c1e0(struct s_14140c1e0_0 *a1, struct s_14140c1e0_1 *a2, struct s_14140c1e0_2 *a3, uint64_t a4);
int8_t sub_14140c420(struct s_1404a7680_0 *a1, struct s_14140c420_1 *a2, struct s_14513ccb0_0 *a3, uint64_t a4);
void *sub_14140c470(struct s_1404a7680_0 *a1, struct s_14140c470_1 *a2, uint64_t a3);
void sub_14140c4d0(struct s_14140c4d0_0 *a1, struct s_14140c4d0_1 *a2);
void sub_14140cb20(void *a1, struct s_14140cb20_1 *a2);
uint64_t sub_14140cb70(struct s_14140cb70_0 *a1);
void sub_14140cc00(void *a1, struct s_14140cc00_1 *a2);
uint64_t sub_14140cd20(void);
int8_t sub_14140cd60(struct s_14140cd60_0 *a1);

#ifdef __cplusplus
}
#endif
