#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe780 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462fe780_vtbl { FD_SLOTS_class_1462fe780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe780_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe780 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[32];
struct class_1462fe780 { union { struct class_1462fe780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe780 
#ifdef __cplusplus
struct class_1462fe780 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe780) == 48, "");

struct class_1462fe780;

extern const uint8_t g_1462fe780[];

struct class_1462fe780 *sub_1428c4490(void);
void sub_1428c44f0(uint64_t a1, struct class_1462fe780 *a2);

#ifdef __cplusplus
}
#endif
