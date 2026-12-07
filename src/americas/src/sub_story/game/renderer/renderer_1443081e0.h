#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9560 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465c9560_vtbl { FD_SLOTS_class_1465c9560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9560_vtbl) == 48, "");
#define FD_FIELDS_class_1465c9560 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1465c9560 { union { struct class_1465c9560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9560 
#ifdef __cplusplus
struct class_1465c9560 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9560) == 24, "");

struct class_1465c9560;

struct class_1465c9560 *sub_1443081e0(void);

#ifdef __cplusplus
}
#endif
