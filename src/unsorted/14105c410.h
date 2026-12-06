#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14105cf60_0 s_1400016d0_33
#define s_14105d0c0_0 s_1400016d0_33
#define s_14105ca00_35 s_1406e8550_34
#define s_14105c750_0 s_140ca4d20_0
#define s_14105c7b0_0 s_140ca4d20_0
#define s_14105c7e0_0 s_140ca4d20_0
#define s_14105c4e0_33 s_140068c00_35
#define s_14105c4e0_34 s_140068c00_35
#define s_14105c8d0_32 s_14105c540_32
#define s_14105c540_33 s_1400682f0_33
#define s_14105c8d0_33 s_14105c540_33
#define s_14105c640_33 s_140003730_35
#define s_14105c6f0_32 s_140003730_35
#define s_14105c7e0_1 s_14105c7b0_1
#define s_14105c7b0_32 s_14030b770_1
#define s_14105c7e0_32 s_14105c7b0_32
#define s_14105ca00_32 s_14089ba40_37
#define s_14105ca00_33 s_14004c170_16
#define s_14105ca00_34 s_1405286b0_34
#define s_14105ca00_36 s_140102430_32
#define s_14105ca00_37 s_140102430_32
#define s_14105cec0_32 s_140001440_32
#define s_14105cfa0_0 s_14008e7c0_32
#define s_14105cfa0_32 s_140001550_32
#define s_14105cfa0_33 s_140003a10_33
#define s_14105cfa0_34 s_140014c20_0
#define s_14105cfa0_35 s_14003d350_38

#define FD_SLOTS_class_14651eb20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14651eb20_vtbl { FD_SLOTS_class_14651eb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651eb20_vtbl) == 40, "");
#define FD_FIELDS_class_14651eb20 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[320]; \
    uint64_t f0x158_64;  \
    uint8_t _pad_0x160[40]; \
    uint64_t f0x188_64; \
    uint8_t _pad_0x190[1280]; \
    uint64_t f0x690_64;  \
    uint8_t _pad_0x698[8]; \
    uint64_t f0x6a0_64; \
    uint8_t _pad_0x6a8[8]; \
    uint8_t f0x6b0_8;
struct class_14651eb20 { union { struct class_14651eb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651eb20 
#ifdef __cplusplus
struct class_14651eb20 * ctor(); struct class_14651eb20 * vf0(uint32_t a2); void sub_14105c640(struct s_14105c640_1 *a2); void sub_141a61900(uint32_t a2, void *a3); void sub_141cd4080(uint32_t a2); void sub_14399a000(uint32_t a2, void *a3); void sub_1457e5da0(); void sub_145a296d0(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651eb20) == 1713, "");
struct s_14105c410_32 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[40];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c410_32) == 240, "");
struct s_14105c4e0_32 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[40];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c4e0_32) == 240, "");
struct s_14105c540_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c540_32) == 48, "");
struct s_14105c640_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c640_1) == 28, "");
struct s_14105c640_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c640_32) == 144, "");
struct s_14105c6f0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c6f0_1) == 48, "");
struct s_14105c7b0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c7b0_1) == 32, "");
struct s_14105c870_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c870_32) == 16, "");
#define s_14105c410_0 class_1463032f0
#define s_14105c4e0_0 class_1463032f0
#define s_14105ca00_0 class_1463032f0
#define s_14105ce00_0 class_1463032f0
#define s_14105cec0_0 class_1463032f0
#define s_14105c540_0 class_14651eb00
#define s_14105c5d0_0 class_14651eb00
#define s_14105c8d0_0 class_14651eb00
#define s_14105c640_0 class_14651eb20

struct class_14651eb20;
struct s_1404a5f70_0;
#define s_14105c410_0 class_1463032f0
struct class_1463032f0;
#define s_14105c4e0_0 class_1463032f0
struct class_1463032f0;
#define s_14105c540_0 class_14651eb00
struct class_14651eb00;
#define s_14105c5d0_0 class_14651eb00
struct class_14651eb00;
struct s_14105c640_1;
struct s_14105c6f0_1;
struct s_140ca4d20_0;
struct s_140ca4d20_0;
struct s_14105c7b0_1;
struct s_140ca4d20_0;
struct s_14105c7b0_1;
#define s_14105c8d0_0 class_14651eb00
struct class_14651eb00;
#define s_14105ca00_0 class_1463032f0
struct class_1463032f0;
#define s_14105ce00_0 class_1463032f0
struct class_1463032f0;
#define s_14105cec0_0 class_1463032f0
struct class_1463032f0;
struct s_1400016d0_33;
struct s_14008e7c0_32;
struct s_1400016d0_33;

extern uint64_t g_1476d0398;

void sub_14105c410(struct s_14105c410_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4);
void sub_14105c4e0(struct s_14105c4e0_0 *a1);
void sub_14105c540(struct s_14105c540_0 *a1, int32_t a2);
void sub_14105c5d0(struct s_14105c5d0_0 *a1);
void sub_14105c6c0(void *a1, int32_t a2, uint32_t a3);
void sub_14105c6d0(struct s_1404a5f70_0 *a1, uint32_t a2, struct s_14105c6f0_1 *a3);
void sub_14105c6f0(void *a1, struct s_14105c6f0_1 *a2);
uint64_t sub_14105c750(struct s_14105c750_0 *a1, uint32_t a2, struct s_14105c7b0_1 *a3);
void sub_14105c7b0(struct s_14105c7b0_0 *a1, struct s_14105c7b0_1 *a2);
void sub_14105c7e0(struct s_14105c7e0_0 *a1, struct s_14105c7e0_1 *a2);
int8_t sub_14105c870(void *a1, uint32_t a2, uint32_t a3, void *a4);
void sub_14105c8d0(struct s_14105c8d0_0 *a1);
int8_t sub_14105ca00(struct s_14105ca00_0 *a1, uint32_t a2, uint8_t a3);
void *sub_14105cde0(uint64_t a1, void *a2, uint8_t a3);
int8_t sub_14105ce00(struct s_14105ce00_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5);
int8_t sub_14105cec0(struct s_14105cec0_0 *a1, struct s_14105cf60_0 *a2);
int32_t sub_14105cf50(struct s_14105cf60_0 *a1, void *a2, uint32_t a3);
int32_t sub_14105cf60(struct s_14105cf60_0 *a1, void *a2, uint32_t a3);
int32_t sub_14105cfa0(struct s_14105cfa0_0 *a1, void *a2, uint32_t a3);
void sub_14105d0a0(void *a1, uint32_t a2, int32_t a3, int32_t a4);
void sub_14105d0c0(struct s_14105d0c0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
