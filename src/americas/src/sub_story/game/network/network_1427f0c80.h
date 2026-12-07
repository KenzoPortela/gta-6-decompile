#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462f39e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1462f39e0_vtbl { FD_SLOTS_class_1462f39e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f39e0_vtbl) == 48, "");
#define FD_FIELDS_class_1462f39e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1462f39e0 { union { struct class_1462f39e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f39e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f39e0) == 16, "");

struct class_1462f39e0;

extern const uint8_t g_1462f39e0[];

struct class_1462f39e0 *sub_1427f0c80(void);
void sub_1427f0cb0(uint64_t a1, struct class_1462f39e0 *a2);

#ifdef __cplusplus
}
#endif
