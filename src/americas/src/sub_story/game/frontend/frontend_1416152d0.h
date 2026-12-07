#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c64b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465c64b0_vtbl { FD_SLOTS_class_1465c64b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c64b0_vtbl) == 48, "");
#define FD_FIELDS_class_1465c64b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465c64b0 { union { struct class_1465c64b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c64b0 
#ifdef __cplusplus
struct class_1465c63e0 * vf4(uint64_t a2); struct class_1465c64b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c64b0) == 16, "");
#define s_1416152d0_32 class_146628a10

struct class_1465c63e0;
struct class_1465c64b0;

extern const uint8_t g_1465c63e0[];


#ifdef __cplusplus
}
#endif
