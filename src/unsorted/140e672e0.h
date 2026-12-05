#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e672e0_0 s_1400016d0_33
#define s_140e67d20_0 s_1400016d0_33
#define s_140e67ed0_0 s_1400016d0_33
#define s_140e67f50_0 s_1400016d0_33
#define s_140e68110_0 s_1400016d0_33
#define s_140e68630_0 s_1400016d0_33
#define s_140e672e0_1 s_140d7e070_41
#define s_140e672e0_32 s_140d7e070_42
#define s_140e672e0_34 s_1400095a0_32
#define s_140e672e0_35 s_1400095a0_32
#define s_140e672e0_37 s_140001550_33
#define s_140e672e0_38 s_1405ff5b0_37
#define s_140e672e0_39 s_140003730_35
#define s_140e672e0_40 s_140001440_34
#define s_140e672e0_41 s_1405faeb0_33
#define s_140e672e0_42 s_140003c30_33
#define s_140e672e0_43 s_140003730_35
#define s_140e672e0_44 s_140008a30_3
#define s_140e672e0_45 s_1405c9a70_43
#define s_140e672e0_46 s_140003730_35
#define s_140e672e0_47 s_1406ffbb0_32
#define s_140e672e0_49 s_140001550_33
#define s_140e67d20_32 s_1401eac70_34
#define s_140e67d20_33 s_14056acb0_35
#define s_140e67ed0_32 s_140458130_35
#define s_140e67f50_32 s_1401eac70_34
#define s_140e67f50_35 s_140050480_35
#define s_140e68110_32 s_1400095a0_32
#define s_140e68110_33 s_140008a30_3
#define s_140e68110_34 s_140008a30_3
#define s_140e68110_35 s_140008a30_3
#define s_140e68630_37 s_1405c9a70_43
#define s_140066b50_0 s_14004d4a0_0
#define s_14017c310_0 s_14004d4a0_0

struct s_140e672e0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e672e0_33) == 144, "");
struct s_140e672e0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e672e0_36) == 48, "");
struct s_140e672e0_48 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e672e0_48) == 48, "");
struct s_140e67f50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e67f50_33) == 32, "");
struct s_140e67f50_34 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e67f50_34) == 112, "");
struct s_140e68630_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68630_1) == 24, "");
struct s_140e68630_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68630_32) == 144, "");
struct s_140e68630_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68630_33) == 40, "");
struct s_140e68630_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68630_34) == 48, "");
struct s_140e68630_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68630_35) == 24, "");
struct s_140e68630_36 {
    uint8_t _pad_0x0[870];
    uint8_t f0x366_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68630_36) == 871, "");

struct class_1461efe00;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_1400016d0_33;
struct s_140d7e070_41;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140e68630_1;

extern uint64_t g_149099a00;
extern uint16_t g_149099a08;
extern uint8_t g_149099a28[];
extern uint8_t g_149099a38[];

uint64_t sub_140e672e0(struct s_140e672e0_0 *a1, struct s_140e672e0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
int8_t sub_140e67c30(uint32_t a1, struct s_140066b50_0 *a2);
void *sub_140e67c80(uint32_t a1, uint8_t a2);
void *sub_140e67cb0(uint32_t a1);
float sub_140e67d20(struct s_140e67d20_0 *a1);
uint128_t sub_140e67e10(float a1, float a2);
__regs_t sub_140e67e50(float a1, uint32_t a2, float a3);
uint64_t sub_140e67ed0(struct s_140e67ed0_0 *a1, struct s_14017c310_0 *a2, uint8_t a3);
void sub_140e67f50(struct s_140e67f50_0 *a1, uint8_t a2, void *a3);
uint64_t sub_140e68110(struct s_140e68110_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10);
int8_t sub_140e68630(struct s_140e68630_0 *a1, struct s_140e68630_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
