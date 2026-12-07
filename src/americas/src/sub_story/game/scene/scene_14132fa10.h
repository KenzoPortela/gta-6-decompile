#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1442b29c0.h"

#define FD_SLOTS_class_1465cfd10 FD_SLOTS_class_1465d2440
struct class_1465cfd10_vtbl { FD_SLOTS_class_1465cfd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cfd10_vtbl) == 104, "");
#define FD_SLOTS_class_1465d24b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1465d24b0_vtbl { FD_SLOTS_class_1465d24b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d24b0_vtbl) == 64, "");
#define FD_FIELDS_class_1465cfd10 FD_FIELDS_class_1465d2440 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[3]; \
            uint8_t f0x2f_8; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            union { uint64_t f0x40_64; struct class_1465d0180 *f0x40_p; }; \
            uint16_t f0x48_16; \
            uint8_t f0x4a_8; \
            uint8_t _pad_0x4b[5]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64;  \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint64_t f0x98_64;  \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint64_t f0xa8_64; \
            uint64_t f0xb0_64;  \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint64_t f0xc8_64;  \
            uint8_t f0xd0_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[29]; \
            uint8_t f0x49_8; \
        }; \
    };
struct class_1465cfd10 { union { struct class_1465cfd10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cfd10 
#ifdef __cplusplus
int32_t vf11(uint64_t a2); int32_t vf12(); int8_t vf5(); struct class_1465cfd10 * ctor(struct s_14007cb10_16 *a2, struct class_1465d0180 *a3); struct class_1465cfd10 * vf3(uint32_t a2); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cfd10) == 209, "");
#define FD_FIELDS_class_1465d24b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1465d24b0 { union { struct class_1465d24b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d24b0 
#ifdef __cplusplus
struct class_1465d24b0 * deleting_dtor(uint64_t a2); struct s_14025cfe0_0 * vf1(struct s_14025cfe0_0 *a2, struct s_1401013c0_1 *a3, struct s_1400f12f0_0 *a4, uint64_t a5, uint8_t a6, uint8_t a7); struct s_14025cfe0_0 * vf2(struct s_14025cfe0_0 *a2, struct s_1401013c0_1 *a3, struct s_1400016d0_33 *a4, uint64_t a5, uint8_t a6, uint8_t a7); struct s_14025cfe0_0 * vf3(struct s_14025cfe0_0 *a2, struct s_1401013c0_1 *a3, uint32_t a4, uint64_t a5, uint8_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d24b0) == 32, "");
struct s_14132fa40_32 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[20];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132fa40_32) == 80, "");
struct s_14132fa40_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[11];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132fa40_33) == 40, "");
struct s_14132fa60_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[12];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint8_t f0x48_8;
            uint8_t f0x49_8;
            uint8_t f0x4a_8;
            uint8_t _pad_0x4b[5];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[4];
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[4];
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[4];
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[20];
            uint32_t f0xc4_32;
            uint64_t f0xc8_64;
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint16_t f0x48_16;
            uint8_t _pad1_0x4a[134];
            uint32_t f0xd0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132fa60_0) == 212, "");
struct s_14132fa60_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[52];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132fa60_32) == 144, "");

struct class_1465cfd10;

void sub_14132fa60(struct class_1465cfd10 *a1);

#ifdef __cplusplus
}
#endif
