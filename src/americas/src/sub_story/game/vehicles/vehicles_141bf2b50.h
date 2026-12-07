#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf2b50_33 s_1413c9ad0_0

#define FD_SLOTS_class_14652cce0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14652cce0_vtbl { FD_SLOTS_class_14652cce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652cce0_vtbl) == 48, "");
#define FD_SLOTS_class_14652cd10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14652cd10_vtbl { FD_SLOTS_class_14652cd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652cd10_vtbl) == 48, "");
#define FD_FIELDS_class_14652cce0 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14652cce0 { union { struct class_14652cce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652cce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652cce0) == 32, "");
#define FD_FIELDS_class_14652cd10 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;
struct class_14652cd10 { union { struct class_14652cd10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652cd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652cd10) == 32, "");
struct s_141bf2b50_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf2b50_32) == 48, "");

extern const uint8_t g_14652cce0[];
extern const uint8_t g_14652cd10[];

void sub_141bf2b50(void);

#ifdef __cplusplus
}
#endif
