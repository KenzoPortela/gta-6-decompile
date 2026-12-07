#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141964f00.h"
#define s_1403b3ee0_33 s_140067900_32
#define s_1403b4770_0 s_1403b42e0_0
#define s_1403b42e0_32 s_140358ae0_32
#define s_1403b4830_32 s_14000bb80_34
#define s_1403b4830_33 s_1402e61b0_35
#define s_1403b4b40_32 s_140001440_32
#define s_14057dcf0_3 s_1400044d0_16
#define s_14544d320_0 s_1403b3ee0_32

#define FD_SLOTS_class_1466c8690 FD_SLOTS_class_1466c8688
struct class_1466c8690_vtbl { FD_SLOTS_class_1466c8690 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466c8690_vtbl) == 8, "");
#define FD_FIELDS_class_1466c8690 FD_FIELDS_class_1466c8688 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x48[24]; \
            uint64_t f0x60_64;  \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[2]; \
            uint8_t f0x6b_8; \
            uint8_t f0x6c_8; \
            uint8_t _pad_0x6d[6]; \
            uint8_t f0x73_8; \
            uint8_t f0x74_8; \
            uint8_t _pad_0x75[43]; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[11]; \
            uint8_t f0xac_8; \
            uint8_t _pad_0xad[1]; \
            uint8_t f0xae_8; \
            uint8_t _pad_0xaf[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x48[102]; \
            uint16_t f0xae_16; \
        }; \
    };
struct class_1466c8690 { union { struct class_1466c8690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466c8690 
#ifdef __cplusplus
struct class_1466c8690 * ctor_2(struct s_1403b4b40_34 *a2); struct class_1466c8690 * deleting_dtor(uint32_t a2); void ctor(struct s_14013ca70_0 *a2, void *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466c8690) == 176, "");
struct s_1403b3cb0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3cb0_0) == 100, "");
struct s_1403b3d00_0 {
    uint8_t _pad_0x0[27024];
    uint32_t f0x6990_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3d00_0) == 27028, "");
struct s_1403b3dc0_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3dc0_32) == 4592, "");
struct s_1403b3dc0_33 {
    uint8_t _pad_0x0[9376];
    uint8_t f0x24a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3dc0_33) == 9377, "");
struct s_1403b3ee0_0 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3ee0_0) == 680, "");
struct s_1403b3ee0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t f0x48_8;
            uint8_t f0x49_8;
            uint8_t _pad_0x4a[2];
            uint32_t f0x4c_32;
            uint8_t f0x50_8;
            uint8_t _pad_0x51[3];
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint32_t f0x5c_32;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[47];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[47];
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            uint8_t f0xc4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[8];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[24];
            uint64_t f0x4c_64;
            uint64_t f0x54_64;
            uint64_t f0x5c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad2_0x38[24];
            uint32_t f0x50_32;
            uint8_t _pad2_0x54[12];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b3ee0_32) == 197, "");
struct s_1403b4110_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b4110_0) == 40, "");
struct s_1403b42e0_0 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[47];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[40];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[47];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[40];
    uint8_t f0x130_8;
    uint8_t _pad_0x131[47];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint8_t _pad_0x168[12];
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[452];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[29448];
    union { uint32_t f0x7650_32; float f0x7650_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b42e0_0) == 30292, "");
struct s_1403b4800_16 {
    uint8_t _pad_0x0[172182];
    uint8_t f0x2a096_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b4800_16) == 172183, "");
struct s_1403b4b40_33 {
    uint8_t _pad_0x0[816];
    uint32_t f0x330_32;
    uint8_t f0x334_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b4b40_33) == 821, "");
struct s_1403b4b40_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[212];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[8];
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b4b40_34) == 306, "");
#define s_1403b4b40_0 class_1462ea990

struct class_1463708a0;
struct s_1403b3cb0_0;
struct s_1403b3d00_0;
struct s_1403b3ee0_0;
struct s_1403b4110_0;
struct s_1403b42e0_0;
struct s_1403b42e0_0;
struct s_1403b4800_16;
#define s_1403b4b40_0 class_1462ea990
struct class_1462ea990;
struct s_1400044d0_16;
struct s_1403b3ee0_32;

extern uint32_t g_147c3226c;
extern uint32_t g_147c32284;
extern uint32_t g_147c32288;
extern uint32_t g_147c32484;
extern uint32_t g_1492dcfb8;

void sub_1403b3c50(struct s_1403b3d00_0 *a1, uint128_t a2);
void sub_1403b3c90(struct s_1403b3ee0_0 *a1);
void sub_1403b3cb0(struct s_1403b3cb0_0 *a1);
void sub_1403b3d00(struct s_1403b3d00_0 *a1, float a2);
void *sub_1403b3dc0(void *a1, uint128_t a2);
void sub_1403b3ee0(struct s_1403b3ee0_0 *a1);
uint64_t sub_1403b4110(struct s_1403b4110_0 *a1, float a2);
void sub_1403b42e0(struct s_1403b42e0_0 *a1);
void sub_1403b4770(struct s_1403b4770_0 *a1);
float class_146370910__vf4(void);
int8_t sub_1403b4830(struct s_14544d320_0 *a1, void *a2, struct s_1403b4b40_0 *a3, void *a4, uint64_t a5);
int8_t sub_1403b4b40(struct s_1403b4b40_0 *a1, void *a2, struct s_14057dcf0_3 *a3);

#ifdef __cplusplus
}
#endif
