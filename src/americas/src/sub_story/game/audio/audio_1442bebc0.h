#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d2298 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465d2298_vtbl { FD_SLOTS_class_1465d2298 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d2298_vtbl) == 16, "");
#define FD_FIELDS_class_1465d2298 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d2298 { union { struct class_1465d2298_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d2298 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d2298) == 16, "");

struct class_1465d2298;

extern const uint8_t g_1465d2298[];

struct class_1465d2298 *sub_1442bebc0(void);
void sub_1442bebf0(uint64_t a1, struct class_1465d2298 *a2);

#ifdef __cplusplus
}
#endif
