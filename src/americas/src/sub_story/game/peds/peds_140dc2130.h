#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141b3a840.h"
#define s_140dc2360_32 s_1400016d0_33
#define s_140dc2bd0_0 s_1400016d0_33
#define s_140dc29e0_0 s_1406e4350_32
#define s_140dc2200_33 s_1400095e0_35
#define s_140dc2200_34 s_14002eb40_36
#define s_140dc2200_35 s_14002eb40_36
#define s_140dc2200_36 s_1400095e0_35
#define s_140dc2360_34 s_140001440_34
#define s_140dc2560_0 s_1400be700_32
#define s_140dc2630_34 s_1400179c0_32
#define s_140dc2630_38 s_140302d90_32
#define s_140dc2b30_1 s_14075c920_0

#define FD_SLOTS_class_14638e0a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14638e0a0_vtbl { FD_SLOTS_class_14638e0a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638e0a0_vtbl) == 64, "");
#define FD_SLOTS_class_1465ba800 FD_SLOTS_class_1465bf840
struct class_1465ba800_vtbl { FD_SLOTS_class_1465ba800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba800_vtbl) == 112, "");
#define FD_FIELDS_class_14638e0a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[24]; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t _pad_0x2d[3]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[12]; \
            uint64_t f0x70_64;  \
            uint16_t f0x78_16; \
            uint16_t f0x7a_16; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint64_t f0x90_64;  \
            uint16_t f0x98_16; \
            uint16_t f0x9a_16; \
            uint8_t _pad_0x9c[16]; \
            uint32_t f0xac_32; \
            uint64_t f0xb0_64;  \
            uint16_t f0xb8_16; \
            uint16_t f0xba_16; \
            uint8_t _pad_0xbc[4]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
            uint64_t f0xc8_64;  \
            uint64_t f0xd0_64;  \
            uint64_t f0xd8_64;  \
            uint8_t _pad_0xe0[8]; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[4]; \
            uint64_t f0xf0_64;  \
            uint8_t _pad_0xf8[56]; \
            uint64_t f0x130_64;  \
            uint32_t f0x138_32; \
            uint32_t f0x13c_32; \
            uint64_t f0x140_64;  \
            uint8_t _pad_0x148[16]; \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
            uint32_t f0x160_32; \
            uint8_t _pad_0x164[4]; \
            uint32_t f0x168_32; \
            uint8_t _pad_0x16c[4]; \
            uint64_t f0x170_64;  \
            uint16_t f0x178_16; \
            uint16_t f0x17a_16; \
            uint8_t _pad_0x17c[4]; \
            uint64_t f0x180_64; \
            union { uint32_t f0x188_32; float f0x188_f32; }; \
            uint8_t _pad_0x18c[4]; \
            uint64_t f0x190_64;  \
            uint64_t f0x198_64;  \
            uint64_t f0x1a0_64; \
            uint64_t f0x1a8_64;  \
            uint32_t f0x1b0_32; \
            uint32_t f0x1b4_32; \
            uint16_t f0x1b8_16; \
            uint8_t f0x1ba_8; \
            uint8_t _pad_0x1bb[5]; \
            uint64_t f0x1c0_64; \
            uint64_t f0x1c8_64; \
            uint32_t f0x1d0_32; \
            uint8_t _pad_0x1d4[8]; \
            uint32_t f0x1dc_32; \
            uint8_t f0x1e0_8; \
            uint8_t _pad_0x1e1[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint32_t f0x2c_32; \
            uint8_t _pad1_0x30[184]; \
            uint64_t f0xe8_64; \
            uint8_t _pad1_0xf0[201]; \
            uint8_t f0x1b9_8; \
        }; \
    };
struct class_14638e0a0 { union { struct class_14638e0a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638e0a0 
#ifdef __cplusplus
struct class_14638e0a0 * ctor(); struct class_14638e0a0 * deleting_dtor(uint32_t a2); void dtor(); void sub_142e85620(struct s_142e85620_1 *a2); void sub_145758990(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638e0a0) == 496, "");
#define FD_FIELDS_class_1465ba800 FD_FIELDS_class_1465bf840
struct class_1465ba800 { union { struct class_1465ba800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ba800 
#ifdef __cplusplus
struct class_1465ba800 * ctor(struct class_1466476f0 *a2); struct class_1465ba800 * deleting_dtor(uint32_t a2); void dtor(); void vf6(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba800) == 1640, "");
struct s_140dc21b0_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[6];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc21b0_0) == 154, "");
struct s_140dc2200_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc2200_32) == 64, "");
struct s_140dc2200_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc2200_37) == 40, "");
struct s_140dc2360_33 {
    uint8_t _pad_0x0[7144];
    uint64_t f0x1be8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc2360_33) == 7152, "");
struct s_140dc2630_32 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[24];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[348];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[9];
    uint8_t f0x1b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc2630_32) == 442, "");
struct s_140dc2630_33 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc2630_33) == 424, "");
struct s_140dc2630_35 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc2630_35) == 432, "");
struct s_140dc2630_36 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc2630_36) == 432, "");
struct s_140dc2630_37 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc2630_37) == 432, "");
struct s_140dc2990_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[388];
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc2990_0) == 440, "");
#define s_140dc2170_0 class_14638e0a0
#define s_140dc2b30_0 class_14638e0a0

#define s_140dc2170_0 class_14638e0a0
struct class_14638e0a0;
struct s_140dc21b0_0;
struct s_1400be700_32;
struct s_140dc2990_0;
struct s_1406e4350_32;
#define s_140dc2b30_0 class_14638e0a0
struct class_14638e0a0;
struct s_14075c920_0;
struct s_1400016d0_33;

extern uint64_t g_149e40c88;
extern uint64_t g_149e40c90;
extern uint8_t g_149e40c98[];
extern uint64_t g_149e40ca0;
extern uint64_t g_149e40ca8;
extern uint64_t g_149e40cb0;
extern uint8_t g_149e40cb8[];
extern uint32_t g_149e40d28;
extern uint64_t g_149e40d30;
extern uint64_t g_149e40d88;
extern uint8_t g_149e40d90[];
extern uint64_t g_149e40db8;
extern uint64_t g_149e40e18;

void sub_140dc2130(void);
void sub_140dc2170(struct s_140dc2170_0 *a1);
int8_t sub_140dc21b0(struct s_140dc21b0_0 *a1);
void sub_140dc2200(void);
void sub_140dc2360(void);
void sub_140dc2560(struct s_140dc2560_0 *a1);
void sub_140dc2610(struct s_140dc2990_0 *a1);
void sub_140dc2630(void);
void sub_140dc2990(struct s_140dc2990_0 *a1, uint32_t a2);
uint64_t sub_140dc29e0(struct s_140dc29e0_0 *a1, uint64_t a2, void *a3);
void sub_140dc2b30(struct s_140dc2b30_0 *a1, struct s_140dc2b30_1 *a2);
void sub_140dc2bd0(struct s_140dc2bd0_0 *a1);

#ifdef __cplusplus
}
#endif
