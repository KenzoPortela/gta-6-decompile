#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671a708 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671a708_vtbl { FD_SLOTS_class_14671a708 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a708_vtbl) == 16, "");
#define FD_FIELDS_class_14671a708 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_14671a708 { union { struct class_14671a708_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a708 
#ifdef __cplusplus
struct class_14671a708 * ctor(); struct class_14671a708 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a708) == 24, "");

struct class_14659e650;
struct class_14671a708;

extern const uint8_t g_14671a708[];

struct class_14671a708 *sub_144cab900(void);
void sub_144cab930(uint64_t a1, struct class_14671a708 *a2);
struct class_14659e650 *class_14671a708__vf1(void);

#ifdef __cplusplus
}
#endif
