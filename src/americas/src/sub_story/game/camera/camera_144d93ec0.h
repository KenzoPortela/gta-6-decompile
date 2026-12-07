#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14674b480 \
    fn_t vf0; \
    fn_t vf1;
struct class_14674b480_vtbl { FD_SLOTS_class_14674b480 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b480_vtbl) == 16, "");
#define FD_SLOTS_class_14674b490 \
    fn_t vf0; \
    fn_t vf1;
struct class_14674b490_vtbl { FD_SLOTS_class_14674b490 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b490_vtbl) == 16, "");
#define FD_SLOTS_class_14674b4a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14674b4a0_vtbl { FD_SLOTS_class_14674b4a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b4a0_vtbl) == 16, "");
#define FD_SLOTS_class_14674b4b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14674b4b0_vtbl { FD_SLOTS_class_14674b4b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14674b4b0_vtbl) == 16, "");
#define FD_FIELDS_class_14674b480 \
    uint8_t _pad_0x8[32];
struct class_14674b480 { union { struct class_14674b480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14674b480 
#ifdef __cplusplus
struct class_14674b480 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14674b480) == 40, "");
#define FD_FIELDS_class_14674b490 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[3]; \
    uint32_t f0x24_32;
struct class_14674b490 { union { struct class_14674b490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14674b490 
#ifdef __cplusplus
struct class_14674b490 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14674b490) == 40, "");
#define FD_FIELDS_class_14674b4a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[35]; \
            uint32_t f0x34_32; \
            uint16_t f0x38_16; \
            uint8_t f0x3a_8; \
            uint8_t _pad_0x3b[5]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64; \
            uint8_t f0x58_8; \
            uint8_t _pad_0x59[3]; \
            uint64_t f0x5c_64; \
            uint64_t f0x64_64; \
            uint32_t f0x6c_32; \
            uint16_t f0x70_16; \
            uint8_t _pad_0x72[2]; \
            uint32_t f0x74_32; \
            uint16_t f0x78_16; \
            uint8_t _pad_0x7a[46]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[66]; \
            uint16_t f0x4a_16; \
        }; \
    };
struct class_14674b4a0 { union { struct class_14674b4a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14674b4a0 
#ifdef __cplusplus
struct class_14674b4a0 * ctor(); struct class_14674b4a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14674b4a0) == 168, "");
#define FD_FIELDS_class_14674b4b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[56]; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[2]; \
            uint16_t f0x62_16; \
            uint8_t _pad_0x64[132]; \
            uint64_t f0xe8_64;  \
            uint32_t f0xf0_32; \
            uint8_t _pad_0xf4[4]; \
            uint64_t f0xf8_64; \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[4]; \
            uint64_t f0x108_64;  \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[4]; \
            uint64_t f0x118_64;  \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[234]; \
            uint16_t f0xf2_16; \
            uint8_t _pad1_0xf4[14]; \
            uint16_t f0x102_16; \
            uint8_t _pad1_0x104[14]; \
            uint16_t f0x112_16; \
            uint8_t _pad1_0x114[14]; \
            uint16_t f0x122_16; \
        }; \
    };
struct class_14674b4b0 { union { struct class_14674b4b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14674b4b0 
#ifdef __cplusplus
struct class_14674b4b0 * ctor(); struct class_14674b4b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14674b4b0) == 296, "");

struct class_14659e650;
struct class_14674b480;
struct class_14674b490;
struct class_14674b4a0;
struct class_14674b4b0;

extern const v256_t g_1461861e0;
extern const uint8_t g_14674b480[];
extern const uint8_t g_14674b490[];
extern const uint8_t g_14674b4a0[];
extern const uint8_t g_14674b4b0[];
extern uint64_t g_146dfd398;
extern uint64_t g_146dfd540;
extern uint64_t g_146dfdb40;

struct class_14674b4b0 *sub_144d93ec0(void);
void sub_144d93ef0(uint64_t a1, struct class_14674b4b0 *a2);
struct class_14659e650 *class_14674b480__vf1(void);
struct class_14659e650 *class_14674b490__vf1(void);
struct class_14659e650 *class_14674b4a0__vf1(void);

#ifdef __cplusplus
}
#endif
