#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c04090_1 s_1400016d0_33
#define s_140c04440_32 s_1400016d0_33
#define s_140c04490_32 s_1400016d0_33
#define s_140c04710_1 s_1400016d0_33
#define s_140c04940_0 s_1400016d0_33
#define s_140c049d0_1 s_1400016d0_33
#define s_140c04c20_1 s_1400016d0_33
#define s_140c05040_2 s_1400016d0_33
#define s_140c05220_33 s_1400016d0_33
#define s_140c05360_34 s_1400016d0_33
#define s_140c03ec0_0 s_14002fc40_0
#define s_140c05860_0 s_14026bba0_0
#define s_140c04ee0_0 s_140317510_0
#define s_140c05860_32 s_1404294a0_32
#define s_140c05760_0 s_14067ec80_0
#define s_140c03f40_0 s_140001440_32
#define s_140c04090_32 s_1403d3dd0_33
#define s_140c04090_33 s_140001bf0_32
#define s_140c042d0_0 s_1400560b0_35
#define s_140c04490_33 s_1404343a0_33
#define s_140c04490_34 s_140aa8ce0_39
#define s_140c04490_35 s_140bc0fc0_32
#define s_140c04800_32 s_1402ce860_32
#define s_140c04c20_33 s_140014c20_0
#define s_140c04c20_34 s_140014c20_0
#define s_140c04c20_35 s_140014c20_0
#define s_140c04e00_32 s_140609a20_1
#define s_140c04e60_32 s_1400bf940_16
#define s_140c04e60_33 s_14000b5b0_32
#define s_140c04f60_33 s_140014c20_0
#define s_140c04fd0_33 s_140014c20_0
#define s_140c05040_1 s_140007b80_0
#define s_140c05220_32 s_140001440_34
#define s_140c05360_32 s_140c04800_0
#define s_140c05360_33 s_1402ce860_32
#define s_140c054c0_32 s_14004a9e0_33
#define s_140c05540_32 s_1402772f0_35
#define s_140c05570_33 s_140057c80_38
#define s_140c05570_34 s_140014650_34
#define s_140c05930_32 s_140026830_32
#define s_140066b50_0 s_14004d4a0_0
#define s_1404294a0_0 s_14026bba0_0
#define s_144efd1d0_0 s_1400016d0_33
#define s_145103080_0 s_1400552e0_1
#define s_145224ba0_1 s_1400016d0_33

#define FD_SLOTS_class_1463aef00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1463aef00_vtbl { FD_SLOTS_class_1463aef00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aef00_vtbl) == 88, "");
#define FD_SLOTS_class_1463aefc0 FD_SLOTS_class_1463aef00
struct class_1463aefc0_vtbl { FD_SLOTS_class_1463aefc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aefc0_vtbl) == 88, "");
#define FD_FIELDS_class_1463aef00 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32;
struct class_1463aef00 { union { struct class_1463aef00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aef00 
#ifdef __cplusplus
int32_t vf10(uint64_t a2); int8_t vf9(); struct class_1463aef00 * ctor(); uint64_t vf8(struct s_1400016d0_33 *a2); void sub_142fd70e0(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); void sub_142fd7240(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aef00) == 28, "");
#define FD_FIELDS_class_1463aefc0 FD_FIELDS_class_1463aef00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[24]; \
            uint32_t f0x3c_32; \
            uint8_t _pad_0x40[20]; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64;  \
            uint8_t f0x68_8; \
            uint8_t f0x69_8; \
            uint16_t f0x6a_16; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint8_t _pad_0x80[4]; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
            uint8_t _pad_0x90[8]; \
            uint64_t f0x98_64; \
            uint32_t f0xa0_32; \
            uint16_t f0xa4_16; \
            uint16_t f0xa6_16; \
            uint32_t f0xa8_32; \
            uint8_t f0xac_8; \
            uint8_t _pad_0xad[3]; \
            uint64_t f0xb0_64;  \
            uint8_t _pad_0xb8[8]; \
            uint64_t f0xc0_64; \
            uint32_t f0xc8_32; \
            uint16_t f0xcc_16; \
            uint16_t f0xce_16; \
            uint32_t f0xd0_32; \
            uint8_t f0xd4_8; \
            uint8_t _pad_0xd5[3]; \
            uint64_t f0xd8_64;  \
            uint8_t _pad_0xe0[8]; \
            uint64_t f0xe8_64; \
            uint32_t f0xf0_32; \
            uint16_t f0xf4_16; \
            uint16_t f0xf6_16; \
            uint32_t f0xf8_32; \
            uint8_t f0xfc_8; \
            uint8_t _pad_0xfd[3]; \
            uint64_t f0x100_64;  \
            uint8_t _pad_0x108[8]; \
            uint64_t f0x110_64; \
            uint32_t f0x118_32; \
            uint16_t f0x11c_16; \
            uint16_t f0x11e_16; \
            uint32_t f0x120_32; \
            uint8_t f0x124_8; \
            uint8_t _pad_0x125[3]; \
            uint32_t f0x128_32; \
            uint8_t f0x12c_8; \
            uint8_t f0x12d_8; \
            uint8_t _pad_0x12e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[60]; \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[8]; \
            uint32_t f0x68_32; \
            uint8_t _pad1_0x6c[4]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[80]; \
            uint64_t f0xc8_64; \
            uint8_t _pad1_0xd0[32]; \
            uint64_t f0xf0_64; \
            uint8_t _pad1_0xf8[32]; \
            uint64_t f0x118_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x1c[76]; \
            uint64_t f0x68_64; \
        }; \
    };
