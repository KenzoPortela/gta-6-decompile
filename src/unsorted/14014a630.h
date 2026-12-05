#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14014a630_32 s_140040120_33
#define s_14014a730_32 s_140003ab0_36
#define s_14014a730_33 s_14000c2f0_35

#define FD_SLOTS_class_1465a1bc0 \
    fn_t vf0_deleting_dtor;
struct class_1465a1bc0_vtbl { FD_SLOTS_class_1465a1bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a1bc0_vtbl) == 8, "");
#define FD_FIELDS_class_1465a1bc0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[4]; \
            uint8_t f0x25_8; \
            uint8_t _pad_0x26[2]; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[3]; \
            uint8_t f0x44_8; \
            uint8_t f0x45_8; \
            uint8_t _pad_0x46[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[4]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint16_t f0x44_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[24]; \
            uint64_t f0x20_64; \
            uint8_t _pad2_0x28[12]; \
            uint64_t f0x34_64; \
            uint8_t _pad2_0x3c[1]; \
            uint64_t f0x3d_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[56]; \
            uint64_t f0x40_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad4_0x8[60]; \
            uint32_t f0x44_32; \
        }; \
    };
struct class_1465a1bc0 { union { struct class_1465a1bc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a1bc0 
#ifdef __cplusplus
struct class_1465a1bc0 * ctor(struct s_14014a730_1 *a2, uint32_t a3, int32_t a4); struct class_1465a1bc0 * ctor_10(struct s_1400ebd90_0 *a2, uint32_t a3); struct class_1465a1bc0 * ctor_2(struct s_1400ebd90_0 *a2, uint32_t a3); struct class_1465a1bc0 * ctor_3(struct s_1400ebd90_0 *a2, uint32_t a3); struct class_1465a1bc0 * ctor_4(struct s_1400ebd90_0 *a2, uint32_t a3); struct class_1465a1bc0 * ctor_5(struct s_1400ebd90_0 *a2, uint32_t a3); struct class_1465a1bc0 * ctor_6(struct s_1400ebd90_0 *a2, uint32_t a3); struct class_1465a1bc0 * ctor_7(struct s_1400ebd90_0 *a2, uint32_t a3); struct class_1465a1bc0 * ctor_8(struct s_1400ebd90_0 *a2, uint32_t a3, int32_t a4); struct class_1465a1bc0 * ctor_9(struct s_1400ebd90_0 *a2, uint32_t a3); void sub_144066f30(); void sub_1440673d0(void *a2, int64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a1bc0) == 72, "");
struct s_14014a630_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[92];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014a630_1) == 132, "");
struct s_14014a730_1 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[160];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[304];
    uint64_t f0x2f8_64;
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014a730_1) == 772, "");

struct class_1465a1bc0;
struct s_14014a630_1;
struct s_14014a730_1;

extern const uint8_t g_1465a1bc0[];

void sub_14014a630(void *a1, struct s_14014a630_1 *a2);

#ifdef __cplusplus
}
#endif
