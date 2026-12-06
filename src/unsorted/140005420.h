#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140188120_32 s_14002dec0_36

#define FD_SLOTS_class_14671af50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671af50_vtbl { FD_SLOTS_class_14671af50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671af50_vtbl) == 40, "");
#define FD_SLOTS_class_1463cda20 FD_SLOTS_class_14671af50 \
    fn_t vf5;
struct class_1463cda20_vtbl { FD_SLOTS_class_1463cda20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cda20_vtbl) == 48, "");
#define FD_SLOTS_class_1463cda50 FD_SLOTS_class_1463cda20
struct class_1463cda50_vtbl { FD_SLOTS_class_1463cda50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cda50_vtbl) == 48, "");
#define FD_FIELDS_class_14671af50 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t _pad_0x22[2]; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[2]; \
            uint32_t f0x2b_32; \
            uint8_t _pad_0x2f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint8_t _pad1_0x22[2]; \
            uint64_t f0x24_64; \
            uint32_t f0x2c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad2_0x24[4]; \
            uint32_t f0x28_32; \
            uint8_t _pad2_0x2c[1]; \
            uint8_t f0x2d_8; \
            uint8_t f0x2e_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[24]; \
            union { uint64_t f0x20_64; struct class_14671af50 *f0x20_p; }; \
            union { uint64_t f0x28_64; struct class_146685d60 *f0x28_p; }; \
        }; \
    };
struct class_14671af50 { union { struct class_14671af50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671af50 
#ifdef __cplusplus
struct class_14671af50 * deleting_dtor(uint32_t a2); void dtor(); void sub_14133e6b0(); void sub_143c3a0c0(); void sub_143c3a0d0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671af50) == 48, "");
#define FD_FIELDS_class_1463cda20 FD_FIELDS_class_14671af50 \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;
struct class_1463cda20 { union { struct class_1463cda20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cda20 
#ifdef __cplusplus
int32_t vf1(); struct class_1463cda20 * ctor(); struct class_1463cda20 * ctor_2(uint64_t a2); struct class_1463cda20 * deleting_dtor(uint32_t a2); void dtor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cda20) == 80, "");
#define FD_FIELDS_class_1463cda50 FD_FIELDS_class_1463cda20
struct class_1463cda50 { union { struct class_1463cda50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cda50 
#ifdef __cplusplus
struct class_1463cda50 * ctor(); struct class_1463cda50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cda50) == 80, "");
struct s_140188120_0 {
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[88];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[32];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[24];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[56];
    uint8_t f0x158_8;
    uint8_t _pad_0x159[3];
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    union { uint32_t f0x160_32; float f0x160_f32; };
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
    uint16_t f0x170_16;
    uint8_t _pad_0x172[6];
    uint64_t f0x178_64;
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140188120_0) == 408, "");

struct class_1463cdb30;

extern const uint8_t g_1463cdb30[];
extern const uint8_t g_1463cded0[];
extern const uint8_t g_146687ed0[];
extern const uint8_t g_146688308[];


#ifdef __cplusplus
}
#endif
