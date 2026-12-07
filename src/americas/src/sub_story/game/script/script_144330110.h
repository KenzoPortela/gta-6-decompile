#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c4560 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465c4560_vtbl { FD_SLOTS_class_1465c4560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4560_vtbl) == 88, "");
#define FD_FIELDS_class_1465c4560 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465c4560 { union { struct class_1465c4560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4560 
#ifdef __cplusplus
struct class_1465c4560 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4560) == 24, "");

struct class_1465c4560;

struct class_1465c4560 *sub_144330110(void);

#ifdef __cplusplus
}
#endif
