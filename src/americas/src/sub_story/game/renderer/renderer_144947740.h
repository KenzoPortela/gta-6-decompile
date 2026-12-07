#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2210 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2210_vtbl { FD_SLOTS_class_1466a2210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2210_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2210 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[11];
struct class_1466a2210 { union { struct class_1466a2210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2210 
#ifdef __cplusplus
struct class_1466a2230 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2210) == 48, "");

struct class_1466a2210;

extern const uint8_t g_1466a2210[];

struct class_1466a2210 *sub_144947740(void);
void sub_144947770(uint64_t a1, struct class_1466a2210 *a2);

#ifdef __cplusplus
}
#endif
