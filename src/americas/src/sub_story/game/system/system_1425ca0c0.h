#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146202f98 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146202f98_vtbl { FD_SLOTS_class_146202f98 } __attribute__((packed));
_Static_assert(sizeof(struct class_146202f98_vtbl) == 16, "");
#define FD_SLOTS_class_146202f88 FD_SLOTS_class_146202f98
struct class_146202f88_vtbl { FD_SLOTS_class_146202f88 } __attribute__((packed));
_Static_assert(sizeof(struct class_146202f88_vtbl) == 16, "");
#define FD_FIELDS_class_146202f98 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[60]; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint64_t f0x5c_64; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64;  \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[106]; \
            uint16_t f0x72_16; \
            uint8_t _pad1_0x74[14]; \
            uint16_t f0x82_16; \
        }; \
    };
struct class_146202f98 { union { struct class_146202f98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146202f98 
#ifdef __cplusplus
struct class_146202f98 * ctor(); struct class_146202f98 * deleting_dtor(uint32_t a2); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146202f98) == 144, "");
#define FD_FIELDS_class_146202f88 FD_FIELDS_class_146202f98 \
    uint32_t f0x90_32; \
    uint8_t _pad_0x94[4]; \
    uint64_t f0x98_64;
struct class_146202f88 { union { struct class_146202f88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146202f88 
#ifdef __cplusplus
struct class_146202f88 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146202f88) == 160, "");

struct class_146202f88;

extern const uint8_t g_146202f88[];

struct class_146202f88 *sub_1425ca0c0(void);

#ifdef __cplusplus
}
#endif
