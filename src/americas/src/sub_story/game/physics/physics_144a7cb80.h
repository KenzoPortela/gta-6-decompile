#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#define s_144a7db50_33 s_14002cd70_0
#define s_144a7dc70_33 s_14002cd70_0
#define s_144a7d470_32 s_14002eb40_35
#define s_144a7d740_1 s_1401936f0_32
#define s_144a7d740_32 s_1401936f0_33
#define s_144a7cbe0_0 s_144a7cb80_0
#define s_144a7cbb0_32 s_140146de0_35
#define s_144a7cbe0_34 s_140001830_35
#define s_144a7cbe0_37 s_144489d30_32
#define s_144a7cbe0_38 s_140073030_34
#define s_144a7cbe0_39 s_14004d0b0_0
#define s_144a7cbe0_40 s_14221e420_32
#define s_144a7d460_0 s_140150f90_33
#define s_144a7d4f0_0 s_144a7d470_0
#define s_144a7d4f0_1 s_144a7d470_0
#define s_144a7d4f0_32 s_140036d30_32
#define s_144a7d570_32 s_1401139d0_34
#define s_144a7d6a0_1 s_1400b2080_32
#define s_144a7d720_1 s_140055dd0_32
#define s_144a7dec0_33 s_144a7d740_33
#define s_144a7d740_34 s_140086830_45
#define s_144a7d740_35 s_140086830_45
#define s_144a7d740_36 s_140086830_45
#define s_144a7d740_37 s_140086830_45
#define s_144a7d740_38 s_140086830_45
#define s_144a7d740_39 s_140086830_45
#define s_144a7dd70_1 s_144a7db50_1
#define s_144a7db50_32 s_1400095a0_32
#define s_144a7db50_34 s_1400095a0_32
#define s_144a7dc70_32 s_1400095a0_32
#define s_144a7dc70_34 s_1400095a0_32

#define FD_SLOTS_class_1466ce5c0 FD_SLOTS_class_14651ccc0
struct class_1466ce5c0_vtbl { FD_SLOTS_class_1466ce5c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466ce5c0_vtbl) == 1088, "");
#define FD_FIELDS_class_1466ce5c0 FD_FIELDS_class_14651ccc0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x160_64;  \
            uint64_t f0x168_64;  \
            uint8_t f0x170_8; \
            uint8_t _pad_0x171[7]; \
            uint64_t f0x178_64; \
            uint64_t f0x180_64; \
            uint32_t f0x188_32; \
            uint8_t _pad_0x18c[8]; \
            uint32_t f0x194_32; \
            uint8_t _pad_0x198[8]; \
            uint32_t f0x1a0_32; \
            uint32_t f0x1a4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x160[64]; \
            uint64_t f0x1a0_64; \
        }; \
    };
struct class_1466ce5c0 { union { struct class_1466ce5c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466ce5c0 
#ifdef __cplusplus
int32_t vf104(struct s_144a7db50_1 *a2, struct s_140c629e0_0 *a3); int32_t vf71(struct s_1401936f0_32 *a2); int32_t vf98(struct s_144a7db50_1 *a2, void *a3); int32_t vf99(uint32_t a2, uint32_t a3, float a4); int8_t sub_144a7dec0(uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6); int8_t vf44(struct s_1400b2080_32 *a2, void *a3); int8_t vf45(struct s_144a7d6e0_1 *a2); int8_t vf65(struct s_140055dd0_32 *a2); struct class_1466ce5c0 * ctor(); struct class_1466ce5c0 * deleting_dtor(uint32_t a2); uint64_t vf105(struct s_144a7de00_1 *a2); void * vf133(); void sub_144a7e0d0(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466ce5c0) == 424, "");
struct s_144a7cb80_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7cb80_0) == 16, "");
struct s_144a7cbb0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7cbb0_0) == 24, "");
struct s_144a7cbe0_32 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7cbe0_32) == 264, "");
struct s_144a7cbe0_33 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[6];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[6];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7cbe0_33) == 138, "");
struct s_144a7cbe0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[112];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7cbe0_35) == 144, "");
struct s_144a7cbe0_36 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7cbe0_36) == 24, "");
struct s_144a7d470_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7d470_0) == 24, "");
struct s_144a7d6e0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7d6e0_1) == 57, "");
struct s_144a7d740_33 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7d740_33) == 16, "");
struct s_144a7db50_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7db50_1) == 28, "");
struct s_144a7de00_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[64];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7de00_1) == 125, "");
struct s_144a7dec0_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7dec0_32) == 48, "");
#define s_144a7cbe0_41 class_14667b160
#define s_144a7dec0_0 class_1466ce5c0

struct class_1466ce5c0;
struct s_140c629e0_0;
struct s_144a7cb80_0;
struct s_144a7cbb0_0;
struct s_144a7cb80_0;
struct s_140150f90_33;
struct s_144a7d470_0;
struct s_144a7d470_0;
struct s_144a7d470_0;
struct s_1400b2080_32;
struct s_144a7d6e0_1;
struct s_140055dd0_32;
struct s_1401936f0_32;
struct s_144a7db50_1;
struct s_144a7db50_1;
struct s_144a7de00_1;

extern const uint8_t g_1466ce5c0[];

void sub_144a7cb80(struct s_144a7cb80_0 *a1, uint16_t a2, uint64_t a3);
uint64_t sub_144a7cbb0(struct s_144a7cbb0_0 *a1, uint64_t a2);
void sub_144a7cbe0(struct s_144a7cbe0_0 *a1);
void *sub_144a7d460(struct s_144a7d460_0 *a1);
void sub_144a7d470(struct s_144a7d470_0 *a1);
struct s_144a7d4f0_0 *sub_144a7d4f0(struct s_144a7d4f0_0 *a1, struct s_144a7d4f0_1 *a2, uint64_t a3);
void sub_144a7d570(uint32_t a1, struct s_144a7d460_0 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6);
uint64_t class_1466ce5c0__vf115(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
