#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e4458 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463e4458_vtbl { FD_SLOTS_class_1463e4458 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4458_vtbl) == 16, "");
#define FD_FIELDS_class_1463e4458 \
    uint64_t f0x8_64;
struct class_1463e4458 { union { struct class_1463e4458_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4458 
#ifdef __cplusplus
struct class_1463e4458 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4458) == 16, "");

struct class_1463e4458;

struct class_1463e4458 *sub_1432c86a0(void);

#ifdef __cplusplus
}
#endif
