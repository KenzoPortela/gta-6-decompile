#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c4c30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c4c30_vtbl { FD_SLOTS_class_1465c4c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4c30_vtbl) == 56, "");
#define FD_FIELDS_class_1465c4c30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1465c4c30 { union { struct class_1465c4c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4c30 
#ifdef __cplusplus
struct class_1462f7170 * vf1(struct s_14004dc20_0 *a2); struct class_1465c4c30 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4c30) == 24, "");

struct class_1465c4c30;

struct class_1465c4c30 *sub_14432e240(void);

#ifdef __cplusplus
}
#endif
