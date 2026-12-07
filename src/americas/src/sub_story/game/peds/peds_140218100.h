#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8190.h"
#define s_140218c20_0 s_140095710_0
#define s_140218c30_0 s_140095710_0
#define s_140218c50_0 s_140095710_0
#define s_1402184b0_32 s_1400c7c00_0
#define s_140218130_0 s_140007210_32
#define s_140218130_32 s_1400095a0_32
#define s_1402182e0_0 s_1400ff250_0
#define s_1402182f0_33 s_140096f50_37
#define s_140218380_32 s_140052c00_37
#define s_140218380_33 s_140052c00_37
#define s_1402183d0_32 s_140052c00_37
#define s_140218460_32 s_140051bc0_1
#define s_1402184b0_33 s_14001bfc0_32
#define s_140218690_35 s_1400535c0_34
#define s_140218690_36 s_140095710_34
#define s_140218cf0_1 s_1400ff240_0
#define s_140218d80_32 s_140218410_32
#define s_140218ea0_32 s_140051bc0_1
#define s_140218f00_0 s_14004cb50_0
#define s_140218f00_32 s_140003a10_33
#define s_144fac560_0 s_14002cd70_0
#define s_1450a7200_0 s_14153c040_0

#define FD_SLOTS_class_1465e3740 FD_SLOTS_class_1465e23a0
struct class_1465e3740_vtbl { FD_SLOTS_class_1465e3740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3740_vtbl) == 120, "");
#define FD_SLOTS_class_1465e38c0 FD_SLOTS_class_1465e23a0
struct class_1465e38c0_vtbl { FD_SLOTS_class_1465e38c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e38c0_vtbl) == 120, "");
#define FD_SLOTS_class_146698710 FD_SLOTS_class_146695010
struct class_146698710_vtbl { FD_SLOTS_class_146698710 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698710_vtbl) == 144, "");
#define FD_FIELDS_class_1465e3740 FD_FIELDS_class_1465e23a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x198[600]; \
            uint64_t f0x3f0_64; \
            uint8_t _pad_0x3f8[1024]; \
            union { uint32_t f0x7f8_32; float f0x7f8_f32; }; \
            uint8_t f0x7fc_8; \
            uint8_t f0x7fd_8; \
            uint8_t _pad_0x7fe[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x198[604]; \
            uint32_t f0x3f4_32; \
        }; \
    };
struct class_1465e3740 { union { struct class_1465e3740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e3740 
#ifdef __cplusplus
float vf8(); int32_t vf9(); struct class_1465e3740 * ctor(); struct class_1465e3740 * deleting_dtor(uint32_t a2); uint64_t vf11(void *a2); uint64_t vf12(void *a2); void vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3740) == 2048, "");
#define FD_FIELDS_class_1465e38c0 FD_FIELDS_class_1465e23a0 \
    uint8_t _pad_0x198[936];
struct class_1465e38c0 { union { struct class_1465e38c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e38c0 
#ifdef __cplusplus
int32_t vf8(); int32_t vf9(); struct class_1465e38c0 * ctor(); struct class_1465e38c0 * deleting_dtor(uint32_t a2); uint64_t vf11(void *a2); void * vf12(void *a2); void vf10();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e38c0) == 1344, "");
#define FD_FIELDS_class_146698710 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64;  \
            uint64_t f0x98_64; \
            uint64_t f0xa0_64;  \
            uint64_t f0xa8_64; \
            uint64_t f0xb0_64;  \
            uint64_t f0xb8_64; \
            uint64_t f0xc0_64;  \
            uint64_t f0xc8_64; \
            uint64_t f0xd0_64;  \
            uint64_t f0xd8_64; \
            uint64_t f0xe0_64;  \
            uint64_t f0xe8_64; \
            uint64_t f0xf0_64;  \
            uint64_t f0xf8_64; \
            uint64_t f0x100_64;  \
            uint8_t _pad_0x108[8]; \
            uint64_t f0x110_64;  \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[4]; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[3]; \
            uint64_t f0x127_64; \
            uint8_t f0x12f_8; \
            uint8_t _pad_0x130[256]; \
            uint64_t f0x230_64;  \
            uint64_t f0x238_64;  \
            uint32_t f0x240_32; \
            uint8_t _pad_0x244[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[184]; \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x70[184]; \
            uint64_t f0x128_64; \
        }; \
    };
