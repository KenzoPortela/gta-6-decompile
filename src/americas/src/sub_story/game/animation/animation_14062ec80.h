#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"

#define FD_SLOTS_class_146675460 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146675460_vtbl { FD_SLOTS_class_146675460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675460_vtbl) == 40, "");
#define FD_SLOTS_class_146675520 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146675520_vtbl { FD_SLOTS_class_146675520 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675520_vtbl) == 40, "");
#define FD_SLOTS_class_146720e30 FD_SLOTS_class_14633c410
struct class_146720e30_vtbl { FD_SLOTS_class_146720e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720e30_vtbl) == 224, "");
#define FD_FIELDS_class_146675460 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint16_t f0xa_16; \
            uint16_t f0xc_16; \
            uint16_t f0xe_16; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[14]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[12]; \
            uint64_t f0x40_64; \
            uint8_t _pad_0x48[32]; \
            uint64_t f0x68_64; \
            uint8_t _pad_0x70[96]; \
            uint64_t f0xd0_64; \
            uint8_t _pad_0xd8[24]; \
            uint32_t f0xf0_32; \
            uint8_t _pad_0xf4[156]; \
            union { uint32_t f0x190_32; float f0x190_f32; }; \
            union { uint32_t f0x194_32; float f0x194_f32; }; \
            uint8_t _pad_0x198[56]; \
            uint64_t f0x1d0_64; \
            uint32_t f0x1d8_32; \
            uint32_t f0x1dc_32; \
            uint16_t f0x1e0_16; \
            uint8_t _pad_0x1e2[14]; \
            uint64_t f0x1f0_64;  \
            uint64_t f0x1f8_64;  \
            uint8_t _pad_0x200[640]; \
            union { uint32_t f0x480_32; float f0x480_f32; }; \
            uint32_t f0x484_32; \
            union { uint32_t f0x488_32; float f0x488_f32; }; \
            uint8_t _pad_0x48c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1144]; \
            uint64_t f0x480_64; \
        }; \
    };
struct class_146675460 { union { struct class_146675460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675460 
#ifdef __cplusplus
double vf1(); int8_t vf3(struct class_146696f80 *a2, struct s_14070ba40_32 *a3); struct class_146675460 * ctor(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5); struct class_146675460 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675460) == 1168, "");
#define FD_FIELDS_class_146675520 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint16_t f0xa_16; \
            uint16_t f0xc_16; \
            uint16_t f0xe_16; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[14]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[36]; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[96]; \
            uint64_t f0xc0_64; \
            uint8_t _pad_0xc8[24]; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[108]; \
            uint64_t f0x150_64; \
            union { uint32_t f0x158_32; float f0x158_f32; }; \
            union { uint32_t f0x15c_32; float f0x15c_f32; }; \
            uint8_t _pad_0x160[8]; \
            uint32_t f0x168_32; \
            uint8_t _pad_0x16c[16]; \
            uint64_t f0x17c_64; \
            uint8_t f0x184_8; \
            uint8_t _pad_0x185[11]; \
            uint64_t f0x190_64;  \
            uint8_t _pad_0x198[648]; \
            union { uint32_t f0x420_32; float f0x420_f32; }; \
            uint32_t f0x424_32; \
            union { uint32_t f0x428_32; float f0x428_f32; }; \
            uint8_t _pad_0x42c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[336]; \
            uint64_t f0x158_64; \
            uint8_t _pad1_0x160[704]; \
            uint64_t f0x420_64; \
        }; \
    };
