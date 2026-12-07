#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14660c050 \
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
    fn_t vf10;
struct class_14660c050_vtbl { FD_SLOTS_class_14660c050 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660c050_vtbl) == 88, "");
#define FD_FIELDS_class_14660c050 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14660c050 { union { struct class_14660c050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660c050 
#ifdef __cplusplus
int8_t vf4(struct s_1444166b0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660c050) == 32, "");

struct class_14660c050;

extern const uint8_t g_14660c050[];

struct class_14660c050 *sub_1420e7410(void);

#ifdef __cplusplus
}
#endif
