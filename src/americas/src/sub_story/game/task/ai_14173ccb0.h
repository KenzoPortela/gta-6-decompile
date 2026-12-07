#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9290 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c9290_vtbl { FD_SLOTS_class_1465c9290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9290_vtbl) == 72, "");
#define FD_FIELDS_class_1465c9290 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_1465c9290 { union { struct class_1465c9290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9290 
#ifdef __cplusplus
struct class_1465c9290 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9290) == 24, "");
#define s_14173ccb0_32 class_146628a10

struct class_1465c7850;
struct class_1465c9290;

extern const uint8_t g_1465c7850[];


#ifdef __cplusplus
}
#endif
