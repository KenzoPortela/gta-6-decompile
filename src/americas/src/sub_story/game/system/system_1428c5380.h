#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe528 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fe528_vtbl { FD_SLOTS_class_1462fe528 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe528_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe528
struct class_1462fe528 { union { struct class_1462fe528_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe528 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe528) == 8, "");

struct class_1462fe528;

extern const uint8_t g_1462fe528[];

struct class_1462fe528 *sub_1428c5380(void);
void sub_1428c53b0(uint64_t a1, struct class_1462fe528 *a2);

#ifdef __cplusplus
}
#endif
