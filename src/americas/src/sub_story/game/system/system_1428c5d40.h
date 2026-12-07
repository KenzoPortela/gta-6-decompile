#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe650 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fe650_vtbl { FD_SLOTS_class_1462fe650 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe650_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe650 \
    uint64_t f0x8_64;
struct class_1462fe650 { union { struct class_1462fe650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe650 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe650) == 16, "");

struct class_1462fe650;

extern const uint8_t g_1462fe650[];

struct class_1462fe650 *sub_1428c5d40(void);
void sub_1428c5d70(uint64_t a1, struct class_1462fe650 *a2);

#ifdef __cplusplus
}
#endif
