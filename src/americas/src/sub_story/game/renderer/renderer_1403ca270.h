#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"
#define s_1403ca280_0 s_1401167c0_0
#define s_1403ca9d0_1 s_1403ca280_1
#define s_1403ca9d0_32 s_1401b4dc0_32
#define s_1403ca9d0_33 s_140072420_39
#define s_1401167c0_0 s_140003fc0_0
#define s_144da64b0_0 s_1400525e0_35

#define FD_SLOTS_class_1465e8640 FD_SLOTS_class_1465e8600 \
    fn_t vf7; \
    fn_t vf8;
struct class_1465e8640_vtbl { FD_SLOTS_class_1465e8640 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8640_vtbl) == 72, "");
#define FD_SLOTS_class_1465e8690 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465e8690_vtbl { FD_SLOTS_class_1465e8690 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8690_vtbl) == 24, "");
#define FD_SLOTS_class_1465e86b0 FD_SLOTS_class_1465e8690
struct class_1465e86b0_vtbl { FD_SLOTS_class_1465e86b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e86b0_vtbl) == 24, "");
#define FD_SLOTS_class_1465e8730 FD_SLOTS_class_1465e8640
struct class_1465e8730_vtbl { FD_SLOTS_class_1465e8730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8730_vtbl) == 72, "");
#define FD_SLOTS_class_1465ec340 \
    fn_t vf0; \
    fn_t vf1_deleting_dtor;
struct class_1465ec340_vtbl { FD_SLOTS_class_1465ec340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec340_vtbl) == 16, "");
#define FD_FIELDS_class_1465e8640 FD_FIELDS_class_1465e8600 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[16]; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64;  \
            uint8_t _pad_0x78[400]; \
            uint32_t f0x208_32; \
            uint32_t f0x20c_32; \
            uint64_t f0x210_64;  \
            uint8_t _pad_0x218[24]; \
            uint64_t f0x230_64;  \
            uint64_t f0x238_64;  \
            uint32_t f0x240_32; \
            uint32_t f0x244_32; \
            uint8_t f0x248_8; \
            uint8_t f0x249_8; \
            uint8_t f0x24a_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x40[8]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[24]; \
            uint64_t f0x68_64; \
            uint8_t _pad1_0x70[408]; \
            uint64_t f0x208_64; \
            uint8_t _pad1_0x210[56]; \
            uint16_t f0x248_16; \
        }; \
    };
struct class_1465e8640 { union { struct class_1465e8640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8640 
#ifdef __cplusplus
struct class_1465e8640 * ctor(struct s_145242f80_1 *a2); struct class_1465e8640 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8640) == 587, "");
#define FD_FIELDS_class_1465e8690 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[48]; \
            uint8_t f0x48_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1465e8690 { union { struct class_1465e8690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8690 
#ifdef __cplusplus
struct class_1465e8690 * ctor(); struct class_1465e8690 * ctor_2(); struct class_1465e8690 * deleting_dtor(uint32_t a2); struct s_140003340_34 * vf2(uint32_t a2, uint128_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8690) == 73, "");
#define FD_FIELDS_class_1465e86b0 FD_FIELDS_class_1465e8690 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x49[7]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint8_t _pad_0x58[8]; \
            uint64_t f0x60_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x49[7]; \
            uint64_t f0x50_64; \
        }; \
    };
struct class_1465e86b0 { union { struct class_1465e86b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e86b0 
#ifdef __cplusplus
struct class_1465e86b0 * ctor(); struct class_1465e86b0 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e86b0) == 104, "");
#define FD_FIELDS_class_1465e8730 FD_FIELDS_class_1465e8640 \
    uint8_t _pad_0x24b[5]; \
    uint64_t f0x250_64;  \
    uint8_t _pad_0x258[8]; \
    uint64_t f0x260_64;  \
    uint8_t _pad_0x268[56]; \
    uint32_t f0x2a0_32; \
    uint32_t f0x2a4_32; \
    uint8_t _pad_0x2a8[8]; \
    uint64_t f0x2b0_64;  \
    uint8_t _pad_0x2b8[104]; \
    uint8_t f0x320_8;
struct class_1465e8730 { union { struct class_1465e8730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8730 
#ifdef __cplusplus
struct class_1465e8730 * ctor(struct s_1403ca280_1 *a2); struct class_1465e8730 * deleting_dtor(uint32_t a2); uint64_t vf7(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8730) == 801, "");
#define FD_FIELDS_class_1465ec340 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;
struct class_1465ec340 { union { struct class_1465ec340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ec340 
#ifdef __cplusplus
int8_t vf0(void *a2); struct class_1465ec340 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ec340) == 56, "");
struct s_1403ca280_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca280_1) == 36, "");
struct s_1403ca990_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca990_0) == 20, "");
struct s_1403cb1c0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb1c0_32) == 48, "");
#define s_1403cb1c0_0 class_1465e86b0
#define s_1403ca280_32 class_1465e87d0
#define s_1403ca850_0 class_1465e87d0

struct class_1465e86b0;
struct class_1465e8730;
struct class_1465ec0c0;
struct s_140003fc0_0;
struct s_1403ca280_1;
#define s_1403ca850_0 class_1465e87d0
struct class_1465e87d0;
struct s_1403ca990_0;
struct s_1403ca280_1;
#define s_1403cb1c0_0 class_1465e86b0
struct class_1465e86b0;
struct s_1400525e0_35;

extern const uint8_t g_1465e86b0[];
extern const uint8_t g_1465e8730[];
extern const uint8_t g_1465ec340[];
extern uint8_t g_149ab06a0[];

uint64_t sub_1403ca280(struct s_1403ca280_0 *a1, struct s_1403ca280_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5);
void sub_1403ca850(struct s_1403ca850_0 *a1, uint32_t a2);
void sub_1403ca960(struct s_1403ca990_0 *a1, uint128_t a2, uint128_t a3);
void sub_1403ca990(struct s_1403ca990_0 *a1, uint32_t a2, float a3, float a4, uint32_t a5);
void sub_1403cb1c0(struct s_1403cb1c0_0 *a1, struct s_144da64b0_0 *a2);

#ifdef __cplusplus
}
#endif
