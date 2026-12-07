#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_1443210f0_0 s_1400016d0_33
#define s_144320450_32 s_140214df0_32
#define s_1443215d0_32 s_140214df0_32
#define s_144320740_33 s_142da27e0_0
#define s_1443203f0_32 s_1400019e0_34
#define s_144320450_33 s_140001440_32
#define s_144320450_35 s_1400763f0_34
#define s_1443204d0_33 s_1400763f0_34
#define s_1443204d0_34 s_140001440_32
#define s_144320560_32 s_140213530_1
#define s_144320560_33 s_1400778c0_32
#define s_1443208c0_33 s_140213530_1
#define s_1443208c0_34 s_1400778c0_32
#define s_1443208c0_37 s_140210970_34
#define s_1443210b0_0 s_140154180_32
#define s_1443210c0_0 s_14003d350_38
#define s_1443210f0_32 s_142da8f10_0
#define s_1443210f0_34 s_1405e8300_33
#define s_1443210f0_35 s_14000b5b0_33
#define s_1443212a0_0 s_140057960_0
#define s_144321480_0 s_1403c9200_33
#define s_144321490_0 s_1403c9200_33
#define s_1443214a0_0 s_1403c9200_33
#define s_1443214b0_0 s_1403c9200_33
#define s_1443214c0_0 s_140057960_0
#define s_1443214d0_0 s_1403c9200_33
#define s_1443214e0_0 s_140057960_0
#define s_1443214f0_0 s_140057960_0
#define s_1443215c0_0 s_1403c9200_33
#define s_1443215d0_33 s_1400763f0_34
#define s_144321610_32 s_140001440_34
#define s_144321610_33 s_1400763f0_34
#define s_144db7a60_0 s_140214df0_32

#define FD_SLOTS_class_1465c55f0 FD_SLOTS_class_14647da00 \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17;
struct class_1465c55f0_vtbl { FD_SLOTS_class_1465c55f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c55f0_vtbl) == 144, "");
#define FD_SLOTS_class_1465c5680 FD_SLOTS_class_1465c55f0
struct class_1465c5680_vtbl { FD_SLOTS_class_1465c5680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5680_vtbl) == 144, "");
#define FD_SLOTS_class_1465c5c90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c5c90_vtbl { FD_SLOTS_class_1465c5c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5c90_vtbl) == 72, "");
#define FD_FIELDS_class_1465c55f0 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
            uint8_t f0x48_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[20]; \
            uint32_t f0x44_32; \
        }; \
    };
struct class_1465c55f0 { union { struct class_1465c55f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c55f0 
#ifdef __cplusplus
struct class_1465c55f0 * ctor(struct class_1465c5c90 *a2, void *a3); struct class_1465c55f0 * vf3(uint32_t a2); struct class_1465c55f0 * vf8(); uint64_t vf14(); uint64_t vf4(); void ctor_2(); void vf13(); void vf6(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c55f0) == 73, "");
#define FD_FIELDS_class_1465c5680 FD_FIELDS_class_1465c55f0
struct class_1465c5680 { union { struct class_1465c5680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5680 
#ifdef __cplusplus
struct class_1465c5680 * ctor(struct class_1465c5ce0 *a2, void *a3); struct class_1465c5680 * vf3(uint32_t a2); uint64_t vf14(); void vf13(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5680) == 73, "");
#define FD_FIELDS_class_1465c5c90 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1465c5c90 { union { struct class_1465c5c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5c90 
#ifdef __cplusplus
struct class_1465c5c90 * ctor(); struct class_1465c5c90 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5c90) == 48, "");
struct s_144320450_34 {
    uint8_t _pad_0x0[880];
    uint32_t f0x370_32;
    uint8_t _pad_0x374[6464];
    uint32_t f0x1cb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144320450_34) == 7352, "");
struct s_1443204d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443204d0_32) == 24, "");
struct s_144320740_32 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144320740_32) == 41, "");
struct s_1443208c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443208c0_32) == 40, "");
struct s_1443208c0_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443208c0_35) == 48, "");
struct s_1443208c0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443208c0_36) == 56, "");
struct s_144321070_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144321070_0) == 24, "");
struct s_1443210f0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443210f0_33) == 144, "");
struct s_144321500_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[28];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144321500_0) == 53, "");
struct s_144321500_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144321500_32) == 41, "");
#define s_144320450_36 class_1462e6510
#define s_1443215d0_34 class_1462e6510
#define s_144320510_16 class_1465c55f0
#define s_1443215d0_0 class_1465c55f0
#define s_144320030_32 class_146628a10
#define s_1443202e0_32 class_146628a10
#define s_1443217a0_32 class_146628a10
#define s_144321890_32 class_146628a10

