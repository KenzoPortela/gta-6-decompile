#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b6878 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463b6878_vtbl { FD_SLOTS_class_1463b6878 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6878_vtbl) == 16, "");
#define FD_FIELDS_class_1463b6878 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1463b6878 { union { struct class_1463b6878_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b6878 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b6878) == 24, "");

struct class_1463b6878;

extern const uint8_t g_1463b6878[];

struct class_1463b6878 *sub_142fcf2d0(void);
void sub_142fcf300(uint64_t a1, struct class_1463b6878 *a2);

#ifdef __cplusplus
}
#endif
