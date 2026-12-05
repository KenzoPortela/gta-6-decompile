#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d72970_32 s_140002c80_32
#define s_140d72970_33 s_14001a900_38
#define s_140d72970_34 s_140082520_32
#define s_140d72a50_32 s_140006c10_32
#define s_140d72b80_0 s_140d72a80_0
#define s_140d72b80_32 s_140026270_2
#define s_140d72bf0_32 s_140003340_34
#define s_140d72bf0_33 s_14003bf10_33
#define s_140d72fd0_1 s_140005030_32
#define s_140d72fd0_32 s_140003340_34
#define s_140d73290_0 s_14001cf20_0
#define s_140d732b0_0 s_140096f50_198
#define s_140d732d0_32 s_14003bf10_33
#define s_140d732d0_33 s_14007cb10_32
#define s_140d735a0_32 s_140d735a0_16
#define s_140d73910_32 s_14000bb80_34
#define s_140d73f00_32 s_14000bb80_34
#define s_140d741f0_0 s_140005030_32
#define s_140d74200_1 s_1400044d0_32

#define FD_SLOTS_class_14652cb90 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4;
struct class_14652cb90_vtbl { FD_SLOTS_class_14652cb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652cb90_vtbl) == 40, "");
#define FD_SLOTS_class_14652cbc0 FD_SLOTS_class_14652cb90
struct class_14652cbc0_vtbl { FD_SLOTS_class_14652cbc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652cbc0_vtbl) == 40, "");
#define FD_SLOTS_class_14652cbf0 FD_SLOTS_class_14652cb90
struct class_14652cbf0_vtbl { FD_SLOTS_class_14652cbf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652cbf0_vtbl) == 40, "");
#define FD_SLOTS_class_14652cc20 FD_SLOTS_class_14652cb90
struct class_14652cc20_vtbl { FD_SLOTS_class_14652cc20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652cc20_vtbl) == 40, "");
#define FD_FIELDS_class_14652cb90 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[22]; \
    uint16_t f0x2e_16; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[20]; \
    union { uint32_t f0x48_32; float f0x48_f32; }; \
    uint8_t _pad_0x4c[12]; \
    union { uint32_t f0x58_32; float f0x58_f32; }; \
    uint8_t _pad_0x5c[4]; \
    union { uint32_t f0x60_32; float f0x60_f32; }; \
    union { uint32_t f0x64_32; float f0x64_f32; }; \
    uint64_t f0x68_64;  \
    uint32_t f0x70_32; \
    uint32_t f0x74_32;
struct class_14652cb90 { union { struct class_14652cb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652cb90 
#ifdef __cplusplus
struct class_14652cb90 * ctor(uint32_t a2, void *a3, float a4, uint32_t a5); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652cb90) == 120, "");
#define FD_FIELDS_class_14652cbc0 FD_FIELDS_class_14652cb90 \
    uint8_t _pad_0x78[8]; \
    uint8_t f0x80_8; \
    uint8_t f0x81_8;
struct class_14652cbc0 { union { struct class_14652cbc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652cbc0 
#ifdef __cplusplus
struct class_14652cbc0 * ctor(uint32_t a2, void *a3, float a4, uint8_t a5, uint8_t a6); uint64_t vf2(void *a2, uint64_t a3, uint128_t a4); void vf1(uint64_t a2, uint64_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652cbc0) == 130, "");
#define FD_FIELDS_class_14652cbf0 FD_FIELDS_class_14652cb90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x78[8]; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
            uint32_t f0x90_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x78[8]; \
            uint64_t f0x80_64; \
            uint8_t _pad1_0x88[4]; \
            uint64_t f0x8c_64; \
        }; \
    };
struct class_14652cbf0 { union { struct class_14652cbf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652cbf0 
#ifdef __cplusplus
int32_t vf3(); int8_t vf2(void *a2); struct class_14652cbf0 * ctor(uint32_t a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652cbf0) == 148, "");
#define FD_FIELDS_class_14652cc20 FD_FIELDS_class_14652cb90
struct class_14652cc20 { union { struct class_14652cc20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652cc20 
#ifdef __cplusplus
int8_t vf2(void *a2); struct class_14652cc20 * ctor(uint32_t a2, void *a3, float a4); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652cc20) == 120, "");
struct s_140d72a30_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72a30_0) == 48, "");
struct s_140d72a80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[40];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[56];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72a80_0) == 220, "");
struct s_140d72bf0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72bf0_35) == 16, "");
struct s_140d72e70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72e70_0) == 16, "");
struct s_140d72fd0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d72fd0_0) == 32, "");
struct s_140d735a0_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[132];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d735a0_16) == 148, "");
#define s_140d74200_0 class_14652cbf0
#define s_140d72bf0_34 class_146628a10
#define s_140d73440_32 class_146628a10

struct class_14652b910;
struct class_14652cb90;
struct class_14652cbc0;
struct class_14652cbf0;
struct class_14652cc20;
struct class_146719470;
struct s_140d72a30_0;
struct s_140d72a80_0;
struct s_140d72a80_0;
struct s_140d72e70_0;
struct s_140d72fd0_0;
struct s_140005030_32;
struct s_14001cf20_0;
struct s_140096f50_198;
struct s_140d735a0_16;
struct s_140005030_32;
struct s_1400044d0_32;

extern const uint8_t g_14652cb90[];
extern const uint8_t g_14652cbc0[];
extern const uint8_t g_14652cbf0[];
extern const uint8_t g_14652cc20[];
extern uint64_t g_14928dac0;
extern uint8_t g_14928dac8[];
extern uint32_t g_14928db18;
extern uint32_t g_14928db1c;
extern uint32_t g_14928db24;
extern uint32_t g_14928db28;
extern uint32_t g_14928db2c;
extern uint32_t g_14928db5c;
extern uint64_t g_14928db88;
extern uint32_t g_14928db90;
extern uint8_t g_14928db98[];
extern uint32_t g_14928db9c;
extern uint64_t g_14928dba0;
extern uint64_t g_14928dba8;
extern uint32_t g_149c37838;

int32_t sub_140d72a30(struct s_140d72a30_0 *a1, uint32_t a2);
uint64_t sub_140d72a80(struct s_140d72a80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint64_t sub_140d72b80(struct s_140d72b80_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_140d72bf0(struct s_140d72fd0_1 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_140d72e70(struct s_140d72e70_0 *a1, uint32_t a2);
void sub_140d72fd0(struct s_140d72fd0_0 *a1, struct s_140d72fd0_1 *a2);
float sub_140d73290(struct s_140d73290_0 *a1);
double sub_140d732a0(int32_t a1);
float sub_140d732b0(struct s_140d732b0_0 *a1);
int32_t sub_140d732c0(void);
void *sub_140d732d0(uint32_t a1, int32_t a2, uint32_t a3, void *a4);
void *sub_140d73390(uint32_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5);
struct class_14652cbc0 *sub_140d733d0(uint32_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5);
void *sub_140d73440(void);
struct s_140d735a0_16 *sub_140d735a0(uint32_t a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
struct class_14652cbf0 *sub_140d73600(uint32_t a1, void *a2, uint128_t a3, float a4, uint32_t a5);
void *sub_140d73840(uint32_t a1, void *a2, uint128_t a3);
struct class_14652cc20 *sub_140d73880(uint32_t a1, void *a2, uint128_t a3);
float sub_140d73de0(void);
void sub_140d741f0(struct s_140d741f0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);
int32_t sub_140d74200(struct class_14652cbf0 *a1, struct s_140d74200_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