struct class_14659e650;
struct class_1465c55f0;
struct class_1465c5680;
struct class_1465c5c90;
struct class_1465c5ce0;
#define s_144320510_16 class_1465c55f0
struct class_1465c55f0;
struct s_144321070_0;
struct s_140154180_32;
struct s_14003d350_38;
struct s_1400016d0_33;
struct s_140057960_0;
struct s_1403c9200_33;
struct s_1403c9200_33;
struct s_1403c9200_33;
struct s_1403c9200_33;
struct s_140057960_0;
struct s_1403c9200_33;
struct s_140057960_0;
struct s_140057960_0;
struct s_144321500_0;
struct s_1403c9200_33;
#define s_1443215d0_0 class_1465c55f0
struct class_1465c55f0;
struct s_140214df0_32;

extern const uint8_t g_1465c55f0[];
extern const uint8_t g_1465c5680[];
extern uint64_t g_146cbe718;
extern uint32_t g_149a9dfe8;
extern uint32_t g_149a9e018;
extern uint32_t g_149a9e048;

int8_t class_1465c5ce0__vf5(uint64_t a1, uint32_t a2);
void *class_1465c5ce0__vf6(uint64_t a1, void *a2);
void *sub_144320120(uint64_t a1, void *a2);
struct class_14659e650 *class_1465c5ce0__vf8(void);
int8_t class_1465c5680__vf0(uint64_t a1, uint32_t a2);
void *class_1465c5680__vf1(uint64_t a1, void *a2);
void *sub_1443202d0(uint64_t a1, void *a2);
void *class_1465c5680__vf16(uint64_t a1, void *a2);
void *class_1465c5680__vf17(uint64_t a1, void *a2);
void sub_144321060(struct s_1443212a0_0 *a1);
uint64_t sub_144321070(struct s_144321070_0 *a1);
void sub_1443210a0(struct s_1443210b0_0 *a1);
void sub_1443210b0(struct s_1443210b0_0 *a1);
void sub_1443210c0(struct s_1443210c0_0 *a1, struct s_144db7a60_0 *a2);
void sub_1443210f0(struct s_1443210f0_0 *a1, uint8_t a2);
void sub_1443212a0(struct s_1443212a0_0 *a1);
void sub_1443212b0(struct s_1443215c0_0 *a1);
void sub_1443212c0(struct s_144321500_0 *a1);
void sub_1443212d0(struct s_1443214f0_0 *a1);
void sub_1443212e0(struct s_1443214e0_0 *a1);
void sub_1443212f0(struct s_1443214d0_0 *a1);
void sub_144321300(struct s_1443214c0_0 *a1);
void sub_144321310(struct s_1443214b0_0 *a1);
uint64_t sub_144321320(struct s_1443214a0_0 *a1);
uint64_t sub_144321350(struct s_144321490_0 *a1);
uint64_t sub_144321380(struct s_144321490_0 *a1);
uint64_t sub_1443213b0(struct s_144321490_0 *a1);
uint64_t sub_1443213e0(struct s_144321490_0 *a1);
uint64_t sub_144321410(struct s_144321490_0 *a1);
uint64_t sub_144321440(struct s_144321490_0 *a1);
void sub_144321470(struct s_144321480_0 *a1);
void sub_144321480(struct s_144321480_0 *a1);
void sub_144321490(struct s_144321490_0 *a1);
void sub_1443214a0(struct s_1443214a0_0 *a1);
void sub_1443214b0(struct s_1443214b0_0 *a1);
void sub_1443214c0(struct s_1443214c0_0 *a1);
void sub_1443214d0(struct s_1443214d0_0 *a1);
void sub_1443214e0(struct s_1443214e0_0 *a1);
void sub_1443214f0(struct s_1443214f0_0 *a1);
void sub_144321500(struct s_144321500_0 *a1);
void sub_1443215c0(struct s_1443215c0_0 *a1);
uint64_t sub_1443215d0(struct s_1443215d0_0 *a1);
int8_t class_1465c55f0__vf0(uint64_t a1, uint32_t a2);
void *class_1465c55f0__vf16(uint64_t a1, void *a2);
void *class_1465c55f0__vf17(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
