#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_1445817c0_1 s_140185980_3
#define s_144580b30_1 s_14071f550_32
#define s_144582230_1 s_14403ef70_1
#define s_144580a20_2 s_140291a00_59
#define s_144580a40_1 s_140050480_35
#define s_1445816e0_1 s_144580910_1
#define s_1445819e0_2 s_140291a00_59
#define s_144581a00_1 s_140050480_35
#define s_144581a00_2 s_140181130_2
#define s_144581c20_32 s_140007210_32
#define s_144581c20_33 s_140007210_32
#define s_144581e80_32 s_140001550_32
#define s_144581e80_33 s_140001550_33
#define s_144582230_32 s_140068c00_35
#define s_144582230_33 s_140068c00_35
#define s_144582230_35 s_1400065c0_32
#define s_144582230_37 s_1400065c0_32
#define s_144582230_38 s_140068c00_35
#define s_1445823e0_32 s_140052c00_37
#define s_1445823e0_33 s_1400f62e0_34
#define s_144582730_32 s_140052c00_37
#define s_144582a40_1 s_14001cf20_0
#define s_144582a70_32 s_140050480_35
#define s_144582aa0_0 s_140064f50_2
#define s_144582b60_0 s_1401ca7b0_38
#define s_144582c80_32 s_14001cf20_0
#define s_144582d30_0 s_140d6b210_32
#define s_144582d90_33 s_140007210_32
#define s_144582d90_34 s_140007210_32

#define FD_SLOTS_class_146631df0 \
    fn_t vf0; \
    fn_t vf1;
struct class_146631df0_vtbl { FD_SLOTS_class_146631df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146631df0_vtbl) == 16, "");
#define FD_SLOTS_class_146633cf0 FD_SLOTS_class_146639ac0
struct class_146633cf0_vtbl { FD_SLOTS_class_146633cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633cf0_vtbl) == 8, "");
#define FD_FIELDS_class_146631df0 \
    union { uint64_t f0x8_64; struct class_14663bde0 *f0x8_p; };
struct class_146631df0 { union { struct class_146631df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146631df0 
#ifdef __cplusplus
struct class_146631d90 * vf1(); struct class_146631df0 * ctor(struct class_14663bde0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146631df0) == 16, "");
#define FD_FIELDS_class_146633cf0 FD_FIELDS_class_146639ac0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;
struct class_146633cf0 { union { struct class_146633cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633cf0 
#ifdef __cplusplus
struct class_146633cf0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633cf0) == 40, "");
struct s_144580910_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144580910_1) == 32, "");
struct s_144580a40_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144580a40_2) == 18, "");
struct s_144580b30_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[32];
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144580b30_32) == 57, "");
struct s_144581f50_32 {
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144581f50_32) == 656, "");
struct s_144581f90_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144581f90_1) == 16, "");
struct s_144581f90_16 {
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144581f90_16) == 656, "");
struct s_144582010_16 {
    uint8_t _pad_0x0[640];
    uint8_t f0x280_8;
    uint8_t _pad_0x281[3];
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144582010_16) == 648, "");
struct s_144582230_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144582230_34) == 40, "");
struct s_144582230_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144582230_36) == 40, "");
struct s_1445823e0_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445823e0_1) == 56, "");
struct s_144582d00_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144582d00_0) == 25, "");
struct s_144582d30_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144582d30_1) == 17, "");
struct s_144582d90_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[16];
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[16];
            uint32_t f0x3c_32;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[15];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[14112];
            uint64_t f0x3790_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[61];
            uint8_t f0x3d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144582d90_32) == 14232, "");
#define s_144582030_1 class_146568df0
#define s_144580b30_0 class_146632340

struct class_1466315c0;
struct class_146631a90;
struct class_146631d80;
struct class_146631d90;
struct class_1466322c0;
struct class_146632340;
struct class_146632400;
struct class_146633cf0;
struct class_146633cf8;
struct s_144580910_1;
struct s_140291a00_59;
struct s_140050480_35;
struct s_144580a40_2;
struct s_14071f550_32;
struct s_144580910_1;
struct s_140185980_3;
struct s_140291a00_59;
struct s_140050480_35;
struct s_140181130_2;
struct s_144581f90_1;
#define s_144582030_1 class_146568df0
struct class_146568df0;
struct s_14403ef70_1;
struct s_1445823e0_1;
struct s_14001cf20_0;
struct s_140064f50_2;
struct s_1401ca7b0_38;
struct s_144582d00_0;
struct s_140d6b210_32;
struct s_144582d30_1;
#define s_14503e5b0_0 class_146568df0
struct class_146568df0;

extern const uint8_t g_1466315c0[];
extern const uint8_t g_1466318e0[];
extern const uint8_t g_146631d80[];
extern const uint8_t g_146633cf0[];
extern const uint8_t g_146633cf8[];
extern const uint8_t g_146633e70[];
extern const uint8_t g_146634988[];
extern uint64_t g_149e30040;
extern v256_t g_149e30048;
extern v256_t g_149e30068;
extern v256_t g_149e30088;
extern uint8_t g_149e300a8;
extern uint32_t g_149e300b0;

void *sub_144581b80(uint64_t a1, void *a2, uint64_t a3, void *a4);
void *sub_144581b90(uint64_t a1, void *a2, void *a3);
void sub_144581be0(struct class_146633cf8 *a1);
uint64_t class_1466315c0__vf35(void);
int32_t class_1466315c0__vf62(uint64_t a1, void *a2);
uint64_t sub_144582aa0(struct s_144582aa0_0 *a1, void *a2, uint64_t a3);
void sub_144582b60(struct s_144582b60_0 *a1, void *a2, uint64_t a3);
void sub_144582c60(void *a1, void *a2, uint32_t a3);
int32_t sub_144582c80(void *a1, uint64_t a2);
uint64_t sub_144582ca0(void *a1, uint64_t a2);
uint64_t sub_144582cd0(uint32_t a1, void *a2);
void sub_144582d00(struct s_144582d00_0 *a1);
void sub_144582d30(struct s_144582d30_0 *a1, struct s_144582d30_1 *a2);
void sub_1445830c0(struct s_144582d00_0 *a1);

#ifdef __cplusplus
}
#endif
