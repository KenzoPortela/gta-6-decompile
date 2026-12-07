#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fda78 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462fda78_vtbl { FD_SLOTS_class_1462fda78 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fda78_vtbl) == 16, "");
#define FD_FIELDS_class_1462fda78 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[8]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1462fda78 { union { struct class_1462fda78_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fda78 
#ifdef __cplusplus
struct class_1462fda78 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fda78) == 40, "");

struct class_1462fda78;
struct class_14659e650;

extern const uint8_t g_1462fda78[];
extern uint64_t g_14693cf68;

struct class_1462fda78 *sub_1428c4370(void);
void sub_1428c43b0(uint64_t a1, struct class_1462fda78 *a2);
struct class_14659e650 *class_1462fda78__vf1(void);

#ifdef __cplusplus
}
#endif
