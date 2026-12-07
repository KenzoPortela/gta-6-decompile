#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559900 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559900_vtbl { FD_SLOTS_class_146559900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559900_vtbl) == 32, "");
#define FD_FIELDS_class_146559900 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[24];
struct class_146559900 { union { struct class_146559900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559900 
#ifdef __cplusplus
struct class_146559900 * ctor(); struct class_146559900 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559900) == 80, "");

struct class_146559900;
struct class_14659e650;

extern const uint8_t g_146559900[];

struct class_146559900 *sub_143e28510(void);
void sub_143e28540(uint64_t a1, struct class_146559900 *a2);
struct class_14659e650 *class_146559900__vf1(void);

#ifdef __cplusplus
}
#endif