struct class_146698710 { union { struct class_146698710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698710 
#ifdef __cplusplus
int8_t sub_140218120(); struct class_146698710 * deleting_dtor(uint32_t a2); uint64_t vf2(); uint64_t vf4(); uint64_t vf9(uint64_t a2); void dtor(); void vf17(uint32_t a2, struct s_1408bb260_1 *a3); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698710) == 584, "");
struct s_140218100_0 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[52];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218100_0) == 544, "");
struct s_140218180_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t f0x74_8;
    uint8_t _pad_0x75[1];
    uint8_t f0x76_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218180_0) == 119, "");
struct s_1402182b0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402182b0_0) == 128, "");
struct s_1402182b0_32 {
    uint8_t _pad_0x0[144];
    uint16_t f0x90_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402182b0_32) == 146, "");
struct s_1402182f0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402182f0_32) == 64, "");
struct s_140218340_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218340_0) == 128, "");
struct s_140218340_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218340_32) == 48, "");
struct s_140218410_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218410_32) == 48, "");
struct s_140218480_32 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218480_32) == 60, "");
struct s_140218690_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[1112];
    uint64_t f0x500_64;
    union { uint32_t f0x508_32; float f0x508_f32; };
    uint8_t f0x50c_8;
    uint8_t _pad_0x50d[483];
    uint64_t f0x6f0_64;
    uint8_t f0x6f8_8;
    uint8_t f0x6f9_8;
    uint8_t f0x6fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218690_0) == 1787, "");
struct s_140218690_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52];
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[4];
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[32];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint8_t f0x90_8;
            uint8_t f0x91_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint16_t f0x90_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218690_32) == 146, "");
struct s_140218690_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218690_33) == 48, "");
struct s_140218690_34 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218690_34) == 120, "");
struct s_140218690_37 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[4];
            uint16_t f0x26_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[29];
            uint64_t f0x1d_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218690_37) == 40, "");
struct s_140218d80_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218d80_33) == 56, "");
struct s_140218d80_34 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218d80_34) == 336, "");
struct s_140218ea0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[96];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218ea0_0) == 225, "");

struct class_1465e3740;
struct class_1465e38c0;
struct class_1466984a0;
struct class_146698710;
struct s_140218100_0;
struct s_140007210_32;
struct s_140218180_0;
struct s_1402182b0_0;
struct s_1400ff250_0;
struct s_140218340_0;
struct s_140218690_0;
struct s_140095710_0;
struct s_140095710_0;
struct s_140095710_0;
struct s_1400ff240_0;
struct s_140218ea0_0;
struct s_14004cb50_0;
struct s_14002cd70_0;
struct s_14153c040_0;

extern const uint8_t g_1465e8b10[];

int32_t sub_140218100(struct s_140218100_0 *a1);
int8_t sub_140218130(struct s_140218130_0 *a1, uint32_t a2);
uint64_t sub_140218180(struct s_140218180_0 *a1, uint32_t a2, uint64_t a3, float a4);
int32_t sub_1402182b0(struct s_1402182b0_0 *a1);
int8_t sub_1402182e0(struct s_1402182e0_0 *a1);
void sub_140218340(struct s_140218340_0 *a1);
int8_t sub_140218460(void *a1);
void sub_140218690(struct s_140218690_0 *a1, void *a2);
void sub_140218c20(struct s_140218c20_0 *a1);
void sub_140218c30(struct s_140218c30_0 *a1);
void *sub_140218c40(void *a1, void *a2);
void sub_140218c50(struct s_140218c50_0 *a1);
void class_1463ce850__vf45(uint64_t a1, void *a2, struct s_1450a7200_0 *a3, uint8_t a4, uint8_t a5);
void *sub_140218cb0(struct s_144fac560_0 *a1, void *a2, uint64_t a3);
void *sub_140218cf0(uint64_t a1, struct s_140218cf0_1 *a2);
void sub_140218ea0(struct s_140218ea0_0 *a1);
int32_t sub_140218f00(struct s_140218f00_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
