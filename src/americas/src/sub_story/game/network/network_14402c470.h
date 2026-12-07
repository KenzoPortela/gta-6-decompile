#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146598740 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146598740_vtbl { FD_SLOTS_class_146598740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146598740_vtbl) == 56, "");
#define FD_FIELDS_class_146598740 \
    uint8_t _pad_0x8[8];
struct class_146598740 { union { struct class_146598740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146598740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146598740) == 16, "");

struct class_146598740;

extern const uint8_t g_146598740[];

struct class_146598740 *sub_14402c470(void);
void sub_14402c4a0(uint64_t a1, struct class_146598740 *a2);

#ifdef __cplusplus
}
#endif
