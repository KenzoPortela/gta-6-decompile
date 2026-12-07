#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14639f3e0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_14639f3e0_vtbl { FD_SLOTS_class_14639f3e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639f3e0_vtbl) == 24, "");
#define FD_SLOTS_class_1463aada0 FD_SLOTS_class_14639f3e0
struct class_1463aada0_vtbl { FD_SLOTS_class_1463aada0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aada0_vtbl) == 24, "");
#define FD_FIELDS_class_14639f3e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[5]; \
            uint8_t f0x1d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[13]; \
            uint64_t f0x15_64; \
        }; \
    };
struct class_14639f3e0 { union { struct class_14639f3e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639f3e0 
#ifdef __cplusplus
struct class_14639f3e0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639f3e0) == 30, "");
#define FD_FIELDS_class_1463aada0 FD_FIELDS_class_14639f3e0 \
    uint8_t _pad_0x1e[2]; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_1463aada0 { union { struct class_1463aada0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aada0 
#ifdef __cplusplus
struct class_14639f720 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aada0) == 80, "");

struct class_1463aada0;

extern const uint8_t g_1463aada0[];

struct class_1463aada0 *sub_142f0de00(void);
void sub_142f0de60(uint64_t a1, struct class_1463aada0 *a2);

#ifdef __cplusplus
}
#endif