struct class_146675520 { union { struct class_146675520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675520 
#ifdef __cplusplus
double vf1(); int8_t vf3(struct class_146696f80 *a2, struct s_14070ba40_32 *a3); struct class_146675520 * ctor(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5); struct class_146675520 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675520) == 1072, "");
#define FD_FIELDS_class_146720e30 FD_FIELDS_class_14633c410 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x4b[33]; \
            uint32_t f0x6c_32; \
            uint8_t _pad_0x70[32]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[1]; \
            uint8_t f0x92_8; \
            uint8_t _pad_0x93[93]; \
            union { uint32_t f0xf0_32; float f0xf0_f32; }; \
            union { uint32_t f0xf4_32; float f0xf4_f32; }; \
            union { uint32_t f0xf8_32; float f0xf8_f32; }; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
            union { uint32_t f0x104_32; float f0x104_f32; }; \
            union { uint32_t f0x108_32; float f0x108_f32; }; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            union { uint32_t f0x11c_32; float f0x11c_f32; }; \
            union { uint32_t f0x120_32; float f0x120_f32; }; \
            uint32_t f0x124_32; \
            uint8_t _pad_0x128[8]; \
            union { uint32_t f0x130_32; float f0x130_f32; }; \
            union { uint32_t f0x134_32; float f0x134_f32; }; \
            uint8_t _pad_0x138[68]; \
            uint8_t f0x17c_8; \
            uint8_t f0x17d_8; \
            uint8_t f0x17e_8; \
            uint8_t f0x17f_8; \
            uint8_t f0x180_8; \
            uint8_t f0x181_8; \
            uint8_t f0x182_8; \
            uint8_t _pad_0x183[249]; \
            uint32_t f0x27c_32; \
            uint8_t _pad_0x280[128]; \
            uint32_t f0x300_32; \
            uint32_t f0x304_32; \
            uint32_t f0x308_32; \
            uint32_t f0x30c_32; \
            uint32_t f0x310_32; \
            uint32_t f0x314_32; \
            uint32_t f0x318_32; \
            uint32_t f0x31c_32; \
            uint32_t f0x320_32; \
            uint32_t f0x324_32; \
            uint32_t f0x328_32; \
            uint32_t f0x32c_32; \
            uint8_t _pad_0x330[16]; \
            uint32_t f0x340_32; \
            uint32_t f0x344_32; \
            uint32_t f0x348_32; \
            uint32_t f0x34c_32; \
            uint8_t _pad_0x350[24]; \
            uint32_t f0x368_32; \
            uint32_t f0x36c_32; \
            uint8_t _pad_0x370[96]; \
            uint64_t f0x3d0_64; \
            uint8_t _pad_0x3d8[4]; \
            uint64_t f0x3dc_64; \
            uint8_t _pad_0x3e4[4]; \
            uint64_t f0x3e8_64; \
            uint8_t _pad_0x3f0[4]; \
            uint64_t f0x3f4_64; \
            uint8_t _pad_0x3fc[484]; \
            uint32_t f0x5e0_32; \
            uint8_t _pad_0x5e4[44]; \
            uint32_t f0x610_32; \
            uint8_t _pad_0x614[12]; \
            uint64_t f0x620_64;  \
            union { uint64_t f0x628_64; struct class_1465a20c0 *f0x628_p; }; \
            uint64_t f0x630_64;  \
            uint64_t f0x638_64;  \
            uint64_t f0x640_64;  \
            uint64_t f0x648_64;  \
            uint64_t f0x650_64;  \
            uint32_t f0x658_32; \
            uint32_t f0x65c_32; \
            union { uint32_t f0x660_32; float f0x660_f32; }; \
            union { uint32_t f0x664_32; float f0x664_f32; }; \
            uint64_t f0x668_64; \
            union { uint32_t f0x670_32; float f0x670_f32; }; \
            union { uint32_t f0x674_32; float f0x674_f32; }; \
            union { uint32_t f0x678_32; float f0x678_f32; }; \
            union { uint32_t f0x67c_32; float f0x67c_f32; }; \
            union { uint32_t f0x680_32; float f0x680_f32; }; \
            union { uint32_t f0x684_32; float f0x684_f32; }; \
            union { uint32_t f0x688_32; float f0x688_f32; }; \
            uint32_t f0x68c_32; \
            uint8_t _pad_0x690[128]; \
            uint16_t f0x710_16; \
            uint16_t f0x712_16; \
            uint16_t f0x714_16; \
            uint16_t f0x716_16; \
            uint16_t f0x718_16; \
            uint16_t f0x71a_16; \
            uint16_t f0x71c_16; \
            uint16_t f0x71e_16; \
            uint16_t f0x720_16; \
            uint16_t f0x722_16; \
            uint16_t f0x724_16; \
            uint16_t f0x726_16; \
            uint16_t f0x728_16; \
            uint16_t f0x72a_16; \
            uint16_t f0x72c_16; \
            uint16_t f0x72e_16; \
            uint16_t f0x730_16; \
            uint16_t f0x732_16; \
            uint16_t f0x734_16; \
            uint16_t f0x736_16; \
            uint16_t f0x738_16; \
            uint8_t _pad_0x73a[2]; \
            uint32_t f0x73c_32; \
            uint32_t f0x740_32; \
            uint8_t f0x744_8; \
            uint8_t f0x745_8; \
            uint8_t f0x746_8; \
            uint8_t f0x747_8; \
            uint8_t f0x748_8; \
            uint8_t f0x749_8; \
            uint8_t f0x74a_8; \
            uint8_t f0x74b_8; \
            uint8_t f0x74c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4b[69]; \
            uint16_t f0x90_16; \
            uint8_t _pad1_0x92[158]; \
            uint64_t f0x130_64; \
            uint8_t _pad1_0x138[560]; \
            uint64_t f0x368_64; \
            uint8_t _pad1_0x370[752]; \
            uint64_t f0x660_64; \
            uint8_t _pad1_0x668[12]; \
            uint64_t f0x674_64; \
            uint64_t f0x67c_64; \
            uint8_t _pad1_0x684[4]; \
            uint64_t f0x688_64; \
            uint8_t _pad1_0x690[156]; \
            uint64_t f0x72c_64; \
            uint32_t f0x734_32; \
            uint8_t _pad1_0x738[12]; \
            uint16_t f0x744_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x4b[69]; \
            uint32_t f0x90_32; \
            uint8_t _pad2_0x94[1516]; \
            uint64_t f0x680_64; \
        }; \
    };
struct class_146720e30 { union { struct class_146720e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720e30 
#ifdef __cplusplus
int32_t vf10(uint64_t a2, uint16_t a3); int32_t vf14(); int8_t vf17(); struct class_146720e30 * ctor(); struct class_146720e30 * deleting_dtor(uint32_t a2); struct s_140057c80_38 * vf6(struct s_140003fc0_0 *a2); uint64_t vf13(struct class_146699e40 *a2); uint64_t vf7(void *a2); uint64_t vf8(struct class_146696f80 *a2); void dtor(); void vf11(struct class_146696f80 *a2, uint32_t a3, struct s_141876d10_3 *a4); void vf12(struct class_146696f80 *a2, uint16_t a3, struct s_140032130_34 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720e30) == 1869, "");
struct s_14062ec80_32 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[3];
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[505];
            uint8_t f0x200_8;
            uint8_t _pad_0x201[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[512];
            uint32_t f0x200_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062ec80_32) == 516, "");
#define s_14062ec80_0 class_146720e30

struct class_146675460;
struct class_146675520;
#define s_14062ec80_0 class_146720e30
struct class_146720e30;

extern uint32_t g_149e45028;
extern uint8_t g_149e45030[];
extern uint8_t g_149e45038[];
extern uint8_t g_149e4503a[];

uint64_t sub_14062ec80(struct s_14062ec80_0 *a1);
uint64_t sub_14062ed20(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void *sub_14062edb0(uint16_t a1);

#ifdef __cplusplus
}
#endif
