#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633ed50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14633ed50_vtbl { FD_SLOTS_class_14633ed50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ed50_vtbl) == 32, "");
#define FD_FIELDS_class_14633ed50 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_14633ed50 { union { struct class_14633ed50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ed50 
#ifdef __cplusplus
struct class_14633ed50 * ctor(); struct class_14633ed50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ed50) == 32, "");

struct class_14633ed50;
struct class_14659e650;

extern const uint8_t g_14633ed50[];
extern uint64_t g_1469c8e80;

struct class_14633ed50 *sub_142beafe0(void);
void sub_142beb010(uint64_t a1, struct class_14633ed50 *a2);
int8_t class_14633ed50__vf1(uint64_t a1, uint32_t a2);
uint64_t class_14633ed50__vf2(void);
struct class_14659e650 *class_14633ed50__vf3(void);

#ifdef __cplusplus
}
#endif
