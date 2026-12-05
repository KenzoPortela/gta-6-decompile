#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671ce40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14671ce40_vtbl { FD_SLOTS_class_14671ce40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ce40_vtbl) == 24, "");
#define FD_SLOTS_class_14671ce60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14671ce60_vtbl { FD_SLOTS_class_14671ce60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ce60_vtbl) == 24, "");
#define FD_FIELDS_class_14671ce40 \
    uint8_t _pad_0x8[12]; \
    uint64_t f0x14_64; \
    uint64_t f0x1c_64; \
    uint64_t f0x24_64; \
    uint64_t f0x2c_64; \
    uint8_t _pad_0x34[260]; \
    uint64_t f0x138_64;
struct class_14671ce40 { union { struct class_14671ce40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ce40 
#ifdef __cplusplus
struct class_14671ce40 * ctor(); struct class_14671ce40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ce40) == 320, "");
#define FD_FIELDS_class_14671ce60 \
    uint8_t _pad_0x8[312]; \
    uint8_t f0x140_8; \
    uint8_t _pad_0x141[7]; \
    uint32_t f0x148_32; \
    uint8_t _pad_0x14c[4]; \
    uint64_t f0x150_64;
struct class_14671ce60 { union { struct class_14671ce60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ce60 
#ifdef __cplusplus
struct class_14671ce60 * ctor(); struct class_14671ce60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ce60) == 344, "");

struct class_14671ce60;

extern const uint8_t g_14671ce60[];


#ifdef __cplusplus
}
#endif