struct class_1463aefc0 { union { struct class_1463aefc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aefc0 
#ifdef __cplusplus
int32_t vf5(struct s_1400016d0_33 *a2); int8_t vf7(uint8_t a2); int8_t vf9(); struct class_1463aefc0 * ctor(void *a2); struct class_1463aefc0 * vf3(uint32_t a2); uint64_t vf10(uint64_t a2); uint64_t vf6(struct s_140001440_32 *a2); uint64_t vf8(struct s_1400016d0_33 *a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aefc0) == 304, "");
struct s_140c04800_0 {
    uint8_t _pad_0x0[1556];
    uint8_t f0x614_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c04800_0) == 1557, "");
struct s_140c04890_32 {
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c04890_32) == 760, "");
struct s_140c049d0_32 {
    uint8_t _pad_0x0[1556];
    uint8_t f0x614_8;
    uint8_t _pad_0x615[39];
    union { uint32_t f0x63c_32; float f0x63c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c049d0_32) == 1600, "");
struct s_140c04c20_32 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c04c20_32) == 904, "");
struct s_140c04f60_32 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c04f60_32) == 872, "");
struct s_140c04fd0_32 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c04fd0_32) == 872, "");
struct s_140c054c0_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[444];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c054c0_33) == 664, "");
struct s_140c05570_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c05570_32) == 72, "");
struct s_140c05810_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c05810_0) == 64, "");
#define s_140c04290_0 class_1463aefc0
#define s_140c04400_0 class_1463aefc0
#define s_140c04440_0 class_1463aefc0
#define s_140c04490_0 class_1463aefc0
#define s_140c05040_0 class_1463aefc0
#define s_140c05180_0 class_1463aefc0
#define s_140c05360_0 class_1463aefc0
#define s_140c048c0_32 class_1464de9c0

struct class_1463aef00;
struct class_1463aefc0;
struct s_14004d4a0_0;
struct s_14026bba0_0;
struct s_14002fc40_0;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400560b0_35;
struct s_1400016d0_33;
struct s_140c04800_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140317510_0;
struct s_140007b80_0;
struct s_1400016d0_33;
struct s_14067ec80_0;
struct s_140c05810_0;
struct s_14026bba0_0;
struct s_1400016d0_33;
struct s_1400552e0_1;
struct s_1400016d0_33;

extern const uint8_t g_1463b6b68[];
extern const uint8_t g_146754850[];
extern uint8_t g_147f005e0[];
extern uint64_t g_147f005e8;
extern uint16_t g_147f005f0;
extern uint32_t g_147f005f8;
extern uint32_t g_147f005fc;
extern uint32_t g_147f00600;
extern uint32_t g_147f00604;
extern uint64_t g_14a9582c0;

void sub_140c03ec0(struct s_140c03ec0_0 *a1);
void sub_140c03f40(struct s_140c03f40_0 *a1);
int8_t sub_140c04030(uint32_t a1);
int8_t sub_140c04060(uint32_t a1);
void sub_140c04290(struct class_1463aefc0 *a1);
int8_t sub_140c042c0(struct s_144efd1d0_0 *a1);
int32_t sub_140c042d0(struct s_140c042d0_0 *a1, struct s_140066b50_0 *a2);
int32_t sub_140c04380(float a1);
uint128_t sub_140c043a0(uint16_t a1, uint8_t a2);
void sub_140c04400(struct class_1463aefc0 *a1, void *a2, uint64_t a3);
void sub_140c04440(struct class_1463aefc0 *a1, uint32_t a2);
__regs_t sub_140c04490(struct class_1463aefc0 *a1, uint64_t a2);
void sub_140c04710(struct class_1463aefc0 *a1, struct s_140c04710_1 *a2);
uint64_t sub_140c04800(struct s_140c04800_0 *a1);
int32_t sub_140c04880(struct s_145103080_0 *a1);
int32_t sub_140c04890(struct s_145103080_0 *a1);
int32_t sub_140c048c0(uint8_t a1, void *a2, uint8_t a3);
uint64_t sub_140c04940(struct s_140c04940_0 *a1);
void sub_140c04e00(void *a1, uint32_t a2);
uint64_t sub_140c04e60(struct s_140c04ee0_0 *a1);
uint64_t sub_140c04ee0(struct s_140c04ee0_0 *a1);
void sub_140c05040(struct class_1463aefc0 *a1, struct s_140c05040_1 *a2, struct s_140c05040_2 *a3);
void sub_140c05180(struct class_1463aefc0 *a1, struct s_145224ba0_1 *a2);
void sub_140c05220(struct class_1463aefc0 *a1);
void sub_140c05360(struct class_1463aefc0 *a1);
void *sub_140c054c0(uint32_t a1);
uint64_t sub_140c05540(uint32_t a1);
int32_t sub_140c05570(struct s_140c05760_0 *a1, void *a2);
uint64_t sub_140c05760(struct s_140c05760_0 *a1);
void *sub_140c05790(struct s_1404294a0_0 *a1, uint8_t a2, uint32_t a3);
void *sub_140c05810(struct s_140c05810_0 *a1, uint32_t a2, uint8_t a3);
void sub_140c05860(struct s_140c05860_0 *a1, void *a2, uint32_t a3, uint64_t a4);
void *sub_140c05930(uint32_t a1);
uint64_t sub_140c05a50(uint128_t a1, float a2);

#ifdef __cplusplus
}
#endif
