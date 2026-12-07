#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_1449c7070_32 s_1400016d0_33
#define s_1449c76d0_1 s_1400016d0_33
#define s_1449c76d0_34 s_1400016d0_33
#define s_1449c8670_32 s_1400016d0_33
#define s_1449c87a0_32 s_1400016d0_33
#define s_1449c8860_32 s_1400016d0_33
#define s_1449c8b50_32 s_1400016d0_33
#define s_1449c8c50_32 s_1400016d0_33
#define s_1449c8c50_33 s_1400016d0_33
#define s_1449c9540_1 s_1400016d0_33
#define s_1449c76d0_33 s_140001440_34
#define s_1449c76d0_36 s_1400b2080_32
#define s_1449c76d0_37 s_140137a60_0
#define s_1449c76d0_38 s_140006c10_32
#define s_1449c76d0_39 s_140014c20_0
#define s_1449c76d0_40 s_1406efa50_0
#define s_1449c76d0_41 s_140013a90_34
#define s_1449c76d0_43 s_14310a8e0_43
#define s_1449c7cf0_32 s_140007210_32
#define s_1449c7cf0_33 s_140001440_32
#define s_1449c7cf0_34 s_140003340_34
#define s_1449c7f80_1 s_140080cb0_32
#define s_1449c8230_1 s_140050480_36
#define s_1449c8230_32 s_140001440_34
#define s_1449c8230_33 s_14041ab70_35
#define s_1449c8230_34 s_140001440_32
#define s_1449c8230_35 s_14041ab70_35
#define s_1449c8230_36 s_140003c30_33
#define s_1449c8230_37 s_1401d6230_0
#define s_1449c8740_32 s_140001440_32
#define s_1449c8740_33 s_140001440_32
#define s_1449c87a0_33 s_1400f3720_51
#define s_1449c8860_33 s_140001440_34
#define s_1449c8c50_0 s_1449c8a90_0
#define s_1449c9540_0 s_1449c8a90_0
#define s_1449c8bc0_32 s_140001440_34
#define s_1449c9930_1 s_140001440_32
#define s_1449c9930_16 s_14016c040_32
#define s_1449c9930_33 s_14016c040_32
#define s_1449c9b00_1 s_140050480_36
#define s_1449c9b00_32 s_140001440_34
#define s_1449c9b00_33 s_14041ab70_35
#define s_140af7390_0 s_1400016d0_33
#define s_141213170_1 s_140fdecc0_1

#define FD_SLOTS_class_1466a8570 FD_SLOTS_class_1466c1a00
struct class_1466a8570_vtbl { FD_SLOTS_class_1466a8570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a8570_vtbl) == 1128, "");
#define FD_SLOTS_class_1466a89e0 FD_SLOTS_class_1466c1a00
struct class_1466a89e0_vtbl { FD_SLOTS_class_1466a89e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a89e0_vtbl) == 1128, "");
#define FD_FIELDS_class_1466a8570 FD_FIELDS_class_1466c1a00
struct class_1466a8570 { union { struct class_1466a8570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a8570 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_1466a8570 * ctor(struct s_140fdecc0_1 *a2); struct class_1466a8570 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a8570) == 2936, "");
#define FD_FIELDS_class_1466a89e0 FD_FIELDS_class_1466c1a00
struct class_1466a89e0 { union { struct class_1466a89e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a89e0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_1466a89e0 * ctor(struct s_140fdecc0_1 *a2); struct class_1466a89e0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a89e0) == 2936, "");
struct s_1449c76d0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449c76d0_32) == 2208, "");
struct s_1449c76d0_35 {
    uint8_t _pad_0x0[52356];
    uint32_t f0xcc84_32;
    uint8_t _pad_0xcc88[4];
    uint8_t f0xcc8c_8;
    uint8_t _pad_0xcc8d[51];
    uint8_t f0xccc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449c76d0_35) == 52417, "");
struct s_1449c76d0_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449c76d0_42) == 40, "");
struct s_1449c8a90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[94];
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[117];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[144];
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[24];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[92];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[4];
    union { uint32_t f0x258_32; float f0x258_f32; };
    uint32_t f0x25c_32;
    uint32_t f0x260_32;
    uint8_t _pad_0x264[1];
    uint8_t f0x265_8;
    uint8_t f0x266_8;
    uint8_t _pad_0x267[25];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449c8a90_0) == 652, "");
