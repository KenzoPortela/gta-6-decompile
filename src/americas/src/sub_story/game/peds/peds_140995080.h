#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#define s_140995170_32 s_1400016d0_33
#define s_1409956d0_1 s_1400016d0_33
#define s_1409952f0_32 s_1402e6f00_32
#define s_140995a30_0 s_14034fa30_0
#define s_140995250_32 s_140001440_34
#define s_1409956d0_0 s_14001b020_1
#define s_1409956d0_33 s_140005030_32
#define s_140995ab0_0 s_140003fc0_0
#define s_140995ab0_33 s_140995ab0_2
#define s_140995ab0_35 s_140995ab0_34

#define FD_SLOTS_class_146528e70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146528e70_vtbl { FD_SLOTS_class_146528e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528e70_vtbl) == 40, "");
#define FD_SLOTS_class_1465290c0 FD_SLOTS_class_1465a8df0
struct class_1465290c0_vtbl { FD_SLOTS_class_1465290c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465290c0_vtbl) == 48, "");
#define FD_FIELDS_class_146528e70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_146528e70 { union { struct class_146528e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528e70 
#ifdef __cplusplus
struct class_146528e70 * ctor(); struct class_146528e70 * vf0(uint32_t a2); struct s_1401329f0_0 * vf1(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528e70) == 56, "");
#define FD_FIELDS_class_1465290c0 FD_FIELDS_class_1465a8df0
struct class_1465290c0 { union { struct class_1465290c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465290c0 
#ifdef __cplusplus
int32_t vf5(uint8_t a2); struct class_1465290c0 * ctor(); struct class_1465290c0 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf1(uint64_t x1); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465290c0) == 3496, "");
struct s_140995080_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[3];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[3];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[11];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[44];
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint8_t f0xdc_8;
            uint32_t f0xdd_32;
            uint8_t _pad_0xe1[3];
            uint64_t f0xe4_64;
            uint8_t _pad_0xec[12];
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[8];
            uint64_t f0x108_64;
            uint32_t f0x110_32;
            uint8_t f0x114_8;
            uint32_t f0x115_32;
            uint16_t f0x119_16;
            uint8_t _pad_0x11b[5];
            uint64_t f0x120_64;
            uint8_t _pad_0x128[8];
            uint64_t f0x130_64;
            uint64_t f0x138_64;
            uint32_t f0x140_32;
            uint8_t _pad_0x144[12];
            uint64_t f0x150_64;
            uint32_t f0x158_32;
            uint8_t _pad_0x15c[32];
            uint8_t f0x17c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
            uint8_t _pad1_0xec[108];
            uint64_t f0x158_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995080_0) == 381, "");
struct s_140995140_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995140_0) == 184, "");
struct s_140995170_0 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t f0x114_8;
    uint8_t _pad_0x115[59];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995170_0) == 344, "");
struct s_1409951c0_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409951c0_0) == 145, "");
struct s_140995520_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995520_32) == 24, "");
struct s_1409956d0_2 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[4];
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409956d0_2) == 117, "");
struct s_1409956d0_32 {
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[424];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409956d0_32) == 776, "");
struct s_140995a30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995a30_32) == 24, "");
struct s_140995ab0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[64];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995ab0_2) == 96, "");
struct s_140995ab0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[60];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995ab0_32) == 96, "");
struct s_140995ab0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[60];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995ab0_34) == 96, "");
struct s_140996130_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4056];
            uint64_t f0xfd8_64;
            uint8_t _pad_0xfe0[496];
            uint64_t f0x11d0_64;
            uint8_t _pad_0x11d8[256];
            uint64_t f0x12d8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4565];
            uint64_t f0x11d5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996130_0) == 4832, "");
#define s_140995250_0 class_1461d7390
#define s_140995520_0 class_1461d7390
#define s_1409952f0_0 class_1461ddad0
#define s_140995080_32 class_146628a10
#define s_1409952f0_33 class_146628a10
#define s_140995520_33 class_146628a10
#define s_1409961a0_32 class_146628a10

struct class_1461d7390;
struct class_1461ddad0;
struct class_14651f8f0;
struct class_146528e70;
struct class_1465290c0;
struct class_146545c10;
struct class_1465a3d30;
struct s_140995080_0;
struct s_140995140_0;
struct s_140995170_0;
struct s_1409951c0_0;
#define s_1409952f0_0 class_1461ddad0
struct class_1461ddad0;
struct s_14001b020_1;
struct s_1400016d0_33;
struct s_1409956d0_2;
struct s_14034fa30_0;
struct s_140003fc0_0;
struct s_140995ab0_2;
struct s_140996130_0;

extern uint64_t g_147894bc0;
extern uint64_t g_147c30998;
extern uint64_t g_1492d8310;
extern uint8_t g_14aa26998[];
extern uint32_t g_14aa269a0;
extern uint64_t g_14aa269b0;

uint64_t sub_140995080(struct s_140995080_0 *a1);
uint64_t sub_140995130(void *a1);
void sub_140995140(struct s_140995140_0 *a1);
void sub_140995170(struct s_140995170_0 *a1);
void sub_1409951c0(struct s_1409951c0_0 *a1);
void sub_140995250(struct class_1461d7390 *a1);
int32_t sub_1409952f0(struct s_1409952f0_0 *a1);
void sub_140995520(struct class_1461d7390 *a1);
void sub_1409956d0(struct s_1409956d0_0 *a1, struct s_1409956d0_1 *a2, struct s_1409956d0_2 *a3);
void sub_140995a30(struct s_140995a30_0 *a1);
void sub_140995ab0(struct s_140995ab0_0 *a1, uint64_t a2, struct s_140995ab0_2 *a3, void *a4);
void sub_1409960e0(void *a1);
void sub_140996130(struct s_140996130_0 *a1);
void *sub_1409961a0(void *a1);

#ifdef __cplusplus
}
#endif
