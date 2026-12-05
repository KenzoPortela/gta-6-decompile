#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a2aee0_37 s_1400016d0_33
#define s_140a2aee0_33 s_1402ee3f0_37
#define s_140a2ac50_0 s_140907750_32
#define s_140a2a6c0_0 s_140151590_0
#define s_140a2a820_0 s_1401516f0_0
#define s_140a2a870_34 s_1400065c0_32
#define s_140a2a870_35 s_14001b020_1
#define s_140a2aee0_36 s_14036a340_0
#define s_140a2aee0_38 s_140004330_32
#define s_140a2b210_0 s_1407fb440_32

#define FD_SLOTS_class_14641c468 \
    fn_t vf0_deleting_dtor;
struct class_14641c468_vtbl { FD_SLOTS_class_14641c468 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641c468_vtbl) == 8, "");
#define FD_FIELDS_class_14641c468 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[1120]; \
    uint64_t f0x4a0_64;  \
    uint8_t _pad_0x4a8[1120]; \
    uint64_t f0x908_64;  \
    uint8_t _pad_0x910[1136]; \
    uint32_t f0xd80_32;
struct class_14641c468 { union { struct class_14641c468_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641c468 
#ifdef __cplusplus
struct class_14641c468 * ctor(); struct class_14641c468 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641c468) == 3460, "");
struct s_140a2a870_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2a870_0) == 16, "");
struct s_140a2a870_32 {
    uint8_t _pad_0x0[1160];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2a870_32) == 1168, "");
struct s_140a2a870_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2a870_33) == 24, "");
struct s_140a2aee0_32 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2aee0_32) == 1640, "");
struct s_140a2b240_0 {
    uint8_t _pad_0x0[3488];
    uint64_t f0xda0_64;
    uint8_t _pad_0xda8[2968];
    uint64_t f0x1940_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2b240_0) == 6472, "");
struct s_140a2b710_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[936];
    uint32_t f0x3c8_32;
    uint32_t f0x3cc_32;
    uint64_t f0x3d0_64;
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[4];
    uint64_t f0x3e0_64;
    uint32_t f0x3e8_32;
    uint8_t _pad_0x3ec[4];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[64];
    uint64_t f0x438_64;
    uint8_t _pad_0x440[2];
    uint16_t f0x442_16;
    uint8_t _pad_0x444[12];
    uint64_t f0x450_64;
    uint8_t _pad_0x458[2];
    uint16_t f0x45a_16;
    uint8_t _pad_0x45c[12];
    uint64_t f0x468_64;
    uint8_t _pad_0x470[2];
    uint16_t f0x472_16;
    uint8_t _pad_0x474[12];
    uint64_t f0x480_64;
    uint8_t _pad_0x488[2];
    uint16_t f0x48a_16;
    uint8_t _pad_0x48c[236];
    uint64_t f0x578_64;
    uint8_t _pad_0x580[24];
    uint64_t f0x598_64;
    uint8_t _pad_0x5a0[960];
    uint64_t f0x960_64;
    uint8_t _pad_0x968[3488];
    uint64_t f0x1708_64;
    uint8_t _pad_0x1710[384];
    uint64_t f0x1890_64;
    uint8_t _pad_0x1898[4576];
    uint64_t f0x2a78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2b710_0) == 10880, "");
struct s_140a2bad0_0 {
    uint8_t _pad_0x0[128];
    uint16_t f0x80_16;
    uint8_t _pad_0x82[6];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[80];
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[6];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[48];
    uint16_t f0x120_16;
    uint8_t _pad_0x122[6];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[56];
    uint16_t f0x168_16;
    uint8_t _pad_0x16a[6];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2bad0_0) == 376, "");
#define s_140a2a820_1 class_14653dfa0
#define s_140a2a930_0 class_14653dfa0
#define s_140a2a6c0_32 class_146628a10
#define s_140a2aee0_34 class_146628a10
#define s_140a2aee0_35 class_146628a10
#define s_140a2b250_32 class_146628a10
#define s_140a2b320_32 class_146628a10
#define s_140a2b400_32 class_146628a10
#define s_140a2b5b0_32 class_146628a10

struct class_14641c458;
struct class_14641c468;
struct class_14653dfa0;
struct class_1465f6180;
struct class_1466e1680;
struct s_140151590_0;
struct s_1401516f0_0;
#define s_140a2a820_1 class_14653dfa0
struct class_14653dfa0;
struct s_140a2a870_0;
#define s_140a2a930_0 class_14653dfa0
struct class_14653dfa0;
struct s_140907750_32;
struct s_1407fb440_32;
struct s_140a2b240_0;
struct s_140a2b710_0;
struct s_140a2bad0_0;
#define s_140d83a90_0 class_146400d50
struct class_146400d50;

extern const uint8_t g_14641c460[];
extern const uint8_t g_14641c468[];
extern const uint8_t g_14641cc00[];
extern uint64_t g_1492de8e8;
extern uint64_t g_1492de8f0;
extern uint64_t g_1499ab180;

void sub_140a2a6c0(struct s_140a2a6c0_0 *a1, uint32_t a2, struct s_140a2a930_0 *a3);
void sub_140a2a820(struct s_140a2a820_0 *a1, struct s_140a2a820_1 *a2);
void sub_140a2a870(struct s_140a2a870_0 *a1, uint64_t a2);
void sub_140a2a930(struct s_140a2a930_0 *a1);
void sub_140a2ab30(struct s_140d83a90_0 *a1);
uint64_t class_14641c458__dtor(struct class_14641c458 *self);
void sub_140a2ac50(struct s_140a2ac50_0 *a1);
void sub_140a2b1c0(void *a1);
void sub_140a2b1d0(void *a1);
void sub_140a2b210(struct s_140a2b210_0 *a1);
void sub_140a2b240(struct s_140a2b240_0 *a1, uint64_t a2, void *a3);
uint64_t sub_140a2b250(uint64_t a1, uint32_t a2);
struct class_1466e1680 *sub_140a2b5b0(struct class_1466e1680 *a1, uint64_t a2);
void sub_140a2b710(struct s_140a2b710_0 *a1);
void sub_140a2bad0(struct s_140a2bad0_0 *a1);

#ifdef __cplusplus
}
#endif
