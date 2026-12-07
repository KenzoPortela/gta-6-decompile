#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a23f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466a23f0_vtbl { FD_SLOTS_class_1466a23f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a23f0_vtbl) == 32, "");
#define FD_FIELDS_class_1466a23f0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1466a23f0 { union { struct class_1466a23f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a23f0 
#ifdef __cplusplus
void vf2(uint64_t a2, uint64_t a3, struct s_140004ce0_1 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a23f0) == 24, "");

struct class_1466a23f0;

extern const uint8_t g_1466a23f0[];

struct class_1466a23f0 *sub_144945bd0(void);
void sub_144945c00(uint64_t a1, struct class_1466a23f0 *a2);

#ifdef __cplusplus
}
#endif
