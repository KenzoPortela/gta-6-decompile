#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a20f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a20f0_vtbl { FD_SLOTS_class_1466a20f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a20f0_vtbl) == 24, "");
#define FD_FIELDS_class_1466a20f0 \
    uint8_t _pad_0x8[24]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    uint8_t _pad_0x24[12];
struct class_1466a20f0 { union { struct class_1466a20f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a20f0 
#ifdef __cplusplus
struct class_14669dd20 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a20f0) == 48, "");

struct class_1466a20f0;

extern const uint8_t g_1466a20f0[];

struct class_1466a20f0 *sub_1449492d0(void);
void sub_144949300(uint64_t a1, struct class_1466a20f0 *a2);

#ifdef __cplusplus
}
#endif
