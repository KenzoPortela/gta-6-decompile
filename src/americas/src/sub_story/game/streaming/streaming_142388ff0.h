#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cdf50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461cdf50_vtbl { FD_SLOTS_class_1461cdf50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cdf50_vtbl) == 96, "");
#define FD_FIELDS_class_1461cdf50 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1461cdf50 { union { struct class_1461cdf50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cdf50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cdf50) == 40, "");

struct class_1461cdf50;

extern const uint8_t g_1461cdf50[];

struct class_1461cdf50 *sub_142388ff0(void);
void sub_142389030(uint64_t a1, struct class_1461cdf50 *a2);

#ifdef __cplusplus
}
#endif
