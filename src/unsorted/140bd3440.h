#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146351ce0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146351ce0_vtbl { FD_SLOTS_class_146351ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146351ce0_vtbl) == 24, "");
#define FD_SLOTS_class_1463697b0 FD_SLOTS_class_146351ce0
struct class_1463697b0_vtbl { FD_SLOTS_class_1463697b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463697b0_vtbl) == 24, "");
#define FD_FIELDS_class_146351ce0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[12]; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[2]; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[45]; \
            uint8_t f0x49_8; \
        }; \
    };
struct class_146351ce0 { union { struct class_146351ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146351ce0 
#ifdef __cplusplus
struct class_146351ce0 * ctor(); struct class_146351ce0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146351ce0) == 80, "");
#define FD_FIELDS_class_1463697b0 FD_FIELDS_class_146351ce0
struct class_1463697b0 { union { struct class_1463697b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463697b0 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463697b0) == 80, "");

struct class_1463697b0;

extern const uint8_t g_1463697b0[];

struct class_1463697b0 *sub_140bd3440(void);

#ifdef __cplusplus
}
#endif
