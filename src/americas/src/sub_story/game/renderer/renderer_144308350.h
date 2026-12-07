#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9510 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c9510_vtbl { FD_SLOTS_class_1465c9510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9510_vtbl) == 72, "");
#define FD_FIELDS_class_1465c9510 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1465c9510 { union { struct class_1465c9510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9510 
#ifdef __cplusplus
struct class_1465c9510 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9510) == 24, "");

struct class_1465c9510;

extern const uint8_t g_1465c9510[];

struct class_1465c9510 *sub_144308350(void);
void sub_144308380(uint64_t a1, struct class_1465c9510 *a2);

#ifdef __cplusplus
}
#endif
