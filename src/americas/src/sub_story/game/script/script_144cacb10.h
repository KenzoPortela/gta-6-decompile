#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d750 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671d750_vtbl { FD_SLOTS_class_14671d750 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d750_vtbl) == 16, "");
#define FD_FIELDS_class_14671d750 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14671d750 { union { struct class_14671d750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d750 
#ifdef __cplusplus
struct class_14671d750 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d750) == 40, "");

struct class_14671d750;

extern const uint8_t g_14671d750[];

struct class_14671d750 *sub_144cacb10(void);
void sub_144cacb50(uint64_t a1, struct class_14671d750 *a2);

#ifdef __cplusplus
}
#endif
