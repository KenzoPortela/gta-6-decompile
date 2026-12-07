#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_14050c660_32 s_140002320_36
#define s_14050c760_32 s_140002320_36

#define FD_SLOTS_class_1463fba30 FD_SLOTS_class_1463fa7c0
struct class_1463fba30_vtbl { FD_SLOTS_class_1463fba30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fba30_vtbl) == 1056, "");
#define FD_SLOTS_class_1463fc780 FD_SLOTS_class_1463fa7c0
struct class_1463fc780_vtbl { FD_SLOTS_class_1463fc780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fc780_vtbl) == 1056, "");
#define FD_SLOTS_class_1463fcbc0 FD_SLOTS_class_1463fa7c0
struct class_1463fcbc0_vtbl { FD_SLOTS_class_1463fcbc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fcbc0_vtbl) == 1056, "");
#define FD_FIELDS_class_1463fba30 FD_FIELDS_class_1463fa7c0
struct class_1463fba30 { union { struct class_1463fba30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fba30 
#ifdef __cplusplus
int16_t vf68(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf35(); int32_t vf38(); struct class_1463fba30 * ctor(struct s_140321750_0 *a2); struct class_1463fba30 * ctor_2(uint64_t a2, uint16_t a3); struct class_1463fba30 * deleting_dtor(uint32_t a2); struct s_140f1af60_33 * vf31(); uint64_t vf30(); uint64_t vf4(); uint64_t vf94(); uint64_t vf95(); void * vf67(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fba30) == 2936, "");
#define FD_FIELDS_class_1463fc780 FD_FIELDS_class_1463fa7c0
struct class_1463fc780 { union { struct class_1463fc780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fc780 
#ifdef __cplusplus
int16_t vf68(); int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); int32_t vf35(); int32_t vf71(); struct class_1463fc780 * ctor(struct class_1463ca1c0 *a2); struct class_1463fc780 * ctor_2(void *a2, uint16_t a3); struct class_1463fc780 * ctor_3(); struct class_1463fc780 * deleting_dtor(uint32_t a2); uint64_t vf30(); uint64_t vf33(uint64_t a2, struct s_140f10540_0 *a3); uint64_t vf4(); uint64_t vf70(void *a2); uint64_t vf94(); uint64_t vf95(); void * vf67(void *a2); void vf36(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fc780) == 2936, "");
#define FD_FIELDS_class_1463fcbc0 FD_FIELDS_class_1463fa7c0
struct class_1463fcbc0 { union { struct class_1463fcbc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fcbc0 
#ifdef __cplusplus
int16_t vf68(); int16_t vf71(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf35(); struct class_1463fcbc0 * ctor(struct s_1400535c0_34 *a2); struct class_1463fcbc0 * ctor_2(uint64_t a2, uint16_t a3); struct class_1463fcbc0 * ctor_3(); struct class_1463fcbc0 * deleting_dtor(uint64_t a2, uint64_t a3, uint64_t a4); struct class_1463fcbc0 * vf4(); uint64_t vf30(uint64_t a2, uint64_t a3, uint64_t a4); uint64_t vf31(); uint64_t vf66(); uint64_t vf70(void *a2); uint64_t vf94(); uint64_t vf95(); void * vf67(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fcbc0) == 2936, "");
struct s_14050c730_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[14];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[16];
            uint64_t f0x5c_64;
            uint8_t _pad_0x64[41];
            uint64_t f0x8d_64;
            uint8_t _pad_0x95[11];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[12];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[24];
            uint32_t f0xd0_32;
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint8_t _pad_0xd8[28];
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            uint8_t _pad_0xf8[24];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[20];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[20];
            uint8_t f0x140_8;
            uint8_t _pad_0x141[23];
            uint8_t f0x158_8;
            uint8_t _pad_0x159[23];
            uint32_t f0x170_32;
            uint8_t _pad_0x174[4];
            uint32_t f0x178_32;
            uint8_t f0x17c_8;
            uint8_t _pad_0x17d[19];
            uint64_t f0x190_64;
            uint8_t _pad_0x198[96];
            uint64_t f0x1f8_64;
            uint64_t f0x200_64;
            uint64_t f0x208_64;
            uint8_t _pad_0x210[116];
            uint8_t f0x284_8;
            uint8_t _pad_0x285[23];
            uint32_t f0x29c_32;
            uint8_t _pad_0x2a0[8];
            uint64_t f0x2a8_64;
            uint8_t _pad_0x2b0[496];
            uint64_t f0x4a0_64;
            uint8_t _pad_0x4a8[392];
            uint64_t f0x630_64;
            uint8_t _pad_0x638[24];
            uint64_t f0x650_64;
            uint8_t _pad_0x658[240];
            uint64_t f0x748_64;
            uint8_t _pad_0x750[800];
            uint64_t f0xa70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[46];
            uint8_t f0x62_8;
            uint8_t _pad1_0x63[45];
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050c730_0) == 2680, "");

struct class_1463fba30;
struct class_1463fc780;
struct s_14050c730_0;

void *sub_14050c730(struct s_14050c730_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
