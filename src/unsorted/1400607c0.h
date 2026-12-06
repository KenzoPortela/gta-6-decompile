#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400607c0_1 s_14005c4d0_32
#define s_140061300_1 s_14005c4d0_32
#define s_1400613c0_1 s_14005c4d0_32
#define s_140061c20_0 s_1400614a0_0
#define s_140061d50_1 s_1400614a0_0
#define s_140061e60_0 s_1400614a0_0
#define s_140061e60_1 s_1400614a0_1
#define s_140062770_1 s_1400614a0_1

#define FD_SLOTS_class_1465261f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_1465261f0_vtbl { FD_SLOTS_class_1465261f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465261f0_vtbl) == 152, "");
#define FD_FIELDS_class_1465261f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[104]; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[4]; \
            uint16_t f0x88_16; \
            uint8_t f0x8a_8; \
            uint8_t _pad_0x8b[5]; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint8_t _pad_0x98[4168]; \
            uint32_t f0x10e0_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[120]; \
            uint64_t f0x80_64; \
            uint8_t _pad1_0x88[8]; \
            uint64_t f0x90_64; \
        }; \
    };
struct class_1465261f0 { union { struct class_1465261f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465261f0 
#ifdef __cplusplus
float vf17(); int8_t vf1(uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8); int8_t vf16(); struct class_1465261f0 * ctor(); struct class_1465261f0 * deleting_dtor(uint32_t a2); uint64_t vf11(uint32_t a2, float a3); uint64_t vf12(uint32_t a2, float a3); uint64_t vf14(uint32_t a2, uint64_t a3); uint64_t vf3(uint32_t a2); uint64_t vf4(uint32_t a2, uint64_t a3); uint64_t vf7(uint32_t a2, void *a3); uint64_t vf8(uint32_t a2, void *a3); void * vf13(void *a2, uint32_t a3); void * vf2(uint32_t a2); void sub_140061300(struct s_14005c4d0_32 *a2); void sub_1400613c0(struct s_14005c4d0_32 *a2); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465261f0) == 4324, "");
struct s_1400607c0_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[88331];
    uint64_t f0x15910_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400607c0_0) == 88344, "");
struct s_140061300_0 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140061300_0) == 152, "");
struct s_1400613c0_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[4168];
    uint32_t f0x10e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400613c0_0) == 4324, "");
struct s_1400614a0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t f0x4_8;
    uint8_t _pad_0x5[39051];
    uint32_t f0x9890_32;
    uint8_t _pad_0x9894[12];
    uint64_t f0x98a0_64;
    uint32_t f0x98a8_32;
    uint8_t _pad_0x98ac[15364];
    uint32_t f0xd4b0_32;
    uint8_t _pad_0xd4b4[3084];
    uint32_t f0xe0c0_32;
    uint8_t _pad_0xe0c4[15372];
    uint32_t f0x11cd0_32;
    uint8_t _pad_0x11cd4[3084];
    uint32_t f0x128e0_32;
    uint8_t _pad_0x128e4[24];
    uint32_t f0x128fc_32;
    uint8_t _pad_0x12900[20];
    uint64_t f0x12914_64;
    uint8_t _pad_0x1291c[9172];
    uint32_t f0x14cf0_32;
    uint8_t _pad_0x14cf4[12];
    uint32_t f0x14d00_32;
    uint8_t _pad_0x14d04[4];
    uint64_t f0x14d08_64;
    uint8_t _pad_0x14d10[3064];
    uint8_t f0x15908_8;
    uint8_t _pad_0x15909[7];
    uint64_t f0x15910_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400614a0_0) == 88344, "");
struct s_1400614a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t f0x84_8;
    uint8_t _pad_0x85[1];
    uint8_t f0x86_8;
    uint8_t f0x87_8;
    uint8_t _pad_0x88[2];
    uint8_t f0x8a_8;
    uint8_t _pad_0x8b[9];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400614a0_1) == 152, "");
struct s_1400614a0_32 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[238];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[40];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400614a0_32) == 304, "");
struct s_140061c20_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[184];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[12];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140061c20_2) == 248, "");
struct s_140061c40_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint8_t f0x19_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140061c40_2) == 44, "");
struct s_140061e60_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[260];
            uint32_t f0x104_32;
            uint8_t _pad_0x108[4];
            uint32_t f0x10c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[260];
            uint64_t f0x104_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140061e60_2) == 272, "");
struct s_1400622e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[122];
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[12];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[12];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[12];
            uint32_t f0xac_32;
            uint8_t _pad_0xb0[8];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[52];
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint16_t f0xf8_16;
            uint16_t f0xfa_16;
            uint16_t f0xfc_16;
            uint16_t f0xfe_16;
            uint16_t f0x100_16;
            uint16_t f0x102_16;
            uint32_t f0x104_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint64_t f0xf8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400622e0_0) == 264, "");
struct s_140062770_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[25920];
    uint8_t f0x6550_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140062770_32) == 25937, "");

struct class_1465261f0;
struct s_1400607c0_0;
struct s_14005c4d0_32;
struct s_14005c4d0_32;
struct s_14005c4d0_32;
struct s_1400614a0_0;
struct s_1400614a0_1;
struct s_1400614a0_0;
struct s_140061c20_2;
struct s_140061c40_2;
struct s_1400614a0_0;
struct s_1400614a0_0;
struct s_1400614a0_1;
struct s_140061e60_2;
struct s_1400622e0_0;
struct s_1400614a0_1;

extern const uint8_t g_146171a58[];
extern const uint8_t g_1465261f0[];
extern uint32_t g_1492496b8;

int32_t sub_1400607c0(struct s_1400607c0_0 *a1, struct s_1400607c0_1 *a2);
int8_t sub_1400614a0(struct s_1400614a0_0 *a1, struct s_1400614a0_1 *a2, uint32_t a3, void *a4);
void sub_140061c20(struct s_140061c20_0 *a1, void *a2, struct s_140061c20_2 *a3, uint32_t a4);
void sub_140061c40(void *a1, void *a2, struct s_140061c40_2 *a3);
void sub_140061d50(void *a1, struct s_140061d50_1 *a2);
void sub_140061e60(struct s_140061e60_0 *a1, struct s_140061e60_1 *a2, struct s_140061e60_2 *a3, uint32_t a4, uint8_t a5);
void sub_1400622e0(struct s_1400622e0_0 *a1, void *a2);
void sub_1400626e0(void *a1, void *a2, void *a3, float a4);
void sub_140062770(void *a1, struct s_140062770_1 *a2);

#ifdef __cplusplus
}
#endif
