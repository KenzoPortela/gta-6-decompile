#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633c910 \
    fn_t vf0_deleting_dtor;
struct class_14633c910_vtbl { FD_SLOTS_class_14633c910 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633c910_vtbl) == 8, "");
#define FD_SLOTS_class_1463392a8 FD_SLOTS_class_14633c910 \
    fn_t vf1;
struct class_1463392a8_vtbl { FD_SLOTS_class_1463392a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463392a8_vtbl) == 16, "");
#define FD_FIELDS_class_14633c910 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_14633c910 { union { struct class_14633c910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633c910 
#ifdef __cplusplus
struct class_14633c910 * ctor(); struct class_14633c910 * deleting_dtor(uint32_t a2); void dtor(); void sub_145a9a770();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633c910) == 32, "");
#define FD_FIELDS_class_1463392a8 FD_FIELDS_class_14633c910 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[8]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[32]; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[74]; \
            uint16_t f0x6a_16; \
        }; \
    };
struct class_1463392a8 { union { struct class_1463392a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463392a8 
#ifdef __cplusplus
struct class_1463392a8 * ctor(); struct class_1463392a8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463392a8) == 112, "");

struct class_1463392a8;

extern const uint8_t g_1463392a8[];

struct class_1463392a8 *sub_142bb1540(void);
void sub_142bb1570(uint64_t a1, struct class_1463392a8 *a2);

#ifdef __cplusplus
}
#endif
