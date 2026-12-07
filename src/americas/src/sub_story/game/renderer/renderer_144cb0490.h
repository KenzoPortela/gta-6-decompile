#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cb04d0_32 s_140001550_32
#define s_144cb04d0_33 s_140003a10_33
#define s_144cb04d0_34 s_140003fc0_33

#define FD_SLOTS_class_14671ee80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671ee80_vtbl { FD_SLOTS_class_14671ee80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ee80_vtbl) == 16, "");
#define FD_FIELDS_class_14671ee80 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;
struct class_14671ee80 { union { struct class_14671ee80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ee80 
#ifdef __cplusplus
struct class_14671ee80 * ctor(); struct class_14671ee80 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ee80) == 56, "");

struct class_14659e650;
struct class_14671ee80;

extern const uint8_t g_14671ee80[];

struct class_14671ee80 *sub_144cb0490(void);
void sub_144cb04c0(uint64_t a1, struct class_14671ee80 *a2);
struct class_14659e650 *class_14671ee80__vf1(void);

#ifdef __cplusplus
}
#endif