struct s_1449c9b00_34 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[80];
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449c9b00_34) == 186, "");
#define s_1449c76d0_0 class_1463ca1c0
#define s_1449c8130_0 class_1463ca1c0
#define s_1449c8230_0 class_1463ca1c0
#define s_1449c8860_0 class_1463ca1c0
#define s_1449c9930_0 class_1463ca1c0
#define s_1449c9b00_0 class_1463ca1c0
#define s_1449c7300_32 class_146628a10
#define s_1449c73b0_32 class_146628a10
#define s_1449c7480_32 class_146628a10
#define s_1449c7530_32 class_146628a10
#define s_1449c7600_32 class_146628a10
#define s_1449c7de0_32 class_146628a10
#define s_1449c7f80_32 class_146628a10
#define s_1449c8170_32 class_146628a10
#define s_1449c8560_32 class_146628a10
#define s_1449c97f0_32 class_146628a10
#define s_1449c9930_32 class_146628a10
#define s_1449c7f80_0 class_1466a89e0
#define s_1449c87a0_0 class_1466bcc10
#define s_1449c8b50_0 class_1466bcc10

struct class_1466a8100;
struct class_1466a8570;
struct class_1466a89e0;
struct class_1466bcc10;
struct class_1466c1a00;
struct s_1400016d0_33;
struct s_140fdecc0_1;
struct s_1400016d0_33;
struct s_140080cb0_32;
struct s_140050480_36;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140050480_36;

extern const uint8_t g_146183438[];
extern const uint8_t g_146183440[];
extern const uint8_t g_1466a8570[];
extern const uint8_t g_1466a89e0[];
extern const uint8_t g_1466bcc10[];
extern uint32_t g_14a01e438;
extern uint32_t g_14a01e43c;
extern uint32_t g_14a01e440;
extern uint32_t g_14a01e444;
extern uint32_t g_14a01e448;
extern uint32_t g_14a0206a4;
extern uint32_t g_14a0206a8;
extern uint32_t g_14a0206ac;
extern uint32_t g_14a0206b0;
extern uint8_t g_14a95504e;

void sub_1449c7200(struct class_1466a8100 *a1, struct s_1449c76d0_1 *a2);
void sub_1449c7210(struct class_1466a8100 *a1, uint8_t a2);
void sub_1449c7300(struct class_1466c1a00 *a1);
void sub_1449c73b0(struct class_1466c1a00 *a1);
void sub_1449c7480(struct class_1466a8100 *a1);
void sub_1449c7530(struct class_1466a8100 *a1);
int8_t sub_1449c75e0(struct class_1466a8100 *a1);
void sub_1449c7600(struct class_1466a8100 *a1);
int8_t sub_1449c76b0(struct class_1466a8100 *a1);
void sub_1449c76d0(struct class_1466a8100 *a1, struct s_1449c76d0_1 *a2);
void sub_1449c7cf0(uint32_t a1, uint8_t a2);
void sub_1449c7f70(struct class_1466a89e0 *a1, struct s_1449c8230_1 *a2);
void sub_1449c7f80(struct class_1466a89e0 *a1, struct s_1449c7f80_1 *a2);
void sub_1449c8130(struct class_1466a89e0 *a1, struct s_1449c8230_1 *a2);
void sub_1449c8170(struct class_1466a89e0 *a1);
void sub_1449c8230(struct class_1466a89e0 *a1, struct s_1449c8230_1 *a2);
void sub_1449c87a0(struct class_1466bcc10 *a1);
void sub_1449c8860(struct class_1466bcc10 *a1);
void sub_1449c8a90(struct class_1466bcc10 *a1);
void sub_1449c8b50(struct class_1466bcc10 *a1);
void *sub_1449c8bc0(uint32_t a1);
void sub_1449c8c50(struct class_1466bcc10 *a1);
void sub_1449c9540(struct class_1466bcc10 *a1, struct s_1449c9540_1 *a2, struct s_140af7390_0 *a3);
void sub_1449c9920(struct class_1466a8570 *a1, struct s_1449c9b00_1 *a2);
void sub_1449c9930(struct class_1466a8570 *a1, struct s_1449c9930_1 *a2);
void sub_1449c9b00(struct class_1466a8570 *a1, struct s_1449c9b00_1 *a2);

#ifdef __cplusplus
}
#endif
