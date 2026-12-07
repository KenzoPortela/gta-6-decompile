#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146694208 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146694208_vtbl { FD_SLOTS_class_146694208 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694208_vtbl) == 16, "");
#define FD_SLOTS_class_14671d1d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671d1d0_vtbl { FD_SLOTS_class_14671d1d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d1d0_vtbl) == 40, "");
#define FD_FIELDS_class_146694208 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36];
struct class_146694208 { union { struct class_146694208_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694208 
#ifdef __cplusplus
struct class_146694208 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146694208) == 48, "");
#define FD_FIELDS_class_14671d1d0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_14671d1d0 { union { struct class_14671d1d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d1d0 
#ifdef __cplusplus
struct class_14671d1d0 * ctor(); struct class_14671d1d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d1d0) == 32, "");

struct class_146694208;

extern const uint8_t g_146694208[];

struct class_146694208 *sub_1448c15c0(void);
void sub_1448c1600(uint64_t a1, struct class_146694208 *a2);

#ifdef __cplusplus
}
#endif
