#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d3ae0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465d3ae0_vtbl { FD_SLOTS_class_1465d3ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d3ae0_vtbl) == 40, "");
#define FD_FIELDS_class_1465d3ae0
struct class_1465d3ae0 { union { struct class_1465d3ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d3ae0 
#ifdef __cplusplus
struct class_1465c61c0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d3ae0) == 8, "");

struct class_1465d3ae0;

extern const uint8_t g_1465d3ae0[];

struct class_1465d3ae0 *sub_14430f500(void);

#ifdef __cplusplus
}
#endif
