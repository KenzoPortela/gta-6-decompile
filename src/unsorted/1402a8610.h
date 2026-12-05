#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a8620_32 s_140006c10_32
#define s_1402a8730_34 s_140003ab0_36
#define s_1402a8a80_32 s_14007c4d0_32
#define s_1402a8c00_32 s_14005c700_43
#define s_1402a8c00_34 s_140014c20_0
#define s_1402a8f50_0 s_14002dec0_2
#define s_1402a8fa0_32 s_140050480_35
#define s_1402a90b0_33 s_140050480_35

#define FD_SLOTS_class_14633a4d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14633a4d0_vtbl { FD_SLOTS_class_14633a4d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633a4d0_vtbl) == 24, "");
#define FD_SLOTS_class_14633a4f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14633a4f0_vtbl { FD_SLOTS_class_14633a4f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633a4f0_vtbl) == 72, "");
#define FD_FIELDS_class_14633a4d0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_14633a4d0 { union { struct class_14633a4d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633a4d0 
#ifdef __cplusplus
struct class_14633a4d0 * ctor(); struct class_14633a4d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633a4d0) == 40, "");
#define FD_FIELDS_class_14633a4f0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint64_t f0x54_64; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;  \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[4]; \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64; \
    uint64_t f0x88_64;  \
    uint64_t f0x90_64;  \
    uint8_t f0x98_8; \
    uint8_t f0x99_8; \
    uint8_t _pad_0x9a[6]; \
    uint64_t f0xa0_64;  \
    uint16_t f0xa8_16; \
    uint8_t _pad_0xaa[22]; \
    uint8_t f0xc0_8; \
    uint8_t _pad_0xc1[7];
struct class_14633a4f0 { union { struct class_14633a4f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633a4f0 
#ifdef __cplusplus
struct class_14633a4f0 * ctor(uint32_t a2, uint64_t a3); struct class_14633a4f0 * deleting_dtor(uint32_t a2); void * vf4(void *a2, uint8_t a3); void * vf5(void *a2, uint8_t a3); void * vf7(void *a2, uint8_t a3); void * vf8(void *a2, uint8_t a3); void dtor(); void sub_142bc46f0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633a4f0) == 200, "");
struct s_1402a8620_33 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[996];
    uint32_t f0x414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8620_33) == 1048, "");
struct s_1402a8620_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8620_34) == 49, "");
struct s_1402a8730_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[740];
    uint8_t f0x2ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8730_0) == 749, "");
struct s_1402a8730_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[160];
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[678];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8730_32) == 900, "");
struct s_1402a8970_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[11];
    uint8_t f0x4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8970_0) == 76, "");
struct s_1402a8c00_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8c00_33) == 24, "");
struct s_1402a8c00_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8c00_35) == 32, "");
struct s_1402a8f80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8f80_0) == 33, "");
struct s_1402a90b0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a90b0_32) == 32, "");
#define s_1402a8730_33 class_14633a4f0
#define s_1402a8a80_0 class_14633a4f0
#define s_1402a8c00_0 class_14633a4f0
#define s_1402a8fa0_0 class_14633a4f0

struct s_1402a8730_0;
struct s_1402a8970_0;
#define s_1402a8a80_0 class_14633a4f0
struct class_14633a4f0;
#define s_1402a8c00_0 class_14633a4f0
struct class_14633a4f0;
struct s_14002dec0_2;
struct s_1402a8f80_0;
#define s_1402a8fa0_0 class_14633a4f0
struct class_14633a4f0;

extern uint8_t g_147bdeec8[];
extern uint8_t g_147bdeef0[];
extern uint64_t g_147bdeef8;
extern uint8_t g_147bdef28[];
extern uint32_t g_147bdef2c;
extern uint64_t g_147bdef30;
extern uint64_t g_147bdef58;
extern uint32_t g_147bdef64;
extern uint64_t g_147bdefd8;
extern uint64_t g_147bdefe8;
extern uint32_t g_147bdeff0;
extern uint8_t g_14875a068[];
extern uint32_t g_14875a06c;
extern uint64_t g_14875a070;
extern uint8_t g_14875b5a8[];
extern uint64_t g_14875b5b0;
extern uint8_t g_14875b5e8[];
extern uint32_t g_14875b5ec;
extern uint32_t g_14875b5f0;
extern uint8_t g_14875b5f8[];
extern uint64_t g_14875b600;

int8_t sub_1402a8610(void);
void sub_1402a8620(void);
void sub_1402a8720(struct s_1402a8730_0 *a1);
void sub_1402a8730(struct s_1402a8730_0 *a1);
void sub_1402a8970(struct s_1402a8970_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
void sub_1402a8a80(struct s_1402a8a80_0 *a1);
void sub_1402a8b20(void *a1, void *a2, uint32_t a3);
uint64_t sub_1402a8b40(uint32_t a1);
void sub_1402a8c00(struct s_1402a8c00_0 *a1, uint64_t a2, uint32_t a3);
int32_t sub_1402a8db0(uint64_t a1);
void sub_1402a8dd0(void *a1, uint64_t a2);
void sub_1402a8f50(struct s_1402a8f50_0 *a1);
void sub_1402a8f60(void *a1);
void sub_1402a8f80(struct s_1402a8f80_0 *a1);
void sub_1402a8fa0(struct s_1402a8fa0_0 *a1, uint32_t a2);
int32_t sub_1402a90b0(uint32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
