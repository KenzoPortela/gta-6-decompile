#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2270 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466a2270_vtbl { FD_SLOTS_class_1466a2270 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2270_vtbl) == 32, "");
#define FD_FIELDS_class_1466a2270 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1466a2270 { union { struct class_1466a2270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2270 
#ifdef __cplusplus
struct class_146698220 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2270) == 24, "");

struct class_1466a2270;

extern const uint8_t g_1466a2270[];

struct class_1466a2270 *sub_144946f40(void);
void sub_144946f70(uint64_t a1, struct class_1466a2270 *a2);

#ifdef __cplusplus
}
#endif
