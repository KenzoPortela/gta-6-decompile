#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461f6740 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1461f6740_vtbl { FD_SLOTS_class_1461f6740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6740_vtbl) == 80, "");
#define FD_FIELDS_class_1461f6740 \
    uint8_t _pad_0x8[56];
struct class_1461f6740 { union { struct class_1461f6740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f6740 
#ifdef __cplusplus
struct class_1461f6740 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f6740) == 64, "");

struct class_1461f6740;

extern const uint8_t g_1461f6740[];

struct class_1461f6740 *sub_14249fbb0(void);
void sub_14249fbe0(uint64_t a1, struct class_1461f6740 *a2);

#ifdef __cplusplus
}
#endif
