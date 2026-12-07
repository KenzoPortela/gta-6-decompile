#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461fc680 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461fc680_vtbl { FD_SLOTS_class_1461fc680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc680_vtbl) == 48, "");
#define FD_FIELDS_class_1461fc680 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1461fc680 { union { struct class_1461fc680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fc680 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc680) == 32, "");

struct class_1461fc680;

extern const uint8_t g_1461fc680[];

struct class_1461fc680 *sub_1425150f0(void);
void sub_142515120(uint64_t a1, struct class_1461fc680 *a2);

#ifdef __cplusplus
}
#endif
