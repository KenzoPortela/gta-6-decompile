#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fbf98 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fbf98_vtbl { FD_SLOTS_class_1462fbf98 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbf98_vtbl) == 16, "");
#define FD_FIELDS_class_1462fbf98 \
    uint64_t f0x8_64;
struct class_1462fbf98 { union { struct class_1462fbf98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fbf98 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fbf98) == 16, "");

struct class_1462fbf98;

struct class_1462fbf98 *sub_14288d250(void);

#ifdef __cplusplus
}
#endif
